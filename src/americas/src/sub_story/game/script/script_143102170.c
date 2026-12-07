#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143102170.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"
#include "americas/src/sub_story/game/audio/audio_140455620.h"
#include "americas/src/sub_story/game/camera/camera_140b381e0.h"
#include "americas/src/sub_story/game/animation/animation_143100960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/physics/physics_145155340.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

void sub_143102170(struct s_143102170_0 *a1, struct s_143102170_1 *a2, uint32_t a3, struct s_143100960_2 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v11, *v15, *v18;
    struct s_143102170_32 *v2;
    struct s_143102170_34 *v3;
    uint32_t v4, v5, v9, v10, v12, v13, v14, v17, v19, v20, v21, v22, v25, v28, v29, v30, v31, v36;
    struct s_143100960_3 *v6;
    struct s_143102170_0 *v7, *v24;
    uint64_t v8, v26, v27, v33, v34, v35, v37, v39, v41, v44, v46, v47;
    uint128_t v16;
    bool v23;
    struct s_143102170_35 *v32;
    uint8_t v38;
    int64_t v40, v42;
    struct s_145288d70_1 *v43;
    struct s_145288d70_1 *v45;
    uint8_t local_e1[33];
    uint64_t local_c0;
    uint8_t local_b8[120];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = (struct s_143102170_32 *)a1->f0x38_64;
        if (v2 != NULL) {
            if (v2->f0xc_32 != 0 || v2->f0x1c_32 != 0) {
                *(ptr_u *)v1 = v2;
            }
        }
    }
    v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((uint64_t)a3 << 3));
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x8_32;
    }
    v5 = a1->f0xc_32;
    if (v5 == 0) {
        return;
    }
    v6 = (struct s_143100960_3 *)a5;
    v7 = (struct s_143102170_0 *)a1->f0x10_64;
    v8 = (uint64_t)v5 * 56;
    while (v4 != v7->f0x0_32) {
        if (v8 == 56) {
            return;
        }
        v7 = (void *)v7 + 56;
        v8 = v8 - 56;
    }
    v9 = v7->f0xc_32;
    *(ptr_u *)&local_e1[1] = (void *)v7 + 8;
    if (v9 == 0) {
        v10 = a1->f0x18_32;
        if (v10 != 0) {
            v11 = (void *)a1->f0x20_64;
            v12 = v10 - 1;
            v13 = 0;
            for (;;) {
                v14 = v13 & v12;
                v15 = v11 + (uint64_t)v14 * 400;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, 0));
                if (v17 != 0) {
                    v18 = v15 + 16;
                    v19 = (uint16_t)v17;
                    for (;;) {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(v18 + (uint64_t)v20 * 24) == 0) {
                            v21 = v20 | (v14 << 4);
                            goto break_b16;
                        }
                        v22 = (v19 - 1) & v19;
                        if (v22 == 0) break;
                        v19 = v22;
                    }
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                    v21 = 0xffffffff;
                    break;
                }
                v13 = v14 + 1;
            }
        } else {
            v21 = 0xffffffff;
            v11 = (void *)a1->f0x20_64;
        }
    break_b16:
        v23 = v21 != -1;
        *(uint64_u *)&local_e1[1] = v23 ? (v23 ? (uint64_t)(v21 >> 4) * 400 + (uint64_t)v11 + (uint64_t)(v21 & 0xf) * 24 + 16 : 0) + 8 : *(uint64_u *)&local_e1[1];
    }
    v24 = v7->f0x2c_32 == 0 ? a1 : v7;
    if (a4 == NULL) {
        if (v24->f0x2c_32 != 0) {
            v25 = a2->f0x18_32;
            *(ptr_u *)&local_e1[25] = a1;
            *(ptr_u *)&local_e1[17] = a4;
            sub_144e523e0(&local_c0, v25);
            v26 = local_c0;
            v27 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
            local_c0 = v27;
            v28 = v24->f0x2c_32;
            if (v28 == 0) {
                a4 = *(ptr_u *)&local_e1[17];
                a1 = *(ptr_u *)&local_e1[25];
            } else {
                v29 = (uint32_t)v27 & 0x7fffffff;
                v30 = v29 - (uint32_t)(((uint64_t)v29 * 0x288df0cb) >> 36) * 101;
                v31 = 0;
                v32 = (struct s_143102170_35 *)v24->f0x30_64;
                v33 = 0;
                v34 = 24;
                v35 = 0xffffffffffffffe8;
                for (;;) {
                    v36 = v32->f0x10_8 + v31;
                    if (v30 <= (uint8_t)v36) break;
                    v33 = v33 + 1;
                    if (v28 == v33) {
                        a4 = *(ptr_u *)&local_e1[17];
                        a1 = *(ptr_u *)&local_e1[25];
                        goto L_b33;
                    }
                    v31 = v36;
                    v32 = (void *)v32 + 24;
                    v34 = v34 - 24;
                    v35 = v35 - 24;
                }
                sub_145155ab0(local_b8);
                sub_145288b90(local_b8, a7);
                v37 = a6;
                *(uint8_t *)local_e1 = 0;
                sub_143100960(a2, *(uint64_u *)&local_e1[1], v32, v6, local_b8, v37, local_e1);
                if (*(uint8_t *)local_e1 != 1) {
                    sub_145288b90(a7, local_b8);
                    v38 = 0;
                } else {
                    v39 = -v35;
                    *(ptr_u *)&local_e1[9] = a2;
                    v40 = v33 + 1;
                    v41 = -v34;
                    for (;;) {
                        v42 = v40 - 1;
                        if (v40 < 2) break;
                        v43 = (struct s_145288d70_1 *)a7;
                        v44 = v41 - 24;
                        *(uint8_t *)local_e1 = 0;
                        sub_145288b90(local_b8, v43);
                        a2 = *(ptr_u *)&local_e1[9];
                        sub_143100960(a2, *(uint64_u *)&local_e1[1], v41 + v24->f0x30_64, a5, local_b8, a6, local_e1);
                        if (*(uint8_t *)local_e1 == 0) {
                            sub_145288b90(a7, local_b8);
                            v38 = 0;
                            goto L_b29;
                        }
                        v40 = v42;
                        v41 = v44;
                    }
                    do {
                        v33 = v33 + 1;
                        if (v33 >= v24->f0x2c_32) {
                            v38 = 1;
                            goto L_b29;
                        }
                        v45 = (struct s_145288d70_1 *)a7;
                        v46 = v39 + 24;
                        *(uint8_t *)local_e1 = 0;
                        sub_145288b90(local_b8, v45);
                        a2 = *(ptr_u *)&local_e1[9];
                        sub_143100960(a2, *(uint64_u *)&local_e1[1], v39 + v24->f0x30_64, a5, local_b8, a6, local_e1);
                        v39 = v46;
                    } while (*(uint8_t *)local_e1 != 0);
                    sub_145288b90(a7, local_b8);
                    v38 = 0;
                }
            L_b29:
                *(uint32_u *)&local_b8[108] = 0;
                v6 = (struct s_143100960_3 *)a5;
                v47 = *(uint64_u *)&local_b8[112];
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                *(uint32_u *)&local_b8[104] = 0;
                *(uint64_u *)&local_b8[112] = 0;
                sub_145224170(*(uint64_u *)&local_b8[88]);
                if (v38 == 0) {
                    return;
                }
                a4 = *(ptr_u *)&local_e1[17];
                a1 = *(ptr_u *)&local_e1[25];
            }
        }
    }
L_b33:
    if (a4 == NULL) {
        a4 = (struct s_143100960_2 *)((v7->f0x1c_32 != 0 ? (uint64_t)v7 : (uint64_t)a1) + 24);
    }
    sub_143100960(a2, *(uint64_u *)&local_e1[1], a4, v6, a7, a6, 0);
    return;
}
