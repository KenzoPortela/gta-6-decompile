#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141046140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141046670.h"
#include "americas/src/sub_story/game/renderer/renderer_141046710.h"
#include "americas/src/sub_story/game/renderer/renderer_1410467b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144f8d2c0.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/frontend/frontend_14521f310.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141046140(struct s_1410461b0_0 *a1)
{
    uint32_t local_c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_c = 1;
    return sub_1410461b0(a1, &local_c);
}

int8_t sub_1410461b0(struct s_1410461b0_0 *a1, void *a2)
{
    uint64_t r12;
    int64_t rbp;
    int32_t v1, v16;
    uint32_t v2, v4, v10, v11, v13, v15, v19, v20, v23, v34;
    uint8_t v3, v12, v14, v21;
    uint64_t v5, v26, v28, v32, v37, v39;
    uint128_t v6, v8, v9, v24, v25, v27, v30, v31, v35, v36, v38, v41, v42;
    struct s_1410461b0_32 *v7;
    struct s_1452b65c0_0 *v17;
    int64_t v18;
    struct s_144eb41a0_0 *v22;
    struct s_1410461b0_33 *v29;
    struct s_144eb41a0_0 *v33;
    struct s_1410461b0_34 *v40;
    uint32_t local_28c;
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint32_t local_27c;
    uint8_t local_278[64];
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];

    if ((int32_t)a1->f0x940_32 < 1) {
        return 0;
    }
    if ((~a1->f0xabc_32 & 0x3fffff) == 0) {
        return 0;
    }
    v1 = a1->f0x8f4_32;
    sub_1452b6580(local_108, a1);
    v2 = *(uint32_u *)local_108;
    v3 = *(uint32_u *)a2;
    if ((v3 & 1) != 0) {
        v4 = a1->f0xc5c_32;
        if ((~v4 & 0x7fff) != 0) {
            v5 = sub_1452b6800(v4);
            if (v5 != 0) {
                local_158 = *(uint128_t *)(v5 + 112);
                sub_144dc3790(&local_158, local_108);
                v6 = *(uint128_t *)local_108;
            } else {
                v7 = (struct s_1410461b0_32 *)sub_1452b6870(v4);
                if (v7 == NULL) goto L_b10;
                v6 = *(uint128_t *)v7->f0xc28_64;
            }
            v8 = v_fsub32x4(*(uint128_t *)a1->f0xc28_64, v6);
            v9 = v_fmul32x4(v8, v8);
            if (2500.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
                if ((v3 & 2) != 0) {
                    v10 = 0;
                    v11 = v4;
                    goto L_b12;
                }
                v12 = 0;
                v13 = v4;
                v14 = 1;
                v15 = 0x7fff;
                goto L_b19;
            }
        }
    }
L_b10:
    if ((v3 & 2) == 0) {
        return 0;
    }
    v10 = (r12 & 0xffffffffffffff00) | 1;
    v11 = 0x7fff;
L_b12:
    local_288 = v10;
    local_28c = v11;
    v16 = (v1 > 2 ? v1 : 2) - 2;
    if (v1 < v16) {
        v15 = 0x7fff;
    } else {
        v17 = (void *)a1 + ((uint64_t)(uint32_t)v1 << 6);
        v18 = (uint32_t)v1;
        for (;;) {
            sub_1452b65c0(v17, &local_27c);
            sub_141046670(local_108, v2, local_27c);
            v19 = *(uint32_u *)local_108;
            if ((((~v19 & 0x7fff) == 0) & (v18 > (int64_t)(uint64_t)(uint32_t)v16)) != 0) {
                v17 = (void *)v17 - 64;
                v18 = v18 - 1;
            } else {
                v15 = v19;
                rbp = (uint32_t)v16;
                break;
            }
        }
    }
    v20 = local_288;
    v21 = (~v15 & 0x7fff) == 0;
    if (((uint8_t)v20 & v21) != 0) {
        return 0;
    }
    v12 = v20;
    v13 = local_28c;
    v14 = v21 & ((uint8_t)v20 ^ 1);
