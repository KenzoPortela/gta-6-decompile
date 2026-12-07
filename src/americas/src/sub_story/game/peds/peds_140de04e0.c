#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140de04e0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_140450720.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/physics/physics_1407a07b0.h"
#include "americas/src/sub_story/game/physics/physics_140a59b70.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/scene/scene_140d1f410.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/physics/physics_14267e950.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/physics/physics_144801bc0.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/physics/physics_145317940.h"
#include "americas/src/sub_story/game/physics/physics_1454526b0.h"
#include "americas/src/sub_story/game/network/network_1456ea900.h"
#include "americas/src/sub_story/game/control/control_145718690.h"
#include "americas/src/sub_story/game/physics/physics_145f297a0.h"

void sub_140de04e0(void *a1, struct s_140de04e0_1 *a2)
{
    uint64_t rbp;
    void *v1, *v26, *v36;
    uint64_t v2, v5, v7, v9, v12, v14, v21, v24, v31, v34;
    struct s_140de04e0_32 *v3;
    struct s_140de04e0_33 *v4;
    struct s_140de04e0_35 *v6;
    uint32_t v8, v15, v23, v33;
    struct s_140de04e0_36 *v10;
    struct s_140de04e0_37 *v11;
    struct s_140de04e0_43 *v13;
    int8_t v16, v25, v27, v35, v37, v38;
    struct s_140de04e0_44 *v17;
    struct s_140de04e0_45 *v18;
    struct s_140de04e0_46 *v19;
    struct s_140de04e0_49 *v20;
    struct s_140de04e0_55 *v22;
    struct s_140de04e0_50 *v28;
    struct s_140de04e0_51 *v29;
    struct s_145f297a0_0 *v30;
    struct s_140de04e0_57 *v32;
    struct s_140de04e0_38 *v39;
    struct s_140de04e0_39 *v40, *v43;
    struct s_140de04e0_40 *v41, *v44;
    struct s_140de04e0_41 *v42;
    uint8_t local_160[9];
    uint8_t local_148[22];
    uint8_t local_130[22];
    uint8_t local_118[65];
    uint8_t local_c8[64];

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a2->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((*(uint8_t *)(v1 + 622) & 2) == 0 || *(uint8_t *)(v1 + 1304) == 0) {
        return;
    }
    *(v256_u *)&local_118[20] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_118[56] = v1;
    *(uint8_t *)&local_118[64] = 0;
    sub_145718690(*(uint64_u *)a1, local_118);
    sub_1454526b0(local_148, a2, 1);
    v2 = *(uint64_u *)local_148;
    *(uint64_u *)local_130 = 0;
    *(uint8_t *)&local_130[8] = 255;
    *(uint32_u *)&local_130[12] = 0xffffffff;
    *(uint8_t *)&local_130[16] = 0;
    *(uint16_u *)&local_130[20] = 0;
    if (v2 != 0 || *(uint8_t *)&local_148[8] != 255) {
        do {
            sub_1402d2930(local_160, local_148);
            v3 = *(ptr_u *)local_160;
            v4 = (struct s_140de04e0_33 *)v3->f0x20_64;
            if (__builtin_expect(!!(v4 == NULL), 1)) {
                rbp = (rbp & 0xffffffffffffff00) | 255;
            } else if ((v4->f0x26e_8 & 2) == 0) {
                rbp = (rbp & 0xffffffffffffff00) | 255;
            } else {
                v5 = sub_1401c0010(v3, *(uint16_u *)(*(uint64_u *)(v3->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_160[8] * 432 + 386));
                v6 = *(ptr_u *)local_160;
                if (__builtin_expect(!!(v6 == NULL), 0)) {
                    v7 = 0;
                } else {
                    v8 = v6->f0x10_32;
                    v7 = v8 + (v8 == 0);
                }
                v9 = sub_145022f60(v4, ((uint64_t)(uint16_t)v5 << 32) | v7 | 0xffff000000000000);
                rbp = ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v9 + 1);
                if ((uint8_t)v9 == 255) {
                    rbp = (rbp & 0xffffffffffffff00) | 255;
                }
            }
            v10 = *(ptr_u *)local_160;
            v11 = (struct s_140de04e0_37 *)v10->f0x20_64;
            if (v11 != NULL && (v11->f0x26e_8 & 2) != 0) {
                v12 = sub_1401c0010(v10, *(uint16_u *)(*(uint64_u *)(v10->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_160[8] * 432 + 386));
                v13 = *(ptr_u *)local_160;
                if (v13 == NULL) {
                    v14 = 0;
                } else {
                    v15 = v13->f0x10_32;
                    v14 = v15 + (v15 == 0);
                }
                v16 = (uint8_t)sub_145022f60(v11, ((uint64_t)(uint16_t)v12 << 32) | v14 | 0xffff000000000000);
                if (v16 != 255) {
                    v17 = *(ptr_u *)((void *)v11 + ((uint64_t)v16 << 3) + 1048);
                    if (v17 != NULL && v17->f0x38c_8 == 0) {
                        v18 = *(ptr_u *)local_160;
                        *(uint64_u *)local_118 = 0x3f800000;
                        *(uint64_u *)&local_118[8] = 0;
                        *(uint64_u *)&local_118[24] = 0;
                        *(uint64_u *)&local_118[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_118[32] = 0;
                        *(uint64_u *)&local_118[40] = 0x3f800000;
                        *(uint32_u *)&local_118[48] = 0x3f800000;
                        v19 = (struct s_140de04e0_46 *)v18->f0x20_64;
                        if (v19 != NULL) {
                            if ((v19->f0x26e_8 & 2) == 0) {
                                v20 = (struct s_140de04e0_49 *)((uint64_t)*(uint8_t *)&local_160[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_160 + 48) + 24));
                            } else {
                                v21 = sub_1401c0010(v18, *(uint16_u *)(*(uint64_u *)(v18->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_160[8] * 432 + 386));
                                v22 = *(ptr_u *)local_160;
                                if (__builtin_expect(!!(v22 != NULL), 1)) {
                                    v23 = v22->f0x10_32;
                                    v24 = v23 + (v23 == 0);
                                } else {
                                    v24 = 0;
                                }
                                v25 = (uint8_t)sub_145022f60(v19, ((uint64_t)(uint16_t)v21 << 32) | v24 | 0xffff000000000000);
                                if (v25 == 255) {
                                    v20 = (struct s_140de04e0_49 *)((uint64_t)*(uint8_t *)&local_160[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_160 + 48) + 24));
                                } else {
                                    v26 = *(ptr_u *)((void *)v19 + ((uint64_t)v25 << 3) + 1048);
                                    if (v26 == NULL) {
                                        v20 = (struct s_140de04e0_49 *)((uint64_t)*(uint8_t *)&local_160[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_160 + 48) + 24));
                                    } else {
                                        v20 = v26 + 16;
                                    }
                                }
                            }
                        } else {
                            v20 = (struct s_140de04e0_49 *)((uint64_t)*(uint8_t *)&local_160[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_160 + 48) + 24));
                        }
                        v27 = v20->f0x8c_8;
                        if (!(v27 == 1)) {
                            if (v27 != 2) goto L_140de0900;
                            sub_140d1f410(local_160, local_c8);
                            sub_140450720(local_118);
                        } else {
                            v28 = *(ptr_u *)local_160;
                            *(uint32_u *)&local_118[48] = 0;
                            v29 = (struct s_140de04e0_51 *)v28->f0x20_64;
                            if (__builtin_expect(!!(v29 != NULL), 0)) {
                                if ((v29->f0x26e_8 & 2) == 0) {
                                    v30 = (struct s_145f297a0_0 *)((uint64_t)*(uint8_t *)&local_160[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_160 + 48) + 24));
                                } else {
                                    v31 = sub_1401c0010(v28, *(uint16_u *)(*(uint64_u *)(v28->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_160[8] * 432 + 386));
                                    v32 = *(ptr_u *)local_160;
                                    if (__builtin_expect(!!(v32 != NULL), 1)) {
                                        v33 = v32->f0x10_32;
                                        v34 = v33 + (v33 == 0);
                                    } else {
                                        v34 = 0;
                                    }
                                    v35 = (uint8_t)sub_145022f60(v29, ((uint64_t)(uint16_t)v31 << 32) | v34 | 0xffff000000000000);
                                        if (__builtin_expect(!!(v36 == NULL), 0)) {
                                        v30 = (struct s_145f297a0_0 *)((uint64_t)*(uint8_t *)&local_160[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_160 + 48) + 24));
                                    } else {
                                        v36 = *(ptr_u *)((void *)v29 + ((uint64_t)v35 << 3) + 1048);
                                        if (v36 == NULL) {
                                            v30 = (struct s_145f297a0_0 *)((uint64_t)*(uint8_t *)&local_160[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_160 + 48) + 24));
                                        } else {
                                            v30 = v36 + 16;
                                        }
                                    }
                                }
                            } else {
                                v30 = (struct s_145f297a0_0 *)((uint64_t)*(uint8_t *)&local_160[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_160 + 48) + 24));
                            }
                            if (!(1.0f > as_f32((uint32_t)sub_145f297a0(v30)))) goto L_140de0900;
                        }
                        *(v256_u *)&local_118[16] = v256(0, 0, 0, 0);
                        *(v256_u *)local_118 = v256(0, 0, 0, 0);
                    L_140de0900:
                        *(ptr_u *)&local_118[56] = v1;
                        *(uint8_t *)&local_118[64] = rbp;
                        sub_145718690(*(uint64_u *)a1, local_118);
                    }
                }
            }
            sub_1406a2840(local_160);
            v37 = *(uint8_t *)&local_148[8] + 1;
            v38 = v37;
            *(uint8_t *)&local_148[8] = v37;
            v39 = *(ptr_u *)local_148;
            v40 = (struct s_140de04e0_39 *)v39->f0x30_64;
            if ((*(uint8_t *)&local_148[21] & 1) == 0) {
                if (v40 != NULL && v37 < v40->f0x14_8) continue;
            } else {
                if (v40 != NULL && v37 < v40->f0x14_8) continue;
                v41 = (struct s_140de04e0_40 *)v39->f0x38_64;
                if (v41 != NULL) {
                    v42 = (struct s_140de04e0_41 *)v41->f0xa0_64;
                    if (v42 != NULL) {
                        do {
                            v39 = (struct s_140de04e0_38 *)v42->f0x80_64;
                            v43 = (struct s_140de04e0_39 *)v39->f0x30_64;
                            if (v43 != NULL && v43->f0x14_8 != 0) {
                                *(ptr_u *)local_148 = v39;
                                *(uint8_t *)&local_148[8] = 0;
                                v38 = 0;
                                goto continue_b30;
                            }
                            v44 = (struct s_140de04e0_40 *)v39->f0x38_64;
                            if (v44 == NULL) break;
                            v42 = (struct s_140de04e0_41 *)v44->f0xa0_64;
                        } while (v42 != NULL);
                        *(ptr_u *)local_148 = v39;
                        *(uint8_t *)&local_148[8] = 0;
                    }
                }
            }
            *(uint64_u *)local_118 = 0;
            *(uint8_t *)&local_118[8] = 255;
            *(uint32_u *)&local_118[12] = 0xffffffff;
            *(uint8_t *)&local_118[16] = 0;
            *(uint16_u *)&local_118[20] = 0;
            sub_140a59b70(local_148, local_118);
            sub_1406a2840(local_118);
            v39 = *(ptr_u *)local_148;
            v38 = *(uint8_t *)&local_148[8];
        continue_b30:;
        } while (v39 != NULL || v38 != 255);
    }
    sub_1406a2840(local_130);
    sub_1406a2840(local_148);
    return;
}

