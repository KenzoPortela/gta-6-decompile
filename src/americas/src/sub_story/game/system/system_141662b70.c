#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141662b70.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/system/system_141662d10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_141662b70(struct s_141662b70_0 *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10;
    uint8_t local_78[32];
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_78 = v1;
    *(uint64_u *)&local_78[8] = v2;
    if (v1 != 0) {
        v3 = (void *)sub_1407ba630(local_78);
        if (v3 != NULL) {
            local_48 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_48, local_38);
            local_58 = 0;
            if ((uint8_t)sub_141662c80(local_38, &local_58) != 0) {
                VCALL(v3, 71)(v3, local_78);
                v4 = *(uint128_t *)local_78;
                v5 = *(uint128_t *)&local_78[16];
                v6 = v_shuffle32x4(local_58, 0x3f000000, 0, 1, 2, 4);
                v7 = v_fmul32x4(v6, v6);
                v8 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v4, v5), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v5, v4), v6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                return (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            }
        }
    }
    return 0;
}

int32_t sub_141662c80(void *a1, void *a2)
{
    uint32_t v1;
    uint128_t local_a8;
    uint8_t local_98[56];
    uint8_t local_60[4];
    uint8_t local_5c[60];

    sub_14014cfe0(local_98);
    *(uint128_t *)local_98 = *(uint128_t *)a1;
    *(uint32_u *)&local_98[16] = 0x42480000;
    *(uint32_u *)&local_98[52] = 2048;
    *(uint64_u *)&local_98[20] = 0x7ffffffffffff;
    sub_1403fc0d0(local_98, 0);
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_98, 0)   != 0) {
        local_a8 = *(uint128_t *)a1;
        v1 = (uint32_t)sub_141662d10(&local_a8, local_60, local_5c, a2);
    } else {
        v1 = 0;
    }
    return v1;
}
