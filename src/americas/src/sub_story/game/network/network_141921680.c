#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141921680.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_1404e1660.h"
#include "americas/src/sub_story/game/network/network_141b5ea70.h"

void sub_141921680(struct s_141921680_0 *a1, struct s_141921680_1 *a2)
{
    struct s_1419216e0_1 *v1;
    struct s_141921680_32 *v2;
    uint32_t v3;

    v1 = (struct s_1419216e0_1 *)sub_141b5ea70(a1->f0x4_32);
    if (v1 != NULL) {
        sub_1419216e0(a2, v1);
    }
    v2 = (struct s_141921680_32 *)sub_1404e1660(a1->f0x8_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x18_32;
    a2->f0x4_32 = v2->f0x3c_32;
    a2->f0x14_32 = v3;
    return;
}

void sub_1419216e0(struct s_1419216e0_0 *a1, struct s_1419216e0_1 *a2)
{
    float v1;

    a1->f0x8_64 = a2->f0x44_64;
    v1 = a2->f0x28_f32;
    a1->f0x10_32 = (uint128_t)(uint32_t)-(int32_t)(v1 < 1.0f) & insert128(0x3f800000, as_u32(1.0f / (1.0f - v1)), 0, 32);
    return;
}
