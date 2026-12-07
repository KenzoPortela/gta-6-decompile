#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407ecfb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f70b10.h"
#include "americas/src/sub_story/game/system/system_14241e7d0.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_1407ecfb0(struct s_1407ecfb0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v9, v15, v18, v20, v21, v22, v26, v30;
    struct s_1450bb7f0_0 *v3;
    struct s_1407ecfb0_33 *v4;
    uint8_t v5, v16, v25, v32, v33, v35;
    struct s_1407ecfb0_34 *v6;
    uint32_t v7, v10, v11, v17, v29, v31;
    struct s_1407ecfb0_35 *v8;
    void *v12, *v13;
    struct s_1407ecfb0_36 *v14;
    uint128_t v19;
    struct s_1407ecfb0_38 *v23;
    struct s_1407ecfb0_40 *v24;
    uint16_t v27, v34;
    struct s_1407ecfb0_41 *v28;
    uint16_t local_70;
    uint8_t local_6e;
    uint8_t local_6c[20];
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    if ((uint32_t)a2 != 0) {
        v1 = (uint32_t)(uint16_t)a2 << 4;
        v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
        if (*(uint16_u *)(v2 + 8) != (uint16_t)(a2 >> 16)) {
            v3 = NULL;
        } else {
            v3 = *(ptr_u *)v2;
        }
        v4 = (struct s_1407ecfb0_33 *)sub_144f8c2c0(v3);
        if (v4 != NULL) {
            v5 = v4->f0x30_8;
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
            v7 = (uint32_t)(((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            if (v7 != 0x1ffff) {
                v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((uint32_t)v5 & 0x1f) << 3));
                if (v8 != NULL) {
                    v9 = (uint64_t)v7 << 2;
                    v10 = *(uint32_u *)(v8->f0x28_64 + v9);
                    if (((*(uint32_u *)(v6->f0x28_64 + v9) ^ v10) & 0x7fe0000) == 0 && (v11 = v8->f0x30_32, (v10 & v11) == v11)) {
                        v12 = (void *)v8->f0x0_64;
                        if (v12 != NULL) {
                            v13 = v12 + v7 * v8->f0x8_32;
                            if (*(uint8_t *)(v13 + 48) == 4) {
                                if (*(uint64_u *)(v13 + 32) == 0) {
                                    v14 = NULL;
                                    v15 = v7;
                                } else {
                                    v14 = (struct s_1407ecfb0_36 *)sub_144e7de50(v13, 0xffffffff);
                                    v15 = __clobbered_r9;
                                }
                                if (v14 != NULL || *(uint8_t *)&g_149d171de == 0) {
                                    if (v14 != NULL) {
                                        v16 = v14->f0x114_8;
                                        if (v16 == 0) goto L_b16;
                                        v17 = (uint64_t)v16 - 3;
                                        if (v17 < 2) {
                                            local_58 = *(uint128_t *)a3;
                                            sub_141f70b10(local_6c, a2, &local_58, v14);
                                            v18 = (uint64_t)local_6c;
                                            goto L_b38;
                                        }
                                        if (v16 == 2) {
                                            v18 = (uint64_t)local_6c;
                                            v19 = *(uint128_t *)a3;
                                            v20 = (uint64_t)local_48;
                                            v21 = 0;
                                            goto L_b37;
                                        }
                                        if (v16 != 1) goto L_b16;
                                        v15 = v17;
                                    }
                                    v21 = (v15 & 0xffffffffffffff00) | 1;
                                    v22 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
                                    if (*(uint16_u *)(v22 + 8) == (uint16_t)(a2 >> 16)) {
                                        v23 = *(ptr_u *)v22;
                                        if (v23 != NULL) {
                                            v24 = *(ptr_u *)(v23->f0x8_64 + 32);
                                            if (v24 != NULL) {
                                                v25 = v24->f0x10_8;
                                                v26 = (v15 & 0xffffffffffffff00) | v25;
                                                if ((uint16_t)(a2 >> 32) != 0xfffe && v25 == 6) {
                                                    v27 = (uint16_t)sub_1403dc2f0(v23, (uint16_t)(uint32_t)(a2 >> 32));
                                                    if (v27 == 0xffff) {
                                                        v21 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                                                        goto L_b36;
                                                    }
                                                    v21 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                                                    if (v27 >= v24->f0x9a_16) goto L_b36;
                                                    v28 = *(ptr_u *)(v24->f0x70_64 + ((uint64_t)v27 << 3));
                                                    if (v28 == NULL) goto L_b36;
                                                    v26 = (__clobbered_r9 & 0xffffffffffffff00) | v28->f0x10_8;
                                                }
                                                v21 = (v26 & 0xffffffffffffff00) | (((uint8_t)v26 != 0) & ((uint8_t)v26 != 9));
                                            }
                                        }
                                    }
                                L_b36:
                                    v18 = (uint64_t)local_6c;
                                    v19 = *(uint128_t *)a3;
                                    v20 = (uint64_t)local_38;
                                L_b37:
                                    *(uint128_t *)v20 = v19;
                                    sub_14241ec60(v18, a2, v20, v21);
                                L_b38:
                                    v29 = *(uint32_u *)v18;
                                    v30 = *(uint64_u *)(v18 + 8);
                                    v31 = *(uint32_u *)(v18 + 16);
                                    v32 = *(uint8_t *)(v18 + 4);
                                    local_70 = *(uint16_u *)(v18 + 5);
                                    v33 = *(uint8_t *)(v18 + 7);
                                    v34 = local_70;
                                    a1->f0x0_32 = v29;
                                    a1->f0x4_8 = v32;
                                    local_6e = v33;
                                    v35 = local_6e;
                                    a1->f0x5_16 = v34;
                                    a1->f0x7_8 = v35;
                                    a1->f0x8_64 = v30;
                                    a1->f0x10_32 = v31;
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b16:
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    return;
}
