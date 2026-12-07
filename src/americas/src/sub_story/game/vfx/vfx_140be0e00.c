#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140be0e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/vfx/vfx_143cc2fb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

void sub_140be0e00(struct s_140be0e00_0 *a1)
{
    sub_140be0ea0(a1->f0x8_64, a1->f0x10e8_64);
    sub_140be0e40(a1->f0x8_64, a1->f0x10e8_64);
    sub_140be0f30(); return;
}

void sub_140be0e40(uint64_t a1, struct s_140be0e40_1 *a2)
{
    struct s_140be0e40_32 *v1;
    struct s_1439a4d80_2 *v2;
    uint8_t local_58[72];

    v1 = (struct s_140be0e40_32 *)sub_145226dc0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (a2 != NULL && v1 != NULL) {
        v2 = (struct s_1439a4d80_2 *)sub_1405e46f0(a2->f0x10_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_1439a4d80(v1->f0x8_64, v1->f0x680_32, v2) != 0) {
                sub_145224aa0(local_58, v2);
            }
        }
    }
    return;
}

void sub_140be0ea0(uint64_t a1, struct s_14014da20_0 *a2)
{
    void *v1;
    struct s_145224ba0_1 *v2;
    struct s_140d24360_0 *v3;
    uint64_t v4, v5;
    uint8_t local_58[72];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_1400818b0(*(uint32_u *)(v1 + 156)) == 0) {
        return;
    }
    if (a2 != NULL) {
        v2 = (struct s_145224ba0_1 *)sub_14501bb00(a2, 0, 0);
        if (v2 != NULL) {
            sub_145224aa0(local_58, v2);
            v3 = *(ptr_u *)&g_14a9b3e18;
            v4 = 0x328adb2a;
            v5 = (uint64_t)local_58;
            sub_140417e80(v3, v4, v5);
            return;
        }
    }
    sub_145224aa0(local_58, v1);
    v3 = *(ptr_u *)&g_14a9b3e18;
    v4 = 0x328adb2a;
    v5 = (uint64_t)local_58;
    sub_140417e80(v3, v4, v5);
    return;
}

void sub_140be0f30(void)
{
    void *v1, *v13, *v14, *v15, *v24, *v37;
    struct s_140be0f30_32 *v2;
    uint32_t v3, v6, v8, v10, v11, v12, v16, v21, v22, v23, v26, v27, v31, v33, v34, v35, v36;
    uint64_t v4, v5, v7, v29, v32, v38;
    struct s_140be0f30_33 *v9;
    uint128_t v17, v18, v19;
    struct s_140be0f30_35 *v20;
    struct s_140be0f30_36 *v25;
    struct s_140c86180_1 *v28;
    struct s_140be0f30_34 *v30;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9b3e18;
    v3 = v2->f0xf64_32;
    if (v3 == 0) {
        return;
    }
    v4 = 8;
    v5 = 0;
    v6 = v3;
    for (;;) {
        v7 = v2->f0xf68_64 + v4;
        v8 = *(uint32_u *)(v7 - 8);
        if (v8 != 0x1ffff) {
            v9 = *(ptr_u *)&g_14ab7f648;
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((v8 ^ v11) <= 0x1ffff) {
                v12 = v9->f0x30_32;
                if ((v11 & v12) == v12) {
                    v13 = (void *)v9->f0x0_64;
                    if (v13 != NULL) {
                        v14 = v13 + v10 * v9->f0x8_32;
                        sub_144f92060(v14, &local_f8);
                        local_e8 = *(uint128_t *)(v1 + 112);
                        sub_144dc3790(&local_e8, &local_b8);
                        v15 = (void *)(v7 - 4);
                        v16 = *(uint32_u *)v15;
                        v17 = v_fsub32x4(local_f8, local_b8);
                        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                        if (!(400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))))) {
                            if (v16 != 0x1ffff) {
                                v20 = *(ptr_u *)&g_14a9b3f48;
                                v21 = v16 & 0x1ffff;
                                v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                                if ((v16 ^ v22) <= 0x1ffff && (v23 = v20->f0x30_32, (v22 & v23) == v23)) {
                                    v24 = (void *)v20->f0x0_64;
                                    if (v24 != NULL) {
                                        sub_1412e5b40(*(uint64_u *)&g_14a9b3e18, v24 + v21 * v20->f0x8_32, 0);
                                        *(uint32_u *)v15 = 0x1ffff;
                                    }
                                }
                            }
                        } else {
                            if (v16 != 0x1ffff) {
                                v25 = *(ptr_u *)&g_14a9b3f48;
                                v26 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)(v16 & 0x1ffff) << 2));
                                if ((v16 ^ v26) <= 0x1ffff) {
                                    v27 = v25->f0x30_32;
                                    if ((v26 & v27) == v27) {
                                        if (v25->f0x0_64 != 0) goto L_b26;
                                    }
                                }
                            }
                            sub_145071840(local_a8);
                            v28 = (struct s_140c86180_1 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v14 + 28), *(uint64_u *)(v14 + 32));
                            if (v28 == NULL) {
                                local_d8 = local_f8;
                                sub_145338810(local_a8, &local_d8);
                            } else {
                                local_c8 = local_f8;
                                sub_140c86180(local_a8, v28, &local_c8, 1);
                            }
                            v29 = sub_143cc2fb0(*(uint64_u *)&g_14a9b3e18, local_a8, v14, *(uint32_u *)v7);
                            if (v29 == 0) {
                                *(uint32_u *)v15 = 0x1ffff;
                            } else {
                                v30 = *(ptr_u *)&g_14a9b3f48;
                                v31 = (uint32_t)((v29 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
                                v32 = (uint64_t)v31 << 2;
                                v33 = *(uint32_u *)(v30->f0x28_64 + v32);
                                v34 = (v33 & 0xfffe0000) | v31;
                                *(uint32_u *)v15 = v34;
                                if (v34 != 0x1ffff) {
                                    v35 = *(uint32_u *)(v30->f0x28_64 + v32);
                                    if ((v33 ^ v35) <= 0x1ffff && (v36 = v30->f0x30_32, (v35 & v36) == v36)) {
                                        v37 = (void *)v30->f0x0_64;
                                        if (v37 != NULL) {
                                            v38 = (uint64_t)v37 + v31 * v30->f0x8_32 + 136;
                                            *(uint32_u *)v38 = *(uint32_u *)v38 | 2;
                                        }
                                    }
                                }
                            }
                        }
                    L_b26:
                        v6 = v2->f0xf64_32;
                    }
                }
            }
        }
        v5 = v5 + 1;
        v4 = v4 + 12;
        if (v5 >= v6) break;
    }
    return;
}
