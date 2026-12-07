#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a54e60.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4e410.h"
#include "americas/src/sub_story/game/control/control_142a54a80.h"

uint64_t sub_142a54e60(struct s_142a54ac0_0 *a1, struct s_142a54e60_1 *a2)
{
    uint64_t v1, v2;
    struct s_142a4eba0_0 *v3;
    struct s_142a54e60_32 *v4;
    uint32_t local_1c;

    v1 = sub_142a54ac0(a1, a2->f0x0_32);
    if ((uint32_t)v1 != -1) {
        v2 = (uint64_t)a1 + ((uint64_t)(uint32_t)v1 << 3) + 40;
        v3 = *(ptr_u *)v2;
        local_1c = a2->f0x4_32;
        sub_142a4eba0(v3, &local_1c);
        v4 = *(ptr_u *)v2;
        v1 = sub_142a4ec50(v4->f0x1c_32, v4->f0x20_64);
        if ((uint8_t)v1 == 0) {
            v4->f0x1a8_32 = 0;
        }
    }
    return v1;
}