void sub_140de0a40(void *a1, struct s_140de0a40_1 *a2)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a2;
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    v4 = a2->f0x8_32;
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1);
    *(uint128_t *)(a1 + 16) = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v1);
    *(uint128_t *)(a1 + 32) = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v1);
    return;
}

void sub_140de0a70(uint64_t a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v9, v10, v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    uint64_t v2, v12, v14;
    struct s_140de0a70_33 *v7;
    struct s_140de0a70_35 *v8;
    uint16_t v13;

    v1 = *(uint128_t *)a2;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a1 >> 16)) {
        v3 = 0x3f800000;
        v4 = 0x3f80000000000000;
        v5 = u128(0x3f800000, 0x0);
        v6 = (uint32_t)v1;
        *(uint128_t *)a3 = v_fmuladd32x4(v5, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmul32x4(v3, v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
        return;
    }
    v7 = *(ptr_u *)v2;
    if (v7 == NULL) {
        v3 = 0x3f800000;
        v4 = 0x3f80000000000000;
        v5 = u128(0x3f800000, 0x0);
        v6 = (uint32_t)v1;
        *(uint128_t *)a3 = v_fmuladd32x4(v5, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmul32x4(v3, v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
        return;
    }
    v8 = *(ptr_u *)(v7->f0x8_64 + 32);
    if (v8 == NULL) {
        v9 = 0x3f800000;
        v10 = u128(0x3f800000, 0x0);
        v11 = 0x3f80000000000000;
    } else {
        v12 = a1 >> 32;
        if ((uint16_t)(a1 >> 32) == 0xfffe) {
            v9 = 0x3f800000;
            v10 = u128(0x3f800000, 0x0);
            v11 = 0x3f80000000000000;
        } else if (v8->f0x10_8 != 6) {
            v9 = 0x3f800000;
            v10 = u128(0x3f800000, 0x0);
            v11 = 0x3f80000000000000;
        } else {
            v13 = (uint16_t)sub_1403dc2f0(v7, v12);
            if (v13 == 0xffff) {
                v9 = 0x3f800000;
                v10 = u128(0x3f800000, 0x0);
                v11 = 0x3f80000000000000;
            } else if (v13 >= v8->f0x9a_16) {
                v9 = 0x3f800000;
                v10 = u128(0x3f800000, 0x0);
                v11 = 0x3f80000000000000;
            } else {
                v14 = v8->f0x78_64 + ((uint32_t)v13 << 6);
                v9 = *(uint128_t *)v14;
                v10 = *(uint128_t *)(v14 + 32);
                v11 = *(uint128_t *)(v14 + 16);
            }
        }
    }
    v15 = *(uint128_t *)((void *)v7 + 80);
    v16 = v_shuffle32x4(0, *(uint128_u *)((void *)v7 + 96), 4, 5, 6, 3);
    v17 = v_shuffle32x4(0, *(uint128_u *)((void *)v7 + 112), 4, 5, 6, 3);
    v18 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
    v23 = rcpps(v22);
    v24 = v_select32x4(v_fcmp_oeq32x4(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v22), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23));
    v25 = v_fmul32x4(v9, v24);
    v26 = v_fmul32x4(v24, v10);
    v27 = v_fmul32x4(v11, v24);
    v28 = (uint32_t)v25;
    v29 = (uint32_t)v26;
    v30 = (uint32_t)v27;
    v3 = v_fmuladd32x4(v17, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v15)));
    v4 = v_shuffle32x4(v_fmuladd32x4(v17, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v15))), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmuladd32x4(v17, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v15))), 0, 0, 1, 2, 7);
    v6 = (uint32_t)v1;
    *(uint128_t *)a3 = v_fmuladd32x4(v5, v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmul32x4(v3, v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
    return;
}

void sub_140de0cc0(struct s_140de0cc0_0 *a1, void *a2)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32;
    uint64_t v3, v4, v16;
    struct s_140de0cc0_33 *v10;
    struct s_140de0cc0_35 *v11;
    uint16_t v15;

    v1 = *(uint128_t *)((void *)a1 + 128);
    v2 = *(uint128_t *)((void *)a1 + 112);
    v3 = a1->f0x18_64;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        v5 = 0x3f800000;
        v6 = 0x3f80000000000000;
        v7 = u128(0x3f800000, 0x0);
        v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7)), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
        v9 = (uint32_t)v8;
        *(uint128_t *)a2 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
        return;
    }
    v10 = *(ptr_u *)v4;
    if (v10 == NULL) {
        v5 = 0x3f800000;
        v6 = 0x3f80000000000000;
        v7 = u128(0x3f800000, 0x0);
        v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7)), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
        v9 = (uint32_t)v8;
        *(uint128_t *)a2 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
        return;
    }
    v11 = *(ptr_u *)(v10->f0x8_64 + 32);
    if (v11 == NULL) {
        v12 = 0x3f800000;
        v13 = u128(0x3f800000, 0x0);
        v14 = 0x3f80000000000000;
    } else if ((uint16_t)(v3 >> 32) == 0xfffe) {
        v12 = 0x3f800000;
        v13 = u128(0x3f800000, 0x0);
        v14 = 0x3f80000000000000;
    } else if (v11->f0x10_8 != 6) {
        v12 = 0x3f800000;
        v13 = u128(0x3f800000, 0x0);
        v14 = 0x3f80000000000000;
    } else {
        v15 = (uint16_t)sub_1403dc2f0(v10, (uint16_t)(uint32_t)(v3 >> 32));
        if (v15 == 0xffff) {
            v12 = 0x3f800000;
            v13 = u128(0x3f800000, 0x0);
            v14 = 0x3f80000000000000;
        } else if (v15 >= v11->f0x9a_16) {
            v12 = 0x3f800000;
            v13 = u128(0x3f800000, 0x0);
            v14 = 0x3f80000000000000;
        } else {
            v16 = v11->f0x78_64 + ((uint32_t)v15 << 6);
            v12 = *(uint128_t *)v16;
            v13 = *(uint128_t *)(v16 + 32);
            v14 = *(uint128_t *)(v16 + 16);
        }
    }
    v17 = *(uint128_t *)((void *)v10 + 80);
    v18 = v_shuffle32x4(0, *(uint128_u *)((void *)v10 + 96), 4, 5, 6, 3);
    v19 = v_shuffle32x4(0, *(uint128_u *)((void *)v10 + 112), 4, 5, 6, 3);
    v20 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22);
    v25 = rcpps(v24);
    v26 = v_select32x4(v_fcmp_oeq32x4(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v24), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25));
    v27 = v_fmul32x4(v12, v26);
    v28 = v_fmul32x4(v13, v26);
    v29 = v_fmul32x4(v14, v26);
    v30 = (uint32_t)v27;
    v31 = (uint32_t)v28;
    v32 = (uint32_t)v29;
    v5 = v_fmuladd32x4(v19, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v17)));
    v6 = v_shuffle32x4(v_fmuladd32x4(v19, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v17))), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmuladd32x4(v19, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v17))), 0, 0, 1, 2, 7);
    v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7)), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v9 = (uint32_t)v8;
    *(uint128_t *)a2 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
    return;
}

