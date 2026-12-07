#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144862800.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/scene/scene_145a0c6c0.h"

void sub_144862800(struct s_144862800_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_144862800_32 *v2;
    uint64_t v3;
    struct s_145a0c6c0_0 *v4;
    uint32_t local_84;
    uint8_t local_80[8];
    uint8_t local_78[104];

    if (a1->f0x8_32 != a2) {
        return;
    }
    sub_1454bfed0(&local_84, a1->f0xc_32);
    v1 = local_84;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_144862800_32 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x344_8 == 7) {
        return;
    }
    v3 = sub_144f61f30(local_84) + 836;
    if (*(uint8_t *)v3 != 4 && *(uint8_t *)v3 != 5) {
        if (*(uint8_t *)v3 != 6) {
            sub_140644b10(local_80, 2);
            v4 = (struct s_145a0c6c0_0 *)sub_144f61f30(local_84);
            *(uint128_u *)&local_78[80] = 0;
            *(uint64_u *)&local_78[96] = 0;
            sub_145a0c6c0(v4, a1->f0x10_32, local_78);
            sub_140644920(local_80);
        }
    }
    return;
}
