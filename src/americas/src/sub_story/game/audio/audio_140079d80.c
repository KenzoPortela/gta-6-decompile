#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140079d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14355b030.h"
#include "americas/src/sub_story/game/renderer/renderer_14355b060.h"
#include "americas/src/sub_story/game/renderer/renderer_14355b090.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14500ff60.h"
#include "americas/src/sub_story/game/renderer/renderer_14517b070.h"
#include "americas/src/sub_story/game/audio/audio_1455925a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_140079d80(struct s_140079d80_0 *a1, struct s_140079d80_1 *a2, uint32_t a3, uint8_t a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint8_t v1, v8, v21, v22, v28;
    void *v2, *v13, *v16, *v17, *v31, *v34;
    struct s_140079d80_32 *v3;
    bool v4, v12;
    struct s_140079d80_33 *v5;
    struct s_140079d80_35 *v6;
    uint64_t v7, v9, v11, v14, v19, v20, v23, v24, v25, v26, v27, v29, v32, v33;
    uint32_t v10, v30, v35, v36, v37, v38;
    uint16_t v15;
    struct s_140079d80_36 *v18;
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint32_t local_84;
    uint8_t local_80[40];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = a6;
    v2 = (void *)a2->f0x0_64;
    *(uint32_u *)&local_80[28] = a3;
    v3 = (struct s_140079d80_32 *)VTCALL(v2, 21)(a2);
    a1->f0x24_8 = v1;
    v4 = v1 == 0;
    if (!v4) {
        v5 = (struct s_140079d80_33 *)sub_144e258f0(a2);
        if (v5 != NULL) {
            if (v5->f0x170_64 != 0) {
                v6 = *(ptr_u *)(sub_144e258f0(a2) + 368);
                if ((uint8_t)sub_144eeb6b0(v6) != 0) {
                    v3 = (struct s_140079d80_32 *)v6->f0x110_64;
                }
            }
        }
    }
    v7 = a1->f0x8_64;
    v8 = a2->f0x30_8;
    v9 = a1->f0x0_64;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0xffffffff00000000;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0xffffffff00000000;
    if (v3 == NULL) {
        a1->f0x20_32 = 0;
        v10 = 0;
    } else {
        v11 = (__clobbered_r10 & 0xffffffffffffff00) | a7;
        *(uint64_u *)&local_80[16] = v9;
        v12 = v8 != 2;
        if (!v12) {
            v13 = (void *)a2->f0x20_64;
            if (v13 != NULL) {
                if (((uint16_t (*)(FD_ANYARGS))VCALL(v13, 13))(v13, v9)   == 0) {
                    v14 = 0;
                    v15 = 0;
                } else {
                    v16 = (void *)a2->f0x20_64;
                    v14 = VCALL(v16, 12)(v16);
                    v17 = (void *)a2->f0x20_64;
                    v15 = ((uint16_t (*)(FD_ANYARGS))VCALL(v17, 13))(v17);
                }
                v11 = (__clobbered_r10 & 0xffffffffffffff00) | a7;
                goto L_b14;
            }
        }
        v14 = 0;
        v15 = 0;
    L_b14:
        if ((uint8_t)v11 != 0) {
            if (*(uint8_t *)&g_14908f7ee == 1) {
                v18 = (struct s_140079d80_36 *)a2->f0x28_64;
                *(uint64_u *)&local_80[32] = v14;
                if (v4 || v18->f0xb08_32 == -1) {
                    v19 = sub_14517b070(v18);
                    if (v18->f0xb04_32 == -1) {
                        v20 = (uint64_t)local_c8;
                        v21 = 0;
                        goto L_b44;
                    }
                    v22 = 0;
                } else {
                    v19 = sub_14355b030(v18);
                    v22 = 1;
                }
                if ((uint32_t)v19 > v3->f0x1d4_32) {
                    v11 = (v11 & 0xffffffffffffff00) | a7;
                    v14 = *(uint64_u *)&local_80[32];
                    goto L_b21;
                }
                v23 = (((uint64_t)(uint32_t)v19 << 1) + 15) & 0xfffffffffffffff0;
                __chkstk();
                v24 = (uint64_t)local_c8 - v23;
                *(uint64_u *)local_80 = v24;
                local_84 = 0;
                *(ptr_u *)&local_80[8] = &local_84;
                *(uint64_u *)&local_80[32] = v24;
                if (v22 == 0) {
                    *(ptr_u *)local_a8 = local_80;
                    *(ptr_u *)&local_a8[8] = (void *)sub_14355b060;
                    *(ptr_u *)&local_a8[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                    v25 = v24 - 32;
                    sub_14500ff60(v18, local_a8);
                } else {
                    *(ptr_u *)local_c8 = local_80;
                    *(ptr_u *)&local_c8[8] = (void *)sub_14355b060;
                    *(ptr_u *)&local_c8[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
                    v25 = v24 - 32;
                    sub_14355b090(v18, local_c8);
                }
                v15 = (uint16_t)sub_144db6ef0((uint32_t)v19);
                v11 = __clobbered_r10;
                v20 = v25 + 32;
                v21 = 1;
            L_b44:
                v11 = (v11 & 0xffffffffffffff00) | a7;
                v14 = *(uint64_u *)&local_80[32];
                goto L_b22;
            }
        }
    L_b21:
        v20 = (uint64_t)local_c8;
        v21 = 0;
    L_b22:
        v26 = a5;
        if (v12) {
            v27 = sub_1455925a0(v3);
            v28 = (uint32_t)v27 == 2;
            v11 = (uint32_t)v11;
            v26 = a5;
        } else {
            v28 = 0;
        }
        a1->f0x25_8 = v28;
        *(uint8_t *)(v20 - 16) = v21;
        *(uint8_t *)(v20 - 24) = v11;
        *(uint16_u *)(v20 - 32) = v15;
        sub_144e332b0(v3, a1, v26, v14, __unset(stack_28), __unset(stack_30), __unset(stack_38));
        v29 = *(uint64_u *)&local_80[16];
        if (a1->f0x25_8 == 1) {
            v30 = a1->f0x8_32;
            if (v30 != 0) {
                v31 = (void *)a1->f0x0_64;
                v32 = ((uint64_t)v30 << 4) + ((uint64_t)v30 << 5);
                v33 = 0;
                for (;;) {
                    v34 = v31 + v33;
                    if ((v_fcmp_une32x4(0x3f800000, *(uint128_u *)v34) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || (v_fcmp_une32x4(0x3f80000000000000, *(uint128_u *)(v34 + 16)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || (v_fcmp_une32x4(u128(0x3f800000, 0x0), *(uint128_u *)(v34 + 32)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
                    v33 = v33 + 48;
                    if (v32 == v33) goto L_b34;
                }
                a1->f0x25_8 = 0;
            }
        }
    L_b34:
        v35 = a1->f0x20_32;
        if ((a4 | (v29 == 0) | (v35 != (uint32_t)sub_144ee1290() - 1)) == 0) {
            v36 = a1->f0x8_32;
            v37 = *(uint32_u *)&local_80[28];
            a1->f0x20_32 = v37;
            if ((uint32_t)v7 == v36) {
                a1->f0x10_64 = v29;
                a1->f0x18_64 = v7;
                return v37;
            }
            v10 = v37;
        } else {
            v38 = *(uint32_u *)&local_80[28];
            a1->f0x20_32 = v38;
            v10 = v38;
        }
        *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)a1;
    }
    return v10;
}