void sub_140de0f50(struct s_140de0f50_0 *a1, struct s_140de0f50_1 *a2, int32_t a3)
{
    struct s_140de0f50_32 *v1;
    uint64_t v2, v10, v12, v21, v31, v32, v33, v34, v37, v43, v45, v79, v93, v159, v172, v173, v177;
    uint128_t v3, v4, v5, v6, v7, v8, v14, v17, v18, v19, v20, v22, v23, v24, v46, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v155, v156, v157, v166, v167, v168, v169;
    void *v9, *v16, *v26, *v28, *v30, *v42, *v154, *v163, *v164, *v165, *v171, *v174, *v175, *v178;
    bool v11;
    uint32_t v13, v38, v152, v160, v161, v170, v179, v180;
    struct s_140de0f50_34 *v15;
    struct s_140de0f50_35 *v25, *v27;
    struct s_140de0f50_38 *v29;
    struct s_140de0f50_39 *v35;
    struct s_140de0f50_40 *v36;
    uint8_t v39, v40, v44, v78, v80, v153, v162;
    int32_t v41;
    struct s_140de0f50_41 *v47;
    struct s_140de0f50_1 *v81;
    struct s_140de0f50_33 *v151;
    struct s_140de0f50_43 *v158;
    uint16_t v176;
    uint8_t local_276;
    uint8_t local_275;
    uint32_t local_274;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint128_t local_258;
    uint64_t local_248;
    uint64_t local_240;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    v1 = (struct s_140de0f50_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x8_16;
    v3 = *(uint128_t *)((void *)v1 + 112);
    v4 = *(uint128_t *)((void *)v1 + 128);
    v5 = *(uint128_t *)((void *)v1 + 144);
    v6 = v1->f0xa0_32;
    v7 = v1->f0xa4_32;
    v8 = v1->f0xa8_32;
    v9 = (void *)a1->f0x38_64;
    v10 = a1->f0x48_64;
    local_276 = a2 != NULL;
    v11 = a3 > 0;
    v12 = *(uint8_t *)(v9 + (v2 << 2));
    a1->f0x47c_32 = 0;
    sub_14267e950(a1->f0x488_64);
    v13 = a1->f0x46c_32;
    if (v13 != 0) {
        v14 = v_shuffle32x4(v3, v5, 0, 4, 1, 5);
        local_276 = local_276 & v11;
        v15 = (struct s_140de0f50_34 *)a1->f0x470_64;
        v16 = (void *)a1 + 1144;
        v17 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
        local_268 = (uint64_t)v16;
        v18 = v_shuffle32x4(v14, v17, 0, 4, 1, 5);
        v19 = v_shuffle32x4(v14, v17, 2, 6, 3, 7);
        v20 = v_shuffle32x4(v_shuffle32x4(v3, v5, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        local_238 = v18;
        local_198 = v19;
        local_188 = v20;
        v21 = ((uint64_t)v13 << 4) + (uint64_t)v15;
        local_260 = v10 + v12 * 608 + 476;
        local_270 = v21;
        v22 = (uint32_t)v3;
        local_240 = (uint32_t)a3;
        local_1a8 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v23 = (uint32_t)v4;
        local_1b8 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v24 = (uint32_t)v5;
        local_1c8 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        local_1d8 = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
        local_1e8 = v_shuffle32x4(v4, v4, 1, 1, 5, 5);
        local_1f8 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
        local_208 = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
        local_218 = v_shuffle32x4(v4, v4, 2, 2, 6, 6);
        local_228 = v_shuffle32x4(v5, v5, 2, 2, 6, 6);
        local_178 = v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v19, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v18))));
        do {
            v15->f0xb_8 = 255;
            if ((v15->f0xa_8 & 1) == 0) goto continue_b13;
            v25 = (struct s_140de0f50_35 *)v15->f0x0_64;
            if (__builtin_expect(!!(v25 == NULL), 0)) {
                v26 = (void *)local_260;
                *(float_u *)v26 = f32_max_x86(*(float_u *)v26, 0.0f);
            } else {
                if (__builtin_expect(!!((v25->f0x1c_8 & 8) == 0), 0)) {
                    v27 = v25;
                } else {
                    v27 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v25->f0x38_64 + 168) + 128);
                    if (v27 == NULL) {
                        v28 = (void *)local_260;
                        *(float_u *)v28 = f32_max_x86(*(float_u *)v28, 0.0f);
                        goto continue_b13;
                    }
                }
                v29 = (struct s_140de0f50_38 *)v27->f0x20_64;
                if (!(v29 == NULL)) {
                    v31 = sub_1403dc2f0(v25, v15->f0x8_16);
                    if (__builtin_expect(!!((uint16_t)v31 == 0xffff || (v29->f0x26e_8 & 2) == 0), 0)) {
                        v15->f0xa_8 = v15->f0xa_8 & 0xf3;
                    } else {
                        v32 = sub_1407a07b0(v15->f0x0_64);
                        v33 = sub_145317940(v29->f0x528_64, v29->f0x538_64, (uint16_t)v31, (uint16_t)v32);
                        v15->f0xa_8 = v15->f0xa_8 & 0xf3;
                        if ((uint8_t)v33 != 0) {
                            v34 = (uint8_t)v33;
                            goto L_b26;
                        }
                    }
                    v35 = (struct s_140de0f50_39 *)VCALL(v27, 54)(v27);
                    if (__builtin_expect(!!(v35 == NULL), 0)) {
                        v34 = 0;
                    } else {
                        v36 = (struct s_140de0f50_40 *)v35->f0xe0_64;
                        if (v36 == NULL) {
                            v34 = 0;
                            v21 = local_270;
                        } else {
                            v37 = sub_1447f2db0(v35, (uint16_t)v31);
                            if ((uint32_t)v37 != 0xffff) {
                                v38 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1447f6220)(v36->f0x0_64, v36->f0x38_64, (uint32_t)v37, 0);
                                if (!(v38 == 0)) {
                                    if (v38 == 0xffff) {
                                        v34 = 0;
                                        v21 = local_270;
                                        goto L_b26;
                                    }
                                    v39 = 8;
                                } else {
                                    v39 = 4;
                                }
                                v40 = v39 | v15->f0xa_8;
                                v15->f0xa_8 = v40;
                                v15->f0xa_8 = (v40 & 0xef) | (((~*(uint8_t *)(v36->f0x38_64 + ((uint64_t)v38 << 2) + 1) & 3) == 0) << 4);
                                v34 = 0;
                                v21 = local_270;
                            } else {
                                v34 = 0;
                                v21 = local_270;
                            }
                        }
                    }
                L_b26:
                    if ((v15->f0xa_8 & 8) != 0) goto continue_b13;
                    v41 = a1->f0x47c_32;
                    if (v41 >= 1) {
                        v42 = (void *)(a1->f0x480_64 + 8);
                        v43 = 0;
                        do {
                            if (*(uint64_u *)(v42 - 8) != (uint64_t)v27) goto continue_b31;
                            if (__builtin_expect(!!((uint32_t)v34 == (uint32_t)*(int16_u *)v42), 0)) {
                                v15->f0xb_8 = v43;
                                goto continue_b13;
                            }
                        continue_b31:
                            v43 = v43 + 1;
                            v42 = v42 + 48;
                        } while ((uint64_t)v41 != v43);
                    }
                    v44 = v29->f0x26e_8 & 2;
                    v45 = (uint32_t)v34;
                    local_248 = v45;
                    if (v44 != 0) {
                        v46 = *(uint128_t *)((void *)v29 + 192);
                        v47 = *(ptr_u *)((void *)v29 + (v45 << 3) + 784);
                        v48 = *(uint128_t *)v47;
                        v49 = *(uint128_t *)&v47->f0x10_32;
                        v50 = *(uint128_t *)&v47->f0x20_32;
                        v51 = v47->f0x10_32;
                        v52 = v47->f0x20_32;
                        v53 = v47->f0x24_32;
                        v54 = v47->f0x28_32;
                        v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v56 = (uint128_t)as_u32(1.0f / v47->f0x118_f32);
                        v57 = (uint128_t)as_u32(1.0f / v47->f0x110_f32);
                        v58 = (uint128_t)as_u32(1.0f / v47->f0x114_f32);
                        v59 = v_fmul32x4(v48, 0);
                        v60 = v_fmuladd32x4(v50, 0, v_fmuladd32x4(v49, 0, v_fmul32x4(v48, v_shuffle32x4(v57, v57, 0, 0, 0, 0))));
                        v61 = v_fmuladd32x4(v50, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v49, 0, v59));
                        v62 = v47->f0x0_32;
                        v63 = v_fmuladd32x4(v50, 0, v_fmuladd32x4(v49, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v59));
                        v64 = v47->f0x4_32;
                        v65 = v47->f0x14_32;
                        v66 = v47->f0x8_32;
                        v67 = v_fmuladd32x4(v61, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v60, v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
                        v68 = v47->f0x18_32;
                        v69 = v_fmuladd32x4(v61, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmul32x4(v60, v_shuffle32x4(v66, v66, 0, 0, 0, 0))));
                        v45 = v34;
                        v70 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v46), *(uint128_u *)((void *)v47 + 48));
                        v71 = v_shuffle32x4(v_shuffle32x4(v69, v_shuffle32x4(v_fmuladd32x4(v61, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v60, v_shuffle32x4(v62, v62, 0, 0, 0, 0)))), v67, 0, 5, 2, 3), 4, 5, 2, 3), insert128(0x3f800000, as_u32(1.0f / v47->f0x11c_f32), 0, 32), 0, 1, 2, 4);
                        v72 = v_shuffle32x4(v69, v_shuffle32x4(v67, v69, 0, 0, 5, 4), 1, 0, 4, 6);
                    } else {
                        v73 = *(uint128_t *)((void *)v29 + 192);
                        v48 = *(uint128_t *)((void *)v29 + 144);
                        v49 = *(uint128_t *)((void *)v29 + 160);
                        v50 = *(uint128_t *)((void *)v29 + 176);
                        v74 = v29->f0x2c_32;
                        v75 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        sub_1451987d0(v29, local_118);
                        v76 = *(uint128_t *)&local_118[16];
                        v77 = *(uint128_t *)&local_118[32];
                        v70 = v_fmuladd32x4(v_shuffle64x2(v75, v75, 1, 3), 0x4200000042000000, v73);
                        v71 = v_shuffle32x4(v_shuffle32x4(v77, v_shuffle32x4(v76, *(uint128_u *)local_118, 4, 1, 6, 7), 4, 5, 2, 3), v74, 0, 1, 2, 4);
                        v72 = v_shuffle32x4(v77, v_shuffle32x4(v76, v77, 0, 0, 5, 4), 1, 0, 4, 6);
                    }
                    v78 = local_276;
                    v79 = local_240;
                    local_274 = v45;
                    local_168 = v70;
                    if (v78 == 0) {
                        local_258 = v71;
                        v80 = 0;
                    } else {
                        v81 = a2;
                        for (;;) {
                            if (v81->f0x38_64 != (uint64_t)v29) goto continue_b38;
                            if ((uint32_t)v45 == v81->f0x40_8) {
                                v82 = *(uint128_t *)v81;
                                v83 = *(uint128_t *)((void *)v81 + 16);
                                v84 = (uint32_t)v71;
                                v85 = v_shuffle32x4(v72, v72, 2, 2, 6, 6);
                                v86 = v_shuffle32x4(v72, v72, 1, 1, 5, 5);
                                v87 = *(uint128_t *)((void *)v81 + 32);
                                v88 = (uint32_t)v72;
                                v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
                                v90 = v_shuffle32x4(v71, v71, 3, 3, 7, 7);
                                v91 = v_fmuladd32x4(v89, v87, v_fmuladd32x4(v83, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v85, v82)));
                                v92 = v_fmuladd32x4(v87, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v89, v83, v_fmul32x4(v86, v82)));
                                local_258 = v_shuffle32x4(v_shuffle32x4(v92, v_shuffle32x4(v_fmuladd32x4(v86, v87, v_fmuladd32x4(v85, v83, v_fmul32x4(v82, v_shuffle32x4(v84, v84, 0, 0, 0, 0)))), v91, 0, 5, 2, 3), 4, 5, 2, 3), insert128(v90, as_u32(as_f32((uint32_t)v90) * v81->f0x30_f32), 0, 32), 0, 1, 2, 4);
                                v72 = v_shuffle32x4(v92, v_shuffle32x4(v91, v92, 0, 0, 5, 4), 1, 0, 4, 6);
                                v80 = 1;
                                goto L_b42;
                            }
                        continue_b38:
                            v93 = v79 - 1;
                            if (v79 != 1) {
                                v81 = (void *)v81 + 80;
                                v79 = v93;
                            } else {
                                break;
                            }
                        }
                        local_258 = v71;
                        v79 = v93;
                        v80 = 0;
                    }
                L_b42:
                    v94 = local_238;
                    v95 = local_198;
                    v96 = (uint32_t)v48;
                    v97 = local_188;
                    v98 = (uint32_t)v49;
                    v99 = v_fmuladd32x4(v97, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v95, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v94, v_shuffle32x4(v96, v96, 0, 0, 0, 0))));
                    v100 = (uint32_t)v50;
                    v101 = v_fmuladd32x4(v97, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v95, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v94, v_shuffle32x4(v98, v98, 0, 0, 0, 0))));
                    v102 = v_fmuladd32x4(v97, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v95, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v94, v_shuffle32x4(v100, v100, 0, 0, 0, 0))));
                    v103 = v_shuffle32x4(v102, v_shuffle32x4(v99, v101, 0, 5, 2, 3), 4, 5, 2, 3);
                    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 2, 0, 5, 6), v_shuffle32x4(v103, v103, 1, 2, 4, 5));
                    v105 = v_shuffle32x4(v_shuffle32x4(v99, v101, 4, 5, 2, 3), v102, 0, 5, 2, 3);
                    v106 = v_shuffle32x4(v105, v105, 1, 2, 4, 4);
                    v107 = v_fadd32x4(v104, v_shuffle32x4(v103, v103, 0, 1, 6, 4));
                    v108 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v103, v104), v107, 0, 1, 2, 7));
                    v109 = rsqrtps(v108);
                    v110 = v_shuffle32x4(v_shuffle32x4(v101, v102, 4, 5, 2, 3), v99, 2, 0, 5, 4);
                    v111 = v_fadd32x4(v106, v110);
                    v112 = v_fsub32x4(v110, v106);
                    v113 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v114 = v_shuffle32x4(v111, v112, 4, 1, 2, 3);
                    v115 = v_shuffle32x4(v111, v112, 0, 5, 2, 3);
                    v116 = v_shuffle32x4(v101, v101, 1, 1, 5, 5);
                    v117 = (uint32_t)v113;
                    v118 = (uint32_t)v99;
                    v119 = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
                    v120 = local_258;
                    v121 = v_shuffle32x4(v102, v102, 2, 2, 6, 6);
                    v122 = (uint32_t)v_fcmp_olt32x4(0, v107);
                    v123 = v_select32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v113, v113, 3, 3, 7, 7), v_shuffle32x4(v112, v108, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v119, v121) & v_fcmp_olt32x4(v116, v121), v_fmul32x4(v_shuffle32x4(v113, v113, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v111, v112, 1, 0, 6, 6), v108, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v119, v116), v_fmul32x4(v_shuffle32x4(v113, v113, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v115, v115, 1, 2), v108, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v114, v114, 0, 2, 5, 4), v108, 4, 1, 2, 3)))));
                    v124 = v_shuffle32x4(v99, v102, 0, 4, 1, 5);
                    v125 = v_shuffle32x4(v101, 0, 0, 4, 1, 5);
                    v126 = v_shuffle32x4(v_shuffle32x4(v99, v102, 2, 6, 3, 7), v_shuffle32x4(v101, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v127 = v_shuffle32x4(v124, v125, 0, 4, 1, 5);
                    v128 = v_shuffle32x4(v124, v125, 2, 6, 3, 7);
                    v129 = v_shuffle32x4(v72, v72, 2, 2, 6, 6);
                    v130 = (uint32_t)v120;
                    v131 = v_fmuladd32x4(v126, local_1c8, v_fmuladd32x4(v128, local_1b8, v_fmul32x4(v127, local_1a8)));
                    v132 = v_fmuladd32x4(v126, local_1f8, v_fmuladd32x4(v128, local_1e8, v_fmul32x4(v127, local_1d8)));
                    v133 = v_fmuladd32x4(v126, local_228, v_fmuladd32x4(v128, local_218, v_fmul32x4(v127, local_208)));
                    v134 = v_shuffle32x4(v72, v72, 1, 1, 5, 5);
                    v135 = (uint32_t)v72;
                    v136 = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
                    v137 = (uint32_t)v132;
                    v138 = v_fmuladd32x4(v134, v133, v_fmuladd32x4(v129, v132, v_fmul32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v131)));
                    v139 = v_fmuladd32x4(v136, v133, v_fmuladd32x4(v132, v_shuffle32x4(v120, v120, 1, 1, 5, 5), v_fmul32x4(v129, v131)));
                    v140 = (uint32_t)v131;
                    v141 = local_168;
                    v142 = v_fmuladd32x4(v133, v_shuffle32x4(v120, v120, 2, 2, 6, 6), v_fmuladd32x4(v132, v136, v_fmul32x4(v134, v131)));
                    v143 = (uint32_t)v133;
                    v144 = v_fmuladd32x4(v142, v_shuffle32x4(v133, v133, 1, 1, 5, 5), v_fmuladd32x4(v139, v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_fmul32x4(v138, v_shuffle32x4(v131, v131, 1, 1, 5, 5))));
                    v145 = (uint32_t)v141;
                    v146 = v_fmuladd32x4(v142, v_shuffle32x4(v133, v133, 2, 2, 6, 6), v_fmuladd32x4(v139, v_shuffle32x4(v132, v132, 2, 2, 6, 6), v_fmul32x4(v138, v_shuffle32x4(v131, v131, 2, 2, 6, 6))));
                    v147 = v_shuffle32x4(v146, v_shuffle32x4(v_fmuladd32x4(v142, v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_fmuladd32x4(v139, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_fmul32x4(v138, v_shuffle32x4(v140, v140, 0, 0, 0, 0)))), v144, 0, 5, 2, 3), 4, 5, 2, 3);
                    v148 = v_fmuladd32x4(v97, v_shuffle32x4(v141, v141, 2, 2, 6, 6), v_fmuladd32x4(v95, v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), local_238, local_178)));
                    v149 = v_shuffle32x4(v144, v146, 0, 0, 5, 4);
                    v150 = v_shuffle32x4(v120, v120, 3, 3, 7, 7);
                    ((fn_t)*(uint64_u *)(a1->f0x0_64 + 128))(v79, v147, v149, v45);
                    v151 = (struct s_140de0f50_33 *)a1->f0x488_64;
                    local_128 = v148;
                    local_148 = v_shuffle32x4(v147, v120, 0, 1, 2, 7);
                    local_138 = v123;
                    local_158 = v_shuffle32x4(v146, v149, 1, 0, 4, 6);
                    sub_144801bc0(v151, &local_128, &local_138, v150, &local_148, &local_158);
                    v152 = a1->f0x47c_32;
                    v15->f0xb_8 = v152;
                    v153 = *(uint8_t *)(a1->f0x488_64 + 8);
                    if ((v29->f0x26e_8 & 2) != 0) {
                        v154 = *(ptr_u *)((void *)v29 + (local_248 << 3) + 784);
                        v155 = *(uint128_t *)(v154 + 48);
                        v156 = *(uint128_t *)(v154 + 224);
                        v157 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v156, v156, 2, 0, 5, 7)), v_shuffle32x4(v155, v155, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v156, v156, 1, 2, 4, 7), v_shuffle32x4(v155, v155, 2, 0, 5, 7), *(uint128_u *)(v154 + 208)));
                    } else {
                        v157 = *(uint128_t *)((void *)v29 + 208);
                        v156 = *(uint128_t *)((void *)v29 + 224);
                    }
                    v158 = (struct s_140de0f50_43 *)local_268;
                    if (__builtin_expect(!!(v152 != v158->f0x0_32), 0)) {
                        v159 = v152;
                    } else {
                        sub_1456ea900(v158, (v152 < 2 ? 1 : v152 >> 1) + v152);
                        v159 = a1->f0x47c_32;
                    }
                    v160 = v159 + 1;
                    v161 = local_274;
                    v162 = v80 | (local_275 & 0xfe);
                    v163 = (void *)a1->f0x480_64;
                    a1->f0x47c_32 = v160;
                    v164 = v163 + (uint64_t)(uint32_t)v159 * 48;
                    *(ptr_u *)v164 = v27;
                    *(uint16_u *)(v164 + 8) = v161;
                    *(uint8_t *)(v164 + 10) = v153 - 1;
                    *(uint8_t *)(v164 + 11) = v162;
                    *(uint32_u *)(v164 + 12) = 0;
                    *(uint128_t *)(v164 + 16) = v157;
                    *(uint128_t *)(v164 + 32) = v156;
                    if (__builtin_expect(!!(0.004f > as_f32((uint32_t)v150)), 0)) {
                        v165 = (void *)local_260;
                        v166 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
                        v167 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
                        v168 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                        v169 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                        *(float_u *)v165 = f32_max_x86(*(float_u *)v165, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7))));
                    }
                    ((fn_t)*(uint64_u *)(a1->f0x0_64 + 136))(v163, v160, v161);
                    local_275 = v162;
                    v16 = (void *)local_268;
                } else {
                    v30 = (void *)local_260;
                    *(float_u *)v30 = f32_max_x86(*(float_u *)v30, 0.0f);
                }
            }
        continue_b13:
            v15 = (void *)v15 + 16;
        } while ((uint64_t)v15 != v21);
    }
    v170 = a1->f0x41c_32;
    if (v170 == 0) {
        return;
    }
    v171 = (void *)a1->f0x420_64;
    v172 = ((uint64_t)v170 << 4) + ((uint64_t)v170 << 7);
    v173 = 0;
    do {
        v174 = v171 + v173;
        v175 = v174 + 12;
        v176 = *(uint16_u *)v175;
        if ((v176 & 0x17) != 5) goto continue_140de1af0;
        v177 = a1->f0x470_64 + ((uint32_t)*(uint8_t *)(v174 + 77) << 4);
        v178 = (void *)(v177 + 10);
        if ((*(uint8_t *)v178 & 8) != 0 || *(uint8_t *)(v177 + 11) == 255) {
            v179 = (uint32_t)v176 | 0x10;
            *(uint16_u *)v175 = v179;
            v180 = (v179 & 0xffffff7d) | (((uint32_t)*(uint8_t *)v178 & 8) << 4);
            *(uint16_u *)v175 = v180;
            *(uint16_u *)v175 = (v180 & 0xfffffefd) | ((uint32_t)(*(uint8_t *)(v177 + 11) == 255) << 8);
        }
    continue_140de1af0:
        v173 = v173 + 144;
    } while (v172 != v173);
    return;
}

