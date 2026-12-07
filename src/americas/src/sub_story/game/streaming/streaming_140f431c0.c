#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140f431c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/task/ai_141e03cf0.h"
#include "americas/src/sub_story/game/script/script_142b06d20.h"
#include "americas/src/sub_story/game/peds/peds_143cb2d50.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_140f431c0(void)
{
    sub_140f431d0();
    return 1;
}

void sub_140f431d0(void)
{
    struct s_140f431d0_32 *v1;
    uint32_t v2, v8, v9, v15, v20, v21, v22, v26, v30, v31;
    uint128_t v3, v4, v5, v6, v7;
    void *v10, *v18, *v29;
    uint64_t v11, v23;
    uint8_t v12, v28;
    struct s_140f431d0_33 *v13;
    uint16_t v14, v25;
    bool v16, v17, v27, v32;
    struct s_140f431d0_34 *v19;
    struct s_140f431d0_35 *v24;
    struct s_140f431d0_36 *v33;
    struct class_146194cc0 *v34;
    int32_t v35;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[104];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        sub_141e03cf0(); return;
    }
    if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
        v2 = v1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) != 0) {
            sub_141e03cf0(); return;
        }
    }
    local_a8 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_a8, &local_b8);
    v3 = v_fsub32x4(local_b8, *(uint128_u *)&g_147526c00);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    if ((v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6), u128(0x4000000040000000, 0x4000000040000000)) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v8 = *(uint32_u *)&g_147526bd0;
    *(uint128_t *)&g_147526c00 = local_b8;
    sub_14014cfe0(local_98);
    *(uint128_t *)local_98 = local_b8;
    *(uint32_u *)&local_98[16] = 0x41a00000;
    *(uint32_u *)&local_98[100] = 0x41200000;
    *(uint32_u *)&local_98[52] = 0x3fff;
    sub_1403fc0d0(local_98, 0);
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_98, 0)   != 0) {
        v9 = *(uint32_u *)&local_98[56];
        v10 = *(ptr_u *)&g_14a9e88c0;
        v11 = (uint64_t)v9 & 0xffff;
        if (v11 == 0xffff) {
            v12 = 0;
        } else if ((uint32_t)v11 > 4799) {
            v12 = 0;
        } else {
            v13 = *(ptr_u *)(v10 + (v11 << 3) + 3120);
            if (v13 == NULL) {
                v12 = 0;
            } else {
                v14 = v13->f0x8_16;
                v15 = v9 >> 16;
                v16 = v14 != 0;
                v17 = v13->f0x48_16 != 0;
                if (v15 >= v14 || (v16 | v17) == 0) {
                    v12 = 0;
                } else {
                    v18 = (void *)v13->f0x0_64;
                    if (v18 == NULL) {
                        v12 = 0;
                    } else {
                        v19 = v18 + (uint64_t)v15 * 52;
                        v20 = *(uint32_u *)((void *)v19 + 32);
                        v12 = *(uint8_t *)((void *)v19 + 12) >> 4;
                        if (v20 != 0) {
                            v21 = v20;
                            goto L_b23;
                        }
                    }
                }
            }
        }
        v22 = *(uint32_u *)&local_98[60];
        v23 = (uint64_t)v22 & 0xffff;
        if (v23 == 0xffff || (uint32_t)v23 > 4799) goto L_b31;
        v24 = *(ptr_u *)(v10 + (v23 << 3) + 3120);
        if (v24 == NULL) goto L_b31;
        v25 = v24->f0x8_16;
        v26 = v22 >> 16;
        v27 = v25 != 0;
        v28 = v24->f0x48_16 != 0;
        if (v26 >= v25 || (v27 | v28) == 0) goto L_b31;
        v29 = (void *)v24->f0x0_64;
        if (v29 == NULL) goto L_b31;
        v19 = v29 + (uint64_t)v26 * 52;
        v30 = *(uint32_u *)((void *)v19 + 32);
        if (v30 == 0) goto L_b31;
        v21 = v30;
        v12 = (*(uint8_t *)((void *)v19 + 12) >> 4) | v12;
    L_b23:
        if (!(0.0f > *(float_u *)&local_98[96])) {
            return;
        }
        v31 = *(uint32_u *)&g_147526bd0;
        v32 = v31 != 0;
        if (v21 == v31 || (v32 & v12) != 0) {
            return;
        }
        *(uint32_u *)&g_147526bd0 = v21;
        v33 = (struct s_140f431d0_36 *)sub_142b06d20(v21);
        if (v33 == NULL) {
            *(uint64_u *)&g_147526bd4 = 0;
            goto L_b32;
        }
        *(uint32_u *)&g_147526bd4 = v33->f0x0_32;
        *(uint32_u *)&g_147526bd8 = v33->f0x4_32;
        *(uint64_u *)&g_147526be0 = v33->f0x8_64;
        *(uint64_u *)&g_147526be8 = v33->f0x10_64;
        *(uint8_t *)&g_147526bf0 = v19->f0x2b_8;
        if (v21 == v8) {
            return;
        }
        v34 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
        if (*(uint8_t *)(v34->vt->vf9(v34)   + 883) != 1) {
            return;
        }
        if ((uint8_t)sub_143cba3e0(v1) == 0) {
            return;
        }
        v35 = *(uint32_u *)&g_146d318ac;
        *(uint32_u *)&g_146d318ac = v35 > 2500 ? v35 : 2500;
        return;
    }
L_b31:
    *(uint64_u *)&g_147526bd0 = 0;
    *(uint32_u *)&g_147526bd8 = 0;
L_b32:
    *(uint128_t *)&g_147526be0 = 0;
    *(uint8_t *)&g_147526bf0 = 13;
    return;
}
