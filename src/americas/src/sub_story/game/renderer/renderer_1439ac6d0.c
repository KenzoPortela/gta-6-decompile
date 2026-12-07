#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ac6d0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_1439ac6d0(uint64_t a1, uint32_t a2, void *a3)
{
    struct class_1462e6510 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_1439ac6d0_32 *v4;
    struct s_1439ac6d0_33 *v5;
    uint128_t v6;

    v1 = (struct class_1462e6510 *)sub_145310cd0(a1);
    v2 = class_1462e6510__vf36(v1);
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v3 != 255) {
        v4 = *(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16);
        if (v4 != NULL) {
            v5 = (struct s_1439ac6d0_33 *)v4->f0xb0_64;
            if ((uint8_t)sub_1401cfec0(v4->f0xa8_64, v5->f0x0_64, v5->f0x30_32, 0xa03d21a2, a2, a3) != 0) {
                v6 = *(uint128_u *)((void *)v1 + 80);
                *(uint128_t *)a3 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)a3);
            }
        }
    }
    return;
}
