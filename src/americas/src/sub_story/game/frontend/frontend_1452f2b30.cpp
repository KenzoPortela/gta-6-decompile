#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f2b30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/peds/peds_140427a00.h"
#include "americas/src/sub_story/game/scene/scene_14052f760.h"
#include "americas/src/sub_story/game/scene/scene_14052f7b0.h"
#include "americas/src/sub_story/game/scene/scene_14052f8c0.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/audio/audio_1406748f0.h"
#include "americas/src/sub_story/game/scene/scene_1406efa50.h"
#include "americas/src/sub_story/game/system/system_140b1fa40.h"
#include "americas/src/sub_story/game/audio/audio_140b1fd20.h"
#include "americas/src/sub_story/game/system/system_140b1fd70.h"
#include "americas/src/sub_story/game/system/system_140b1fde0.h"
#include "americas/src/sub_story/game/control/control_140d1a020.h"
#include "americas/src/sub_story/game/physics/physics_1416c2650.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/frontend/blipPipIcon.h"

int32_t sub_1452f2b30(struct s_1452f2b30_0 *a1, struct s_1452f2b30_1 *a2, float a3, float a4, uint64_t a5)
{
    uint64_t rbx;
    uint32_t v1, v6, v10, v27, v28, v29, v30, v31, v32, v35, v36, v39, v41, v42, v43, v47, v51, v57;
    uint16_t v2, v52, v54;
    void *v3, *v9, *v15, *v22, *v37, *v40, *v55;
    uint8_t v4, v5, v11, v12, v13, v16, v17, v18, v19, v21;
    uint64_t v7, v20, v26, v44, v45, v50, v53;
    struct s_14052f920_1 *v8;
    bool v14;
    struct s_1452f2b30_32 *v23, *v46;
    float v24, v49;
    struct s_1452f2b30_33 *v25, *v48;
    struct s_1452f2b30_1 *v33;
    uint128_t v34, v38;
    struct s_1452f2b30_34 *v56;
    uint8_t local_109;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f4;
    uint8_t local_f0[17];
    uint8_t local_c8[16];
    uint128_t local_88;
    uint64_t local_78;

    v1 = a2->f0x140_32;
    v2 = a1->f0x3372_16;
    v3 = ((char *)((void *)a1)) + (int64_t)((int32_t)v1 >> 8) * 3;
    v4 = *(uint8_t *)(((char *)(v3)) + 2400);
    if (__builtin_expect(!!((uint8_t)(((rbx & 0xffffffffffffff00) | v4) - 3) < 254), 0)) {
        local_f4 = v1;
        sub_140b1fb50(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2384)), ((struct s_1400155c0_1 *)(local_f0)), &local_f4);
        v5 = *(uint8_t *)&local_f0[16];
        v6 = *(uint32_u *)&local_f0[12];
        local_109 = v5;
        if (__builtin_expect(!!(v5 == 1), 0)) {
            v7 = (uint64_t)(v6 & 0xf) * 88 + ((uint64_t)(v6 >> 4) * 1424 + *(uint64_u *)local_f0);
            v8 = (struct s_14052f920_1 *)(v7 + 24);
            *(uint32_u *)(v7 + 16) = v1;
            *(uint64_u *)&local_c8[8] = 0;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)local_c8))->ctor();
            *(ptr_u *)local_c8 = (void *)&g_14658ff50;
            sub_140b1fde0(((struct s_140b1fde0_0 *)(v8)), ((struct class_1461ac380 *)(local_c8)));
            *(uint8_t *)local_c8 = 0;
            sub_140b1fd20(local_c8, ((void *)("b_%i")), v1);
            ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_78))->ctor_2(a1->f0x7f8_64);
            local_78 = (uint64_t)&g_14658ff50;
            sub_140b1fd70(v8, ((struct class_14658ff50 *)(&local_78)), ((uint64_t)(local_c8)));
            v9 = (void *)a5;
            *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
            if (v2 != 0) {
                sub_1406748f0(((struct s_140674320_0 *)(v8)), 1, a1->f0x3372_16);
            }
        } else {
            v8 = (struct s_14052f920_1 *)((uint64_t)(v6 & 0xf) * 88 + ((uint64_t)(v6 >> 4) * 1424 + *(uint64_u *)local_f0) + 24);
        }
        v10 = a1->f0x33d0_32;
        local_100 = (uint64_t)v8;
        v11 = (uint8_t)sub_14052f920(a1, v8, a2);
        a1->f0x800_8 = a1->f0x800_8 | v11;
        v12 = a1->f0x33dc_8;
        v13 = v12;
        v14 = v10 != 0;
        if (__builtin_expect(!!(v14 || local_109 != 0), 0)) {
            v15 = ((char *)(v3)) + 2402;
            v13 = v12 | local_109;
            local_108 = (uint64_t)v15;
            v16 = *(uint8_t *)v15;
            v17 = v16;
            if (v10 == 0) {
                v18 = 0;
            } else {
                v19 = v16 & 1;
                v20 = local_100 + 74;
                v21 = *(uint8_t *)v20;
                v18 = v21 != v19;
                *(uint8_t *)v20 = v19;
            }
        } else {
            v22 = ((char *)(v3)) + 2402;
            local_108 = (uint64_t)v22;
            v17 = *(uint8_t *)v22;
            v18 = 0;
        }
        v23 = (struct s_1452f2b30_32 *)a1->f0x758_64;
        ((struct class_14630e6b0 *)((struct class_14630e6b0 *)local_c8))->ctor(v4, v10, v23->f0x19a80_32, a3, a4, v11, ((uint64_t)(v23)), v17 & 1, v18);
        if (v1 == a1->f0x3210_32) {
            v24 = a1->f0x3218_f32;
        } else if (v1 == a1->f0x3214_32) {
            v24 = a1->f0x321c_f32;
        } else {
            v24 = 1.0f;
        }
        v25 = (struct s_1452f2b30_33 *)local_100;
        sub_14052f760(((struct s_14052f760_0 *)(local_f0)), a2, ((uint64_t)(local_c8)), ((char *)((void *)a1)) + 2064, ((uint64_t)(v25)), v24 * a1->f0x33d4_f32, v13 & 1, local_109);
        if (__builtin_expect(!!(v14), 0)) {
            v26 = sub_142a5dd10(a2, ((struct s_14052fe70_1 *)(local_f0)));
        } else {
            v26 = sub_14052fe70(a2, ((struct s_14052fe70_1 *)(local_f0)));
        }
        v27 = v26;
        v25->f0x4d_8 = v4;
        if (v2 != 0) {
            if ((*(uint8_t *)local_108 & 2) != 0) {
                sub_1405301b0(v25, *(uint8_t *)(((char *)(v3)) + 2401));
            } else if (local_109 != 0) {
                sub_1405301b0(v25, *(uint8_t *)(((char *)(v3)) + 2401));
            }
        }
    } else if (v2 == 0) {
        sub_1416c2840(a1, a2);
        v27 = 0;
    } else {
        v28 = a1->f0x950_32;
        if (__builtin_expect(!!(v28 == 0), 1)) {
            v27 = 0;
        } else {
            v29 = v28 - 1;
            v30 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
            v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
            v32 = (v31 >> 16) ^ v31;
            v33 = (struct s_1452f2b30_1 *)a1->f0x958_64;
            v34 = (uint8_t)v32 & 0x7f;
            v35 = v32 >> 7;
            for (;;) {
                v36 = v35 & v29;
                v37 = ((char *)((void *)v33)) + (uint64_t)v36 * 1424;
                v38 = *(uint128_t *)v37;
                v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v39 != 0) {
                    v40 = ((char *)(v37)) + 16;
                    v41 = (uint16_t)v39;
                    for (;;) {
                        v42 = ctz32(v41);
                        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v40)) + (uint64_t)v42 * 88) == v1), 0)) {
                            v43 = (v36 << 4) | v42;
                            v44 = (uint64_t)(v42 & 0xf) * 88 + ((uint64_t)v33 + (uint64_t)(v43 >> 4) * 1424);
                            v45 = v43 != -1 ? v44 + 16 : 0;
                            if (v43 == -1) {
                                v27 = 0;
                                goto L_b7;
                            }
                            if (__builtin_expect(!!(*(uint8_t *)(v44 + 96) == 0), 0)) {
                                sub_1416c2840(a1, a2);
                                v27 = 0;
                                goto L_b7;
                            }
                            v46 = (struct s_1452f2b30_32 *)a1->f0x758_64;
                            v47 = a1->f0x33d0_32;
                            v48 = (struct s_1452f2b30_33 *)(v45 + 8);
                            ((struct class_14630e6b0 *)((struct class_14630e6b0 *)local_c8))->ctor(3, v47, v46->f0x19a80_32, a3, a4, 0, ((uint64_t)(v46)), 0, 0);
                            if (v1 == a1->f0x3210_32) {
                                v49 = a1->f0x3218_f32;
                            } else if (v1 == a1->f0x3214_32) {
                                v49 = a1->f0x321c_f32;
                            } else {
                                v49 = 1.0f;
                            }
                            sub_14052f760(((struct s_14052f760_0 *)(local_f0)), a2, ((uint64_t)(local_c8)), ((char *)((void *)a1)) + 2064, ((uint64_t)(v48)), v49 * a1->f0x33d4_f32, 0, 0);
                            if (__builtin_expect(!!(v47 != 0), 0)) {
                                v50 = sub_142a5dd10(a2, ((struct s_14052fe70_1 *)(local_f0)));
                            } else {
                                v50 = sub_14052fe70(a2, ((struct s_14052fe70_1 *)(local_f0)));
                            }
                            v27 = v50;
                            if ((*(uint8_t *)(((char *)(v3)) + 2402) & 2) == 0) goto L_b7;
                            sub_1405301b0(v48, *(uint8_t *)(((char *)(v3)) + 2401));
                            goto L_b7;
                        }
                        v51 = (v41 - 1) & v41;
                        if (v51 == 0) break;
                        v41 = v51;
                    }
                }
                if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
                v35 = v36 + 1;
            }
            v27 = 0;
        }
    }
L_b7:
    v52 = a2->f0x114_16;
    v53 = sub_1452f3120((uint8_t)v52, a1->f0x93c_8);
    if (v4 == 1) {
        v54 = v52;
    } else if ((uint8_t)v53 != 0) {
        v55 = (void *)a2->f0xb0_64;
        v56 = ((struct s_1421b77c0_35 *)(*(ptr_u *)&g_147bc7ea8));
        VCALL(v55, 5)(v55, local_c8);
        if (((uint8_t)a2->f0x114_16 & 0x10) == 0) {
            v57 = 0x3f800000;
        } else {
            v57 = 0;
        }
        local_88 = *(uint128_t *)local_c8;
        *(uint32_u *)&local_c8[8] = v57;
        sub_14052f8c0(((void *)(v56->f0x120_64)), v56->f0x128_32, &local_88);
        v54 = a2->f0x114_16;
    } else {
        v54 = v52;
    }
    if ((v54 >> 8) & 1) {
        sub_142a5e110(((void *)(a1->f0x758_64)));
    }
    return v27;
}

int8_t sub_1452f3120(int8_t a1, uint8_t a2)
{
    return (a2 != 3) & (a1 > -1);
}