void sub_140de1b70(void *a1, struct s_140de1b70_1 *a2)
{
    uint8_t v1;
    struct s_140de1b70_32 *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_140de0cc0_0 *v5;
    uint128_t v6;
    struct s_140de1b70_35 *v7;
    uint128_t local_98;
    uint8_t local_88[65];
    uint128_t local_38;
    uint128_t local_28;

    v1 = a2->f0x5a_8;
    if (!(v1 == 0)) {
        if (v1 != 1) {
            return;
        }
        v2 = (struct s_140de1b70_32 *)a2->f0x20_64;
        v3 = (uint32_t)v2->f0x14_8 & 0x1f;
        if (v3 == 17 || (v2->f0x15_8 & 0x40) != 0) {
            return;
        }
        if (v2->f0x18_32 == 0) {
            return;
        }
        v4 = v2->f0x20_64;
        if ((uint32_t)v4 != 0) {
            return;
        }
        *(uint64_u *)local_88 = 0x3f800000;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[16] = 0x3f80000000000000;
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_88[40] = 0x3f800000;
        *(uint32_u *)&local_88[48] = 0x3f800000;
        if (v3 == 11) {
            local_28 = *(uint128_t *)((void *)v2 + 304);
            sub_140de0a70(v4, &local_28, &local_98);
            sub_140450720(local_88);
            *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_88 = v256(0, 0, 0, 0);
        } else {
            if (v3 != 6) {
                return;
            }
            *(uint32_u *)&local_88[48] = 0;
            v5 = (struct s_140de0cc0_0 *)v2->f0x60_64;
            if (v5 == NULL) {
                v6 = 0;
            } else {
                sub_140de0cc0(v5, &local_98);
                v6 = local_98;
            }
            local_38 = v6;
            sub_140de0a40(local_88, &local_38);
        }
        v7 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)v2->f0x18_16 << 4)) + 32);
        if ((v7->f0x26e_8 & 2) == 0) {
            *(ptr_u *)&local_88[56] = v7;
            *(uint8_t *)&local_88[64] = 0;
            sub_145718690(*(uint64_u *)a1, local_88);
        }
    } else {
        if (a2->f0x5b_8 == 21) {
            *(uint64_u *)local_88 = *(uint64_u *)a1;
            sub_140de04e0(local_88, a2->f0x0_64);
            sub_140de04e0(local_88, a2->f0x8_64);
        }
    }
    return;
}