L_b19:
    *(uint64_u *)&local_108[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_108[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_108[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_108[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_108[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_108[56] = 0x3f8000003f800000;
    *(uint128_t *)local_108 = 0;
    sub_141046710(a1, local_108, 0.5f, 0.2f);
    if (v12 == 0) {
        *(uint64_u *)&local_278[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_278[24] = 0x3f8000003f800000;
        *(uint64_u *)&local_278[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_278[40] = 0x3f8000003f800000;
        *(uint64_u *)&local_278[48] = 0x3f8000003f800000;
        *(uint64_u *)&local_278[56] = 0x3f8000003f800000;
        *(uint128_t *)local_278 = 0;
        v22 = (struct s_144eb41a0_0 *)sub_1452b6800(v13);
        if (v22 != NULL) {
            sub_144fe3370(v22, &local_280, &local_284, 1);
            v23 = local_280;
            v24 = local_284;
            v25 = *(uint128_t *)((void *)v22 + 80);
            local_168 = *(uint128_t *)((void *)v22 + 112);
            sub_144dc3790(&local_168, &local_118);
            v26 = (uint64_t)local_188;
            v27 = local_118;
            v28 = (uint64_t)local_178;
        } else {
            v29 = (struct s_1410461b0_33 *)sub_1452b6870(v13);
            if (v29 == NULL) goto L_b24;
            v30 = *(uint128_t *)((void *)v29 + 3088);
            v25 = *(uint128_t *)v29->f0xc30_64;
            v31 = v_fadd32x4(v30, v30);
            sub_1410467b0(v29, &local_128);
            v26 = (uint64_t)local_1a8;
            v24 = v_shuffle32x4(v31, v31, 1, 1, 3, 3);
            v27 = local_128;
            v28 = (uint64_t)local_198;
            v23 = v31;
        }
        *(uint128_t *)v26 = v25;
        *(uint128_t *)v28 = v27;
        sub_14521f310(local_278, v28, v26, v24, v23, 0);
        v32 = sub_144f8d2c0(local_108, local_278);
        if ((uint8_t)v32 != 0) {
            return 1;
        }
    }
L_b24:
    if (v14 != 0) {
        return 0;
    }
    *(uint64_u *)&local_278[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_278[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_278[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_278[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_278[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_278[56] = 0x3f8000003f800000;
    *(uint128_t *)local_278 = 0;
    v33 = (struct s_144eb41a0_0 *)sub_1452b6800(v15);
    if (v33 != NULL) {
        sub_144fe3370(v33, &local_280, &local_284, 1);
        v34 = local_280;
        v35 = local_284;
        v36 = *(uint128_t *)((void *)v33 + 80);
        local_1b8 = *(uint128_t *)((void *)v33 + 112);
        sub_144dc3790(&local_1b8, &local_138);
        v37 = (uint64_t)local_1d8;
        v38 = local_138;
        v39 = (uint64_t)local_1c8;
    } else {
        v40 = (struct s_1410461b0_34 *)sub_1452b6870(v15);
        if (v40 == NULL) {
            return 0;
        }
        v41 = *(uint128_t *)((void *)v40 + 3088);
        v36 = *(uint128_t *)v40->f0xc30_64;
        v42 = v_fadd32x4(v41, v41);
        sub_1410467b0(v40, &local_148);
        v37 = (uint64_t)local_1f8;
        v35 = v_shuffle32x4(v42, v42, 1, 1, 3, 3);
        v38 = local_148;
        v39 = (uint64_t)local_1e8;
        v34 = v42;
    }
    *(uint128_t *)v37 = v36;
    *(uint128_t *)v39 = v38;
    sub_14521f310(local_278, v39, v37, v35, v34, 0);
    v32 = sub_144f8d2c0(local_108, local_278);
    if ((uint8_t)v32 != 0) {
        return 1;
    }
    return 0;
}
