#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c89d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401a21e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/system/system_140512e70.h"
#include "americas/src/sub_story/game/audio/audio_140675ad0.h"
#include "americas/src/sub_story/game/animation/animation_140681ff0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b8f0.h"
#include "americas/src/sub_story/game/peds/peds_1407c75b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14089fde0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_14092da60.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/peds/peds_1409b2a10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98740.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/task/ai_140fe6340.h"
#include "americas/src/sub_story/game/audio/audio_14115a620.h"
#include "americas/src/sub_story/game/physics/physics_141241e20.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec440.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b6fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/system/system_14392a710.h"
#include "americas/src/sub_story/game/renderer/renderer_143c8ab10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1452e7040.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4450.h"

void sub_143c89d70(void)
{
    struct s_143c89d70_33 *v1;
    struct s_143c89d70_34 *v2, *v4;
    uint64_t v3, v6, v7, v9, v12, v13, v14, v16, v19, v20, v22, v25, v26, v28, v32;
    struct s_141c86590_16 *v5;
    struct s_143c89d70_37 *v8, *v10;
    struct s_141c86590_16 *v11;
    struct s_143c89d70_41 *v15, *v17;
    struct s_141c86590_16 *v18;
    struct s_143c89d70_44 *v21, *v23;
    struct s_141c86590_16 *v24;
    struct s_143c89d70_47 *v27, *v29;
    struct s_143c89d70_48 *v30;
    struct s_143c89d70_49 *v31, *v33;
    uint8_t local_e1[1];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];
    uint8_t local_40[32];

    sub_143c8a220(((struct s_141f128f0_407 *)(sub_145bc4450(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(262);
    sub_1412ec180(262, 0, 0);
    *(uint8_t *)(((char *)(sub_1412ec440())) + 281) = 0;
    sub_1412ec180(88, 0, 1);
    *(ptr_u *)local_40 = local_e1;
    *(ptr_u *)&local_40[8] = (void *)sub_141241e20;
    *(ptr_u *)&local_40[16] = (void *)sub_145955790;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v1 = (struct s_143c89d70_33 *)sub_141c86590(local_40, 0xcc338072, 0);
    v1->f0xd9_8 = v1->f0xd9_8 | 4;
    v2 = (struct s_143c89d70_34 *)v1->f0xe8_64;
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
    }
    v4 = (struct s_143c89d70_34 *)sub_144f97130(104);
    if (v4 != NULL) {
        v4->f0x50_64 = (uint64_t)sub_14092da60;
        v4->f0x58_64 = (uint64_t)sub_140004380;
        v4->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_60 = local_e1;
    v1->f0xe8_64 = (uint64_t)v4;
    *(ptr_u *)&local_60[8] = (void *)sub_1409b2a10;
    *(ptr_u *)&local_60[16] = (void *)sub_145955790;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v5 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0xaea1dec8, 0);
    v6 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v6 = *(uint8_t *)v6 | 4;
    v7 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v8 = ((struct s_1401457e0_40 *)(*(ptr_u *)v7));
    if (v8 != NULL) {
        v9 = v8->f0x60_64;
        if (v9 != 0) {
            ((fn_t)v9)(((uint64_t)v8 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 104);
    }
    v10 = (struct s_143c89d70_37 *)sub_144f97130(104);
    if (v10 != NULL) {
        v10->f0x50_64 = (uint64_t)sub_140675ad0;
        v10->f0x58_64 = (uint64_t)sub_140004380;
        v10->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_80 = local_e1;
    *(ptr_u *)v7 = v10;
    *(ptr_u *)&local_80[8] = (void *)sub_140bc7ad0;
    *(ptr_u *)&local_80[16] = (void *)sub_145955790;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v11 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0xc0fe82b, 0);
    sub_141902fd0(v5, 1);
    v12 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v12 = *(uint8_t *)v12 | 4;
    v13 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 216));
    *(uint8_t *)v13 = *(uint8_t *)v13 | 0x10;
    v14 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v15 = ((struct s_1401457e0_40 *)(*(ptr_u *)v14));
    if (v15 != NULL) {
        v16 = v15->f0x60_64;
        if (v16 != 0) {
            ((fn_t)v16)(((uint64_t)v15 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 104);
    }
    v17 = (struct s_143c89d70_41 *)sub_144f97130(104);
    if (v17 != NULL) {
        v17->f0x50_64 = (uint64_t)sub_1401a21e0;
        v17->f0x58_64 = (uint64_t)sub_140004380;
        v17->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_a0 = local_e1;
    *(ptr_u *)v14 = v17;
    *(ptr_u *)&local_a0[8] = (void *)sub_14115a620;
    *(ptr_u *)&local_a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v18 = (struct s_141c86590_16 *)sub_141c86590(local_a0, 0x99d2b827, 0);
    sub_141902fd0(v11, 1);
    v19 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v19 = *(uint8_t *)v19 | 4;
    v20 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v21 = ((struct s_1401457e0_40 *)(*(ptr_u *)v20));
    if (v21 != NULL) {
        v22 = v21->f0x60_64;
        if (v22 != 0) {
            ((fn_t)v22)(((uint64_t)v21 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 104);
    }
    v23 = (struct s_143c89d70_44 *)sub_144f97130(104);
    if (v23 != NULL) {
        v23->f0x50_64 = (uint64_t)sub_140681ff0;
        v23->f0x58_64 = (uint64_t)sub_140004380;
        v23->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_c0 = local_e1;
    *(ptr_u *)v20 = v23;
    *(ptr_u *)&local_c0[8] = (void *)sub_1407c75b0;
    *(ptr_u *)&local_c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    v24 = (struct s_141c86590_16 *)sub_141c86590(local_c0, 0xf7758481, 0);
    sub_141902fd0(v18, 1);
    v25 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v25 = *(uint8_t *)v25 | 4;
    v26 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v27 = ((struct s_1401457e0_40 *)(*(ptr_u *)v26));
    if (v27 != NULL) {
        v28 = v27->f0x60_64;
        if (v28 != 0) {
            ((fn_t)v28)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 104);
    }
    v29 = (struct s_143c89d70_47 *)sub_144f97130(104);
    if (v29 != NULL) {
        v29->f0x50_64 = (uint64_t)sub_14078b8f0;
        v29->f0x58_64 = (uint64_t)sub_140004380;
        v29->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)local_e0 = local_e1;
    *(ptr_u *)v26 = v29;
    *(ptr_u *)&local_e0[8] = (void *)sub_140fe6340;
    *(ptr_u *)&local_e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    v30 = (struct s_143c89d70_48 *)sub_141c86590(local_e0, 0x9d9e6825, 0);
    sub_141902fd0(v24, 1);
    v30->f0xd9_8 = v30->f0xd9_8 | 4;
    v31 = (struct s_143c89d70_49 *)v30->f0xe8_64;
    if (v31 != NULL) {
        v32 = v31->f0x60_64;
        if (v32 != 0) {
            ((fn_t)v32)(((uint64_t)v31 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 104);
    }
    v33 = (struct s_143c89d70_49 *)sub_144f97130(104);
    if (v33 != NULL) {
        v33->f0x50_64 = (uint64_t)sub_14089fde0;
        v33->f0x58_64 = (uint64_t)sub_140004380;
        v33->f0x60_64 = (uint64_t)sub_140004380;
    }
    v30->f0xe8_64 = (uint64_t)v33;
    return;
}

void sub_143c8a220(struct s_143c8aa40_0 *a1)
{
    sub_143c8aa40(a1); return;
}

void sub_143c8a230(void *a1, int64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_143c8a230_42 *v1;
    int64_t v2, v3, v4, v5, v7, v20, v24, v38;
    uint64_t v6;
    void *v8, *v25;
    uint32_t v9, v12, v13, v14, v17, v18, v19, v22, v23, v26, v29, v30, v31, v35, v36, v37, v40, v41;
    struct s_143c8a230_32 *v10;
    struct s_143c8a230_33 *v11;
    struct s_143c8a230_35 *v15;
    struct s_143c8a230_34 *v16;
    struct s_143c8a230_36 *v21;
    struct s_143c8a230_37 *v27;
    struct s_143c8a230_38 *v28;
    uint16_t v32;
    struct s_143c8a230_40 *v33;
    struct s_143c8a230_39 *v34;
    struct s_143c8a230_41 *v39;

    v1 = (struct s_143c8a230_42 *)a5;
    v2 = a3 - 1;
    v3 = v2 >> 1;
    if (v3 <= a2) {
        v4 = a2;
    } else {
        v5 = a2;
        do {
            v6 = v5 << 1;
            v7 = v6 + 2;
            v8 = ((char *)(a1)) + (v5 << 3);
            v9 = *(uint32_u *)(((char *)(v8)) + 4);
            v10 = (struct s_143c8a230_32 *)sub_1452e7040(((struct class_14641a6a0 *)(v1->f0x18_64)), v1->f0x36_8, *(uint32_u *)(((char *)(v8)) + 8));
            v11 = (struct s_143c8a230_33 *)sub_1452e7040(((struct class_14641a6a0 *)(v1->f0x18_64)), v1->f0x36_8, v9);
            if (__builtin_expect(!!(v10 != NULL && v11 != NULL), 1)) {
                v12 = v10->f0xe8_32;
                if (v12 != 0x1ffff) {
                    v13 = v11->f0xe8_32;
                    if (v13 != 0x1ffff) {
                        v14 = v12 & 0x1ffff;
                        if (__builtin_expect(!!(v14 == 0x1ffff), 0)) {
                            v15 = NULL;
                        } else {
                            v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                            if (v16 == NULL) {
                                v15 = NULL;
                            } else {
                                v17 = v16->f0x30_32;
                                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v14 << 2));
                                if ((((v12 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0) {
                                    v15 = (struct s_143c8a230_35 *)(v14 * v16->f0x8_32 + v16->f0x0_64);
                                } else {
                                    v15 = NULL;
                                }
                            }
                        }
                        v19 = v13 & 0x1ffff;
                        if (__builtin_expect(!!(v19 == 0x1ffff), 0)) {
                            v20 = 0;
                        } else {
                            v21 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                            if (v21 == NULL) {
                                v20 = 0;
                            } else {
                                v22 = v21->f0x30_32;
                                v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v19 << 2));
                                if ((((v13 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0) {
                                    v20 = v19 * v21->f0x8_32 + v21->f0x0_64;
                                } else {
                                    v20 = 0;
                                }
                            }
                        }
                        if (v15 != NULL) {
                            if (v15->f0x30_8 == 3) {
                                v4 = v6 + 1;
                                if (v20 == 0 || *(uint8_t *)(v20 + 48) != 3) goto continue_b21;
                            }
                        }
                    }
                }
            }
            v4 = v7;
        continue_b21:
            *(uint32_u *)(((char *)(a1)) + (v5 << 2)) = *(uint32_u *)(((char *)(a1)) + (v4 << 2));
            v5 = v4;
        } while (v5 < v3);
    }
    if (((uint8_t)a3 & 1) == 0 && v4 == v3) {
        *(uint32_u *)(((char *)(a1)) + (v3 << 2)) = *(uint32_u *)(((char *)(a1)) + (a3 << 2) - 4);
        v4 = v2;
    }
    if (__builtin_expect(!!(v4 <= a2), 0)) {
        v24 = v4;
        *(uint32_u *)(((char *)(a1)) + (v24 << 2)) = *(uint32_u *)a4;
        return;
    }
    do {
        v24 = (v4 - 1) >> 1;
        v25 = ((char *)(a1)) + (v24 << 2);
        v26 = *(uint32_u *)a4;
        v27 = (struct s_143c8a230_37 *)sub_1452e7040(((struct class_14641a6a0 *)(v1->f0x18_64)), v1->f0x36_8, *(uint32_u *)v25);
        v28 = (struct s_143c8a230_38 *)sub_1452e7040(((struct class_14641a6a0 *)(v1->f0x18_64)), v1->f0x36_8, v26);
        if (v27 == NULL || v28 == NULL) {
            v24 = v4;
            *(uint32_u *)(((char *)(a1)) + (v24 << 2)) = *(uint32_u *)a4;
            return;
        }
        v29 = v27->f0xe8_32;
        if (v29 == 0x1ffff) {
            v24 = v4;
            *(uint32_u *)(((char *)(a1)) + (v24 << 2)) = *(uint32_u *)a4;
            return;
        }
        v30 = v28->f0xe8_32;
        if (v30 == 0x1ffff) {
            v24 = v4;
            *(uint32_u *)(((char *)(a1)) + (v24 << 2)) = *(uint32_u *)a4;
            return;
        }
        v31 = v29 & 0x1ffff;
        if (__builtin_expect(!!(v31 == 0x1ffff), 0)) {
            v32 = 1297;
            v33 = NULL;
        } else {
            v34 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
            if (v34 == NULL) {
                v32 = 1297;
                v33 = NULL;
            } else {
                v35 = v34->f0x30_32;
                v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v31 << 2));
                if ((((v29 >> 22) ^ ((v36 >> 17) & 0x3ff)) | ((v36 & v35) ^ v35)) == 0) {
                    v32 = 1297;
                    v33 = (struct s_143c8a230_40 *)(v31 * v34->f0x8_32 + v34->f0x0_64);
                } else {
                    v32 = 1297;
                    v33 = NULL;
                }
            }
        }
        v37 = v30 & 0x1ffff;
        if (__builtin_expect(!!(v37 == 0x1ffff), 0)) {
            v38 = 0;
        } else {
            v39 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(lshr32(v30, (uint8_t)v32) & (shl32(1, (uint8_t)(v32 >> 8)) - 1)) << 3))));
            if (v39 == NULL) {
                v38 = 0;
            } else {
                v40 = v39->f0x30_32;
                v41 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v37 << 2));
                if ((((v30 >> 22) ^ ((v41 >> 17) & 0x3ff)) | ((v41 & v40) ^ v40)) == 0) {
                    v38 = v37 * v39->f0x8_32 + v39->f0x0_64;
                } else {
                    v38 = 0;
                }
            }
        }
        if (__builtin_expect(!!(v33 == NULL), 0)) {
            v24 = v4;
            *(uint32_u *)(((char *)(a1)) + (v24 << 2)) = *(uint32_u *)a4;
            return;
        }
        if (v33->f0x30_8 != 3 || (v38 != 0 && *(uint8_t *)(v38 + 48) == 3)) {
            v24 = v4;
            *(uint32_u *)(((char *)(a1)) + (v24 << 2)) = *(uint32_u *)a4;
            return;
        }
        *(uint32_u *)(((char *)(a1)) + (v4 << 2)) = *(uint32_u *)v25;
        v4 = v24;
    } while (v4 > a2);
    *(uint32_u *)(((char *)(a1)) + (v24 << 2)) = *(uint32_u *)a4;
    return;
}

void sub_143c8a570(void *a1, void *a2, void *a3, struct s_143c8a570_3 *a4)
{
    uint32_t v1, v4, v5, v6, v9, v10, v11, v14, v15, v16, v17, v20, v21, v22, v25, v26, v27, v30, v31,
        v32, v33, v36, v37, v38, v41, v42, v43, v46, v47, v48;
    struct s_143c8a570_32 *v2;
    struct s_143c8a570_33 *v3;
    struct s_143c8a570_36 *v7;
    struct s_143c8a570_35 *v8;
    struct s_143c8a570_34 *v12;
    struct s_143c8a570_37 *v13;
    struct s_143c8a570_38 *v18;
    struct s_143c8a570_39 *v19;
    struct s_143c8a570_41 *v23;
    struct s_143c8a570_40 *v24;
    struct s_143c8a570_43 *v28;
    struct s_143c8a570_42 *v29;
    struct s_143c8a570_44 *v34;
    struct s_143c8a570_45 *v35;
    struct s_143c8a570_47 *v39;
    struct s_143c8a570_46 *v40;
    struct s_143c8a570_49 *v44;
    struct s_143c8a570_48 *v45;

    v1 = *(uint32_u *)a1;
    v2 = (struct s_143c8a570_32 *)sub_1452e7040(((struct class_14641a6a0 *)(a4->f0x18_64)), a4->f0x36_8, *(uint32_u *)a2);
    v3 = (struct s_143c8a570_33 *)sub_1452e7040(((struct class_14641a6a0 *)(a4->f0x18_64)), a4->f0x36_8, v1);
    if (v2 != NULL) {
        v4 = v2->f0xe8_32;
        if (((v3 == NULL) | (v4 == 0x1ffff)) == 0) {
            v5 = v3->f0xe8_32;
            if (v5 != 0x1ffff) {
                v6 = v4 & 0x1ffff;
                if (v6 == 0x1ffff) {
                    v7 = NULL;
                } else {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                    if (v8 == NULL) {
                        v7 = NULL;
                    } else {
                        v9 = v8->f0x30_32;
                        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v6 << 2));
                        v7 = (struct s_143c8a570_36 *)((((v4 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v6 * v8->f0x8_32 + v8->f0x0_64 : 0);
                    }
                }
                v11 = v5 & 0x1ffff;
                if (v11 == 0x1ffff) {
                    v12 = NULL;
                } else {
                    v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                    if (v13 == NULL) {
                        v12 = NULL;
                    } else {
                        v14 = v13->f0x30_32;
                        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v11 << 2));
                        v12 = (struct s_143c8a570_34 *)((((v5 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v11 * v13->f0x8_32 + v13->f0x0_64 : 0);
                    }
                }
                if (v7 != NULL) {
                    if (v7->f0x30_8 == 3 && (v12 == NULL || v12->f0x30_8 != 3)) {
                        v16 = *(uint32_u *)a2;
                        *(uint32_u *)a2 = *(uint32_u *)a1;
                        *(uint32_u *)a1 = v16;
                    }
                }
            }
        }
    }
    v17 = *(uint32_u *)a2;
    v18 = (struct s_143c8a570_38 *)sub_1452e7040(((struct class_14641a6a0 *)(a4->f0x18_64)), a4->f0x36_8, *(uint32_u *)a3);
    v19 = (struct s_143c8a570_39 *)sub_1452e7040(((struct class_14641a6a0 *)(a4->f0x18_64)), a4->f0x36_8, v17);
    if (v18 == NULL) {
        return;
    }
    v20 = v18->f0xe8_32;
    if (((v19 == NULL) | (v20 == 0x1ffff)) != 0) {
        return;
    }
    v21 = v19->f0xe8_32;
    if (v21 == 0x1ffff) {
        return;
    }
    v22 = v20 & 0x1ffff;
    if (v22 == 0x1ffff) {
        v23 = NULL;
    } else {
        v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
        if (v24 == NULL) {
            v23 = NULL;
        } else {
            v25 = v24->f0x30_32;
            v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v22 << 2));
            v23 = (struct s_143c8a570_41 *)((((v20 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v22 * v24->f0x8_32 + v24->f0x0_64 : 0);
        }
    }
    v27 = v21 & 0x1ffff;
    if (v27 == 0x1ffff) {
        v28 = NULL;
    } else {
        v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
        if (v29 == NULL) {
            v28 = NULL;
        } else {
            v30 = v29->f0x30_32;
            v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v27 << 2));
            v28 = (struct s_143c8a570_43 *)((((v21 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v30) ^ v30)) == 0 ? v27 * v29->f0x8_32 + v29->f0x0_64 : 0);
        }
    }
    if (v23 == NULL) {
        return;
    }
    if (v23->f0x30_8 != 3 || (v28 != NULL && v28->f0x30_8 == 3)) {
        return;
    }
    v32 = *(uint32_u *)a3;
    *(uint32_u *)a3 = *(uint32_u *)a2;
    *(uint32_u *)a2 = v32;
    v33 = *(uint32_u *)a1;
    v34 = (struct s_143c8a570_44 *)sub_1452e7040(((struct class_14641a6a0 *)(a4->f0x18_64)), a4->f0x36_8, v32);
    v35 = (struct s_143c8a570_45 *)sub_1452e7040(((struct class_14641a6a0 *)(a4->f0x18_64)), a4->f0x36_8, v33);
    if (v34 == NULL) {
        return;
    }
    v36 = v34->f0xe8_32;
    if (((v35 == NULL) | (v36 == 0x1ffff)) != 0) {
        return;
    }
    v37 = v35->f0xe8_32;
    if (v37 == 0x1ffff) {
        return;
    }
    v38 = v36 & 0x1ffff;
    if (v38 == 0x1ffff) {
        v39 = NULL;
    } else {
        v40 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
        if (v40 == NULL) {
            v39 = NULL;
        } else {
            v41 = v40->f0x30_32;
            v42 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v38 << 2));
            v39 = (struct s_143c8a570_47 *)((((v36 >> 22) ^ ((v42 >> 17) & 0x3ff)) | ((v42 & v41) ^ v41)) == 0 ? v38 * v40->f0x8_32 + v40->f0x0_64 : 0);
        }
    }
    v43 = v37 & 0x1ffff;
    if (v43 == 0x1ffff) {
        v44 = NULL;
    } else {
        v45 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v37 >> 17) & 0x1f) << 3))));
        if (v45 == NULL) {
            v44 = NULL;
        } else {
            v46 = v45->f0x30_32;
            v47 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v43 << 2));
            v44 = (struct s_143c8a570_49 *)((((v37 >> 22) ^ ((v47 >> 17) & 0x3ff)) | ((v47 & v46) ^ v46)) == 0 ? v43 * v45->f0x8_32 + v45->f0x0_64 : 0);
        }
    }
    if (v39 != NULL && v39->f0x30_8 == 3 && (v44 == NULL || v44->f0x30_8 != 3)) {
        v48 = *(uint32_u *)a2;
        *(uint32_u *)a2 = *(uint32_u *)a1;
        *(uint32_u *)a1 = v48;
    }
    return;
}

uint64_t sub_143c8a9c0(void *a1)
{
    return sub_14115a7f0(((struct s_140bc7b20_0 *)(*(uint64_u *)a1)), ((struct s_140001550_33 *)(((char *)(a1)) + 8)));
}

void sub_143c8a9d0(struct s_143c8a9d0_0 *a1, struct s_143c8a9d0_1 *a2)
{
    uint32_t v1;
    void *v2;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = 2;
    v1 = a2->f0xc_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(v1 > 2), 0)) {
        a1->f0x8_32 = v1;
        v2 = ((char *)((void *)a1)) + 16;
    } else {
        if (v1 == 2) {
            a1->f0x10_64 = a2->f0x10_64;
            a1->f0xc_32 = v1;
            return;
        }
        v2 = ((char *)((void *)a1)) + 16;
    }
    memcpy(v2, ((char *)((void *)a2)) + 16, (uint64_t)v1 << 2);
    a1->f0xc_32 = v1;
    return;
}

void sub_143c8aa40(struct s_143c8aa40_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143c8aa40_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab160));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_14392a710;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143c8ab10;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x598c21c9);
    return;
}
