#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421451c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1421451c0(void *a1, struct s_1421451c0_1 *a2, float a3)
{
    uint64_t v1, v2, v4;
    struct s_1421451c0_32 *v3;
    uint128_t v5, v6, v7, v8, v9, v10;
    uint8_t local_68[64];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1421451c0_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_68)));
    if (v3 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 81))(v3)   == 0) {
        v4 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v3, 21)(v3))), ((struct s_14002cac0_1 *)(local_68)), 0x8133de19);
        if (*(uint8_t *)local_68 == 0) {
            v4 = 0xffffffff;
        } else {
            v4 = *(uint32_u *)&local_68[4];
        }
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v3))->vf29(v4, local_68);
    v5 = v_shuffle32x4(0, *(uint128_u *)&local_68[32], 4, 5, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = (uint128_t)as_u32(a3);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)&local_68[48]);
    return;
}
