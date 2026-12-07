#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140984280.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194bd0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6c60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c39b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c4390.h"
#include "americas/src/sub_story/game/camera/camera_142447700.h"
#include "americas/src/sub_story/game/vfx/vfx_142449060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/renderer/renderer_14504d8b0.h"
#include "americas/src/sub_story/game/vfx/vfx_145434920.h"
#include "americas/src/sub_story/game/physics/physics_145434ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_145434d50.h"

void sub_140984280(struct class_146546070 *a1, struct s_140984280_1 *a2, struct s_140984280_2 *a3, struct s_140984280_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v4, *v5, *v13, *v21, *v24, *v25, *v26, *v27, *v29, *v30, *v33, *v39, *v44, *v47;
    struct s_144dd33e0_1 *v2;
    uint32_t v3, v11, v18, v19, v34, v37, v40, v41, v42;
    uint8_t v6, v7, v8, v9, v15, v16, v22, v45;
    uint64_t v10, v12, v14, v28, v32;
    struct s_140984280_1 *v17;
    struct s_140984280_32 *v20, *v43;
    bool v23, v31, v46;
    uint16_t v35, v36, v38;
    uint8_t local_d8[48];
    uint8_t local_a8[16];
    uint8_t local_98[64];

    v1 = (void *)a2->f0x0_64;
    v2 = (struct s_144dd33e0_1 *)a2->f0x8_64;
    v3 = (uint32_t)sub_144dd3460(v1, v2);
    if (__builtin_expect(!!(v3 == 16), 0)) {
        if ((uint8_t)sub_144dd33e0(v1, v2, 16, 0) == 0) {
            v4 = NULL;
        } else {
            v4 = (void *)a2->f0x0_64;
        }
        sub_140984770(a3, ((struct s_140194bd0_0 *)(local_a8)));
        v5 = ((char *)(v4)) + 22;
        v6 = *(uint8_t *)v5;
        v7 = v6;
        if (v6 == 0) {
            v8 = 255;
            v9 = 255;
        } else {
            v10 = *(uint64_u *)&local_a8[8];
            v11 = *(uint32_u *)&local_a8[4] & 0x7fffffff;
            v12 = (uint64_t)&local_a8[8] + v10;
            v13 = ((char *)(v4)) + 44;
            v8 = 255;
            v14 = 0;
            do {
                if (*(uint8_t *)(((char *)(v13)) - 10) == 0) goto continue_b11;
                v15 = *(uint8_t *)a6;
                if (v11 <= v15) goto continue_b11;
                if (*(uint32_u *)v13 == *(uint32_u *)((v10 == 1 ? 0 : v12) + ((uint64_t)v15 << 2))) {
                    v16 = (uint64_t)v15 + 1;
                    *(uint8_t *)a6 = v16;
                    v7 = *(uint8_t *)v5;
                    v8 = v8 == 255 ? (uint32_t)v15 : (uint32_t)v8;
                }
            continue_b11:
                v14 = v14 + 1;
                v17 = (struct s_140984280_1 *)(uint64_t)v7;
                v13 = ((char *)(v13)) + 24;
            } while (v14 < (uint64_t)v17);
            if (v8 == 255) {
                v9 = 255;
            } else {
                v9 = *(uint8_t *)a6;
            }
        }
        v18 = a3->f0x20_32;
        v19 = a3->f0x1c_32;
        v20 = (struct s_140984280_32 *)a3->f0x0_64;
        v21 = ((char *)((void *)a3)) + 8;
        v22 = *(uint8_t *)a5;
        v23 = v20 == NULL;
        *(ptr_u *)local_98 = v20;
        if (!v23) {
            sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v20->f0x30_64 + 16))));
        }
        *(uint32_u *)&local_98[24] = a3->f0x18_32;
        *(uint128_u *)&local_98[8] = *(uint128_u *)v21;
        *(uint32_u *)&local_98[28] = v19;
        *(uint32_u *)&local_98[32] = v18;
        *(uint32_u *)&local_98[36] = 0;
        *(uint8_t *)&local_98[40] = 0;
        *(uint8_t *)&local_98[41] = v22;
        *(uint8_t *)&local_98[42] = v8;
        *(uint8_t *)&local_98[43] = v9;
        sub_140984af0(a1, ((struct s_1404f09f0_1 *)(local_98)), ((struct s_140984af0_2 *)(a4)));
        v24 = (void *)a5;
        *(uint8_t *)v24 = *(uint8_t *)v24 + 1;
        if (!v23) {
            sub_144dd1d70(((struct s_1403b4f50_33 *)(v20->f0x30_64)));
        }
        sub_1402a6b70(((struct s_140194bd0_0 *)(local_a8)));
        sub_1402a6e30(((struct s_140194bd0_0 *)(local_a8)));
    } else if (v3 == 262) {
        if ((uint8_t)sub_144dd33e0(v1, v2, 262, 0) == 0) {
            v25 = NULL;
        } else {
            v25 = (void *)a2->f0x0_64;
        }
        v26 = ((char *)(v25)) + 8;
        if (__builtin_expect(!!(*(uint8_t *)v26 == 0), 1)) {
            return;
        }
        *(ptr_u *)&local_98[56] = ((char *)((void *)a4)) + 20;
        v27 = ((char *)(v25)) + 28;
        v28 = 0;
        do {
            *(uint128_t *)local_a8 = 0;
            v29 = ((char *)(v27)) - 12;
            sub_144e59620(*(uint32_u *)v29, ((struct s_140194450_2 *)(local_a8)));
            v30 = *(ptr_u *)local_a8;
            v31 = v30 == NULL;
            if (__builtin_expect(!!(!v31), 0)) {
                if ((uint8_t)sub_144dd33e0(v30, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_a8[8])), 262, 0) != 0) goto L_140984592;
            }
            v32 = sub_144e66270(*(uint32_u *)v29);
            sub_1409846d0(((struct s_1400525e0_35 *)(a3->f0x0_64)), local_98, *(uint8_t *)a5);
            if ((uint32_t)v32 != *(uint32_u *)local_98) goto continue_b36;
            if (__builtin_expect(!!(v31), 1)) {
                v33 = (void *)a5;
                *(uint8_t *)v33 = *(uint8_t *)v33 + 1;
                goto continue_b36;
            }
        L_140984592:
            *(uint64_u *)local_98 = a4->f0x0_64;
            *(uint32_u *)&local_98[7] = a4->f0x7_32;
            *(uint64_u *)&local_98[12] = 8;
            v34 = a4->f0x10_32;
            if (__builtin_expect(!!(v34 != 0), 0)) {
                if (__builtin_expect(!!(v34 > 8), 0)) {
                    *(uint32_u *)&local_98[12] = v34;
                    memcpy(&local_98[20], ((void *)(*(uint64_u *)&local_98[56])), (uint64_t)v34 << 2);
                    *(uint32_u *)&local_98[16] = v34;
                } else if (v34 != 1) {
                    memcpy(&local_98[20], ((void *)(*(uint64_u *)&local_98[56])), (uint64_t)v34 << 2);
                    *(uint32_u *)&local_98[16] = v34;
                } else {
                    *(uint32_u *)&local_98[20] = *(uint32_u *)*(uint64_u *)&local_98[56];
                    *(uint32_u *)&local_98[16] = v34;
                }
            }
            *(float_u *)local_98 = *(float_u *)local_98 + *(float_u *)(((char *)(v27)) - 8);
            *(uint16_u *)&local_98[4] = *(uint16_u *)&local_98[4] + *(uint16_u *)(((char *)(v27)) - 4);
            v35 = *(uint16_u *)&local_98[6];
            v36 = *(uint16_u *)(((char *)(v27)) - 2);
            *(uint16_u *)&local_98[6] = v35 > v36 ? (uint32_t)v35 : (uint32_t)v36;
            v37 = *(uint32_u *)&local_98[8];
            v38 = *(uint16_u *)v27;
            *(uint16_u *)&local_98[8] = (uint16_t)v37 < v38 ? v37 : (uint32_t)v38;
            v39 = ((char *)(v27)) - 16;
            if (__builtin_expect(!!((uint32_t)sub_144e66270(*(uint32_u *)v39) != 0), 0)) {
                v40 = *(uint32_u *)&local_98[16];
                if (v40 != *(uint32_u *)&local_98[12]) {
                    *(uint32_u *)&local_98[16] = v40 + 1;
                    *(uint32_u *)(local_d8 + ((uint64_t)v40 << 2) + 84) = *(uint32_u *)v39;
                }
            }
            sub_140984280(a1, ((struct s_140013a90_1 *)(local_a8)), a3, ((struct s_140984280_3 *)(local_98)), a5, a6);
        continue_b36:
            v28 = v28 + 1;
            v27 = ((char *)(v27)) + 20;
        } while (v28 < *(uint8_t *)v26);
    } else {
        v41 = a3->f0x20_32;
        v42 = a3->f0x1c_32;
        v43 = (struct s_140984280_32 *)a3->f0x0_64;
        v44 = ((char *)((void *)a3)) + 8;
        v45 = *(uint8_t *)a5;
        *(ptr_u *)local_98 = v43;
        v46 = v43 == NULL;
        if (!v46) {
            sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v43->f0x30_64 + 16))));
        }
        *(uint32_u *)&local_98[24] = a3->f0x18_32;
        *(uint128_u *)&local_98[8] = *(uint128_u *)v44;
        *(uint32_u *)&local_98[28] = v42;
        *(uint32_u *)&local_98[32] = v41;
        *(uint32_u *)&local_98[36] = 0;
        *(uint8_t *)&local_98[40] = 0;
        *(uint8_t *)&local_98[41] = v45;
        *(uint16_u *)&local_98[42] = 0xffff;
        sub_140984af0(a1, ((struct s_1404f09f0_1 *)(local_98)), ((struct s_140984af0_2 *)(a4)));
        v47 = (void *)a5;
        *(uint8_t *)v47 = *(uint8_t *)v47 + 1;
        if (!v46) {
            sub_144dd1d70(((struct s_1403b4f50_33 *)(v43->f0x30_64)));
        }
    }
    return;
}

void sub_1409846d0(struct s_144d9e2f0_0 *a1, void *a2, uint32_t a3)
{
    struct s_1407c5210_0 *v1;
    uint64_t v2;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;

    *(uint32_u *)a2 = 0;
    sub_140092750(&local_28, sub_144d9e2f0(a1, 0xdb131063));
    v1 = (struct s_1407c5210_0 *)local_28;
    local_30 = 1;
    *(uint64_u *)local_38 = 0;
    sub_1407c5210(v1, ((struct s_140194bd0_0 *)(local_38)));
    if ((*(uint32_u *)&local_38[4] & 0x7fffffff) > a3) {
        v2 = local_30;
        *(uint32_u *)a2 = *(uint32_u *)((v2 != 1 ? (uint64_t)&local_30 + v2 : 0) + ((uint64_t)a3 << 2));
    }
    sub_1402a6b70(((struct s_140194bd0_0 *)(local_38)));
    sub_1402a6e30(((struct s_140194bd0_0 *)(local_38)));
    return;
}

void sub_140984770(struct s_140984770_0 *a1, struct s_140984770_1 *a2)
{
    struct s_144d9e2f0_0 *v1;
    struct s_1407c5210_0 *v2;
    uint32_t v3, v6, v8, v11, v13, v22, v27, v33;
    uint8_t v4, v5;
    int64_t v7, v9, v10, v14, v15, v16, v17, v21, v24, v28, v29, v30, v31, v34, v35, v36, v37;
    void *v12, *v23;
    int32_t v18, v25;
    struct s_140984770_32 *v19, *v20;
    struct s_140984770_33 *v26;
    struct s_1407c5210_0 *v32;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[24];

    a2->f0x8_64 = 1;
    a2->f0x0_64 = 0;
    if (a1->f0x2a_8 != 255) {
        if (a1->f0x2b_8 != 255) {
            v1 = (struct s_144d9e2f0_0 *)a1->f0x0_64;
            *(ptr_u *)&local_58[8] = ((char *)((void *)a2)) + 8;
            sub_140092750(local_70, sub_144d9e2f0(v1, 0x3a7104bf));
            v2 = ((struct s_14035c1a0_32 *)(*(ptr_u *)local_70));
            *(uint64_u *)local_58 = 1;
            *(uint64_u *)local_60 = 0;
            sub_1407c5210(v2, ((struct s_140194bd0_0 *)(local_60)));
            v3 = *(uint32_u *)&local_60[4] & 0x7fffffff;
            v4 = a1->f0x2a_8;
            if (v3 <= (uint32_t)v4) goto L_b32;
            v5 = a1->f0x2b_8;
            if (v3 < (uint32_t)v5) goto L_b32;
            *(ptr_u *)&local_58[16] = a2;
            local_68 = 1;
            *(uint64_u *)local_70 = 0;
            if (__builtin_expect(!!(v4 < v5), 1)) {
                v6 = v4;
                do {
                    v7 = *(uint64_u *)local_58;
                    v9 = v7 == 1 ? 0 : v7 + (uint64_t)local_58;
                    v8 = *(uint32_u *)&local_70[4];
                    if (v8 != *(uint32_u *)local_70) {
                        v10 = v8;
                        goto continue_b18;
                    }
                    v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                    v12 = (void *)sub_142447f50(v11);
                    v13 = *(uint32_u *)&local_70[4];
                    if (v13 != 0) {
                        v14 = local_68;
                        memcpy(v12, ((void *)(v14 != 1 ? v14 + (uint64_t)&local_68 : 0)), (uint64_t)v13 << 2);
                    }
                    v15 = local_68;
                    v16 = v15 + (uint64_t)&local_68;
                    if (__builtin_expect(!!(((v16 == 0) | (v15 == 1)) == 0), 0)) {
                        v17 = *(uint64_u *)&g_149e4ff18;
                        if (((v17 <= v16) & (v17 != 0) & (v17 + 0x1000000 > v16)) == 0) {
                            sub_144d9c130(v16);
                        } else {
                            v18 = *(uint32_u *)&g_149e4ff10;
                            if (v18 != 0) {
                                v19 = ((struct s_14000d780_32 *)(*(ptr_u *)&g_149e4ff08));
                                v20 = v19;
                                v21 = ((uint64_t)(uint32_t)v18 << 3) + ((uint64_t)(uint32_t)v18 << 4);
                                for (;;) {
                                    if (v20->f0x0_64 == v16) {
                                        v20->f0x10_8 = 0;
                                        break;
                                    }
                                    if (v21 == 24) break;
                                    v20 = ((struct s_14000d780_32 *)(((char *)((void *)v20)) + 24));
                                    v21 = v21 - 24;
                                }
                                if (v18 >= 1) {
                                    v22 = v18 - 1;
                                    v23 = ((char *)((void *)v19)) + (uint64_t)v22 * 24;
                                    if (*(uint64_u *)v23 == v16) {
                                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v23)) + 8);
                                        *(uint32_u *)&g_149e4ff10 = v22;
                                    }
                                }
                            }
                        }
                    }
                    sub_1402a6d50(&local_68, v12);
                    *(uint32_u *)local_70 = v11;
                    v10 = *(uint32_u *)&local_70[4];
                continue_b18:
                    v24 = local_68;
                    v25 = v6 + 1;
                    *(uint32_u *)&local_70[4] = v10 + 1;
                    *(uint32_u *)((v24 != 1 ? v24 + (uint64_t)&local_68 : 0) + ((uint64_t)(uint32_t)v10 << 2)) = *(uint32_u *)(v9 + ((uint64_t)v6 << 2));
                    v6 = v25;
                } while ((int32_t)v6 < (int8_t)a1->f0x2b_8);
            }
            v26 = ((struct s_140194bd0_0 *)(*(ptr_u *)&local_58[16]));
            if ((void *)local_70 != v26) {
                v27 = *(uint32_u *)&local_70[4];
                v26->f0x4_32 = 0;
                if (v27 != 0) {
                    v29 = (uint64_t)v27 << 2;
                    v28 = local_68;
                    v30 = v28 == 1 ? 0 : (uint64_t)&local_68 + v28;
                    sub_1402a6c60(v26, v27);
                    v31 = v26->f0x8_64;
                    memcpy(((void *)(v31 == 1 ? 0 : *(uint64_u *)&local_58[8] + v31)), ((void *)(v30)), v29);
                    v26->f0x4_32 = v27;
                }
            }
            sub_1402a6b70(((struct s_140194bd0_0 *)(local_70)));
            sub_1402a6e30(((struct s_140194bd0_0 *)(local_70)));
            goto L_b32;
        }
    }
    if (a1->f0x29_8 != 255) {
        return;
    }
    sub_140092750(local_70, sub_144d9e2f0(((struct s_1400525e0_35 *)(a1->f0x0_64)), 0x3a7104bf));
    v32 = ((struct s_14035c1a0_32 *)(*(ptr_u *)local_70));
    *(uint64_u *)local_58 = 1;
    *(uint64_u *)local_60 = 0;
    sub_1407c5210(v32, ((struct s_140194bd0_0 *)(local_60)));
    if ((void *)local_60 != a2) {
        v33 = *(uint32_u *)&local_60[4];
        a2->f0x4_32 = 0;
        if (v33 != 0) {
            v34 = *(uint64_u *)local_58;
            v35 = (uint64_t)v33 << 2;
            v36 = v34 == 1 ? 0 : (uint64_t)local_58 + v34;
            sub_1402a6c60(a2, v33);
            v37 = a2->f0x8_64;
            memcpy(((void *)(v37 == 1 ? 0 : (uint64_t)&a2->f0x8_64 + v37)), ((void *)(v36)), v35);
            a2->f0x4_32 = v33;
        }
    }
L_b32:
    sub_1402a6b70(((struct s_140194bd0_0 *)(local_60)));
    sub_1402a6e30(((struct s_140194bd0_0 *)(local_60)));
    return;
}

void sub_140984af0(struct class_146546070 *a1, struct s_140984af0_1 *a2, struct s_140984af0_2 *a3)
{
    uint32_t v1, v2, v4, v6, v7, v9, v12, v13, v14, v17, v18, v20, v21, v23, v25, v26, v27, v28, v29,
        v31, v32, v33, v38, v41, v55, v56, v58, v62, v64, v65, v66, v71;
    uint64_t v3, v10, v16, v19, v24, v34, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v59, v76,
        v77;
    void *v5, *v15, *v22, *v30, *v36, *v37, *v39, *v40, *v51, *v53, *v54, *v57, *v60, *v68, *v69, *v70,
        *v72, *v73, *v74;
    uint8_t v8;
    uint128_t v11, v61, v63;
    struct s_140984af0_32 *v35;
    struct s_140984af0_33 *v67;
    struct s_140984af0_35 *v75;
    uint8_t local_130[8];
    uint8_t local_128[8];
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_108[10];
    uint8_t local_f8[20];
    uint8_t local_e4[8];
    uint8_t local_c0[36];
    uint8_t local_98[32];

    v1 = (uint32_t)sub_1409852f0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 80)), a2);
    if (__builtin_expect(!!(v1 == -1), 0)) {
        ((struct class_1461d74b0 *)((struct class_1461d74b0 *)local_108))->ctor(a1, *(uint32_u *)&g_14abbef44);
        *(uint8_t *)&local_108[9] = 1;
        if (__builtin_expect(!!(a3 != NULL), 0)) {
            *(uint32_u *)&local_f8[7] = a3->f0x7_32;
            *(uint64_u *)local_f8 = a3->f0x0_64;
            if ((void *)local_f8 != a3) {
                *(uint32_u *)&local_f8[16] = 0;
                v2 = a3->f0x10_32;
                if (v2 != 0) {
                    if (*(uint32_u *)&local_f8[12] < v2) {
                        *(uint32_u *)&local_f8[12] = v2;
                    }
                    if (__builtin_expect(!!(v2 != 1), 1)) {
                        if (__builtin_expect(!!(v2 != 2), 0)) {
                            memcpy(local_e4, ((char *)((void *)a3)) + 20, (uint64_t)v2 << 2);
                        } else {
                            *(uint64_u *)local_e4 = a3->f0x14_64;
                        }
                    } else {
                        *(uint32_u *)local_e4 = a3->f0x14_32;
                    }
                    *(uint32_u *)&local_f8[16] = v2;
                }
            }
            *(uint8_t *)&local_f8[10] = 1;
        }
        for (;;) {
            if (a1->f0x50_32 == 0) {
                v3 = 0;
            } else {
                v4 = (uint32_t)sub_145434920(a2);
                if (__builtin_expect(!!(v4 == 0), 0)) {
                    v5 = ((char *)((void *)a2)) + 28;
                    *(v256_u *)local_98 = v256(0, 0, 0, 0);
                    sub_145434ae0(((struct s_140d6b210_32 *)(local_98)), ((struct s_1400525e0_35 *)(a2->f0x0_64)), 8);
                    sub_145434ae0(((struct s_140d6b210_32 *)(local_98)), ((struct s_1400525e0_35 *)(v5)), 4);
                    sub_140985590(((struct s_140985590_0 *)(local_98)), ((struct s_140007b80_0 *)(&local_118)));
                    v6 = local_118;
                } else {
                    v6 = v4;
                }
                v7 = a1->f0x50_32;
                v8 = (uint8_t)v6 & 0x7f;
                v9 = (v7 - 1) & (v6 >> 7);
                v3 = v7;
                for (;;) {
                    v10 = a1->f0x58_64 + (uint64_t)v9 * 2576;
                    v11 = *(uint128_t *)v10;
                    v12 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v11));
                    if (__builtin_expect(!!(v12 != 0), 0)) {
                        local_120 = v10 + 16;
                        v13 = (uint16_t)v12;
                        for (;;) {
                            v14 = ctz32(v13);
                            *(uint32_u *)local_130 = v13;
                            v15 = (void *)(v14 * 160 + local_120);
                            *(uint32_u *)local_128 = (uint32_t)sub_145434920(((struct s_1404f09f0_1 *)(v15)));
                            v16 = sub_145434920(a2);
                            if (*(uint32_u *)local_128 == 0 || (uint32_t)v16 == 0) {
                                if (*(uint64_u *)v15 != a2->f0x0_64) goto L_b67;
                                v17 = *(uint32_u *)(((char *)(v15)) + 28);
                                v18 = a2->f0x1c_32;
                            } else {
                                v19 = sub_145434920(((struct s_1404f09f0_1 *)(v15)));
                                v18 = (uint32_t)sub_145434920(a2);
                                v17 = v19;
                            }
                            if (__builtin_expect(!!(v17 == v18), 0)) {
                                v20 = v14 | (v9 << 4);
                                v21 = a1->f0x50_32 << 4;
                                if (v20 == v21) {
                                    ((struct class_1461d74b0 *)((struct class_1461d74b0 *)local_108))->dtor();
                                    return;
                                }
                                v22 = (void *)a1->f0x58_64;
                                v23 = v21 - 1;
                                v24 = v20;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)((uint32_t)v24 >> 4) * 2576 + ((uint32_t)v24 & 0xf)))) {
                                        ((struct class_1461d74b0 *)((struct class_1461d74b0 *)local_108))->dtor();
                                        return;
                                    }
                                    if (v23 != (uint32_t)v24) {
                                        v24 = (uint32_t)(v24 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                ((struct class_1461d74b0 *)((struct class_1461d74b0 *)local_108))->dtor();
                                return;
                            }
                        L_b67:
                            v25 = *(uint32_u *)local_130;
                            v26 = (v25 - 1) & v25;
                            if (v26 == 0) break;
                            v13 = v26;
                        }
                        v11 = *(uint128_t *)v10;
                        v3 = a1->f0x50_32;
                    }
                    v27 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                    if (v27 != 0) break;
                    v9 = (v9 + 1) & (uint32_t)(v3 - 1);
                }
                if (__builtin_expect(!!(a1->f0x54_32 != (uint32_t)v3 * 1392 / 100), 1)) {
                    v28 = ctz32(v27);
                    *(uint8_t *)(v10 + v28) = v8;
                    a1->f0x54_32 = a1->f0x54_32 + 1;
                    v29 = (v9 << 4) | v28;
                    v30 = (void *)a1->f0x58_64;
                    v31 = a1->f0x50_32 << 4;
                    if (v29 == v31) {
                        v32 = v29;
                    } else {
                        v32 = v29;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)(v32 >> 4) * 2576 + (v32 & 0xf)))) break;
                            v33 = v32 + 1;
                            if (v31 == v33) {
                                v32 = v31;
                                break;
                            }
                            v32 = v33;
                        }
                    }
                    v34 = (v32 & 0xf) * 160 + ((uint64_t)v30 + (uint64_t)(v32 >> 4) * 2576);
                    v35 = (struct s_140984af0_32 *)a2->f0x0_64;
                    *(ptr_u *)(v34 + 16) = v35;
                    if (v35 != NULL) {
                        sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v35->f0x30_64 + 16))));
                    }
                    v36 = (void *)(v34 + 64);
                    *(uint32_u *)(v34 + 56) = a2->f0x28_32;
                    *(v256_u *)(v34 + 24) = *(v256_u *)(((char *)((void *)a2)) + 8);
                    *(ptr_u *)v36 = (void *)&g_146187b70;
                    *(uint16_u *)(v34 + 72) = *(uint16_u *)&local_108[8];
                    *(ptr_u *)v36 = (void *)&g_1461d74b0;
                    *(uint64_u *)(v34 + 80) = *(uint64_u *)local_f8;
                    *(uint32_u *)(v34 + 87) = *(uint32_u *)&local_f8[7];
                    v37 = (void *)(v34 + 92);
                    *(uint64_u *)v37 = 8;
                    v38 = *(uint32_u *)&local_f8[16];
                    if (__builtin_expect(!!(v38 != 0), 0)) {
                        if (v38 > 8) {
                            *(uint32_u *)v37 = v38;
                        }
                        v39 = (void *)(v34 + 100);
                        if (__builtin_expect(!!(v38 != 1), 0)) {
                            if (__builtin_expect(!!(v38 != 2), 0)) {
                                memcpy(v39, local_e4, (uint64_t)v38 << 2);
                            } else {
                                *(uint64_u *)v39 = *(uint64_u *)local_e4;
                            }
                        } else {
                            *(uint32_u *)v39 = *(uint32_u *)local_e4;
                        }
                        *(uint32_u *)(v34 + 96) = v38;
                    }
                    v40 = (void *)(v34 + 136);
                    *(uint128_u *)v40 = 0;
                    sub_140985a80(((struct s_140003fc0_0 *)(v40)), ((struct s_1400095e0_32 *)(local_c0)));
                    *(uint32_u *)(v34 + 168) = *(uint32_u *)&local_c0[32];
                    *(uint128_u *)(v34 + 152) = *(uint128_u *)&local_c0[16];
                    break;
                }
            }
            *(uint64_u *)local_130 = a1->f0x58_64;
            v41 = ((uint32_t)v3 * 1392 / 100) << 1;
            v42 = mulhi_u64((uint64_t)(v41 < 17 ? 16 : v41) * 100 + 86, 0x2f149902f149903) - 1;
            v43 = (v42 >> 1) | v42;
            v44 = (v43 >> 2) | v43;
            v45 = (v44 >> 4) | v44;
            v46 = (v45 >> 8) | v45;
            v47 = ((v46 >> 16) | v46) + 1;
            v48 = (v47 >> 4) * 2576;
            v49 = sub_144d9c140(16, v48);
            a1->f0x58_64 = v49;
            a1->f0x50_32 = (uint32_t)(v47 >> 4);
            v50 = 0;
            do {
                *(uint64_u *)(v49 + v50) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v49 + v50))) + 8) = 0x8080808080808080;
                v50 = v50 + 2576;
            } while (v48 != v50);
            if (__builtin_expect(!!((uint32_t)v3 != 0), 0)) {
                v51 = *(ptr_u *)local_130;
                *(ptr_u *)local_128 = ((char *)(v51)) + (uint64_t)(uint32_t)v3 * 2576;
                for (;;) {
                    local_120 = (uint64_t)v51 + 16;
                    v52 = 0;
                    do {
                        v53 = ((char *)(v51)) + v52;
                        if (sub_overflow_s8(0, *(uint8_t *)v53)) goto continue_b32;
                        v54 = (void *)(v52 * 160 + local_120);
                        v55 = (uint32_t)sub_145434920(((struct s_1404f09f0_1 *)(v54)));
                        if (__builtin_expect(!!(v55 == 0), 0)) {
                            *(v256_u *)local_98 = v256(0, 0, 0, 0);
                            sub_145434ae0(((struct s_140d6b210_32 *)(local_98)), ((struct s_1400525e0_35 *)(*(uint64_u *)v54)), 8);
                            sub_145434ae0(((struct s_140d6b210_32 *)(local_98)), ((struct s_1400525e0_35 *)(((char *)(v54)) + 28)), 4);
                            sub_140985590(((struct s_140985590_0 *)(local_98)), ((struct s_140007b80_0 *)(&local_118)));
                            v56 = local_118;
                        } else {
                            v56 = v55;
                        }
                        v57 = (void *)a1->f0x58_64;
                        v58 = a1->f0x50_32 - 1;
                        v59 = (v56 >> 7) & v58;
                        v60 = ((char *)(v57)) + v59 * 2576;
                        v61 = *(uint128_t *)v60;
                        v62 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                        if (v62 == 0) {
                            for (;;) {
                                v59 = ((uint32_t)v59 + 1) & v58;
                                v60 = ((char *)(v57)) + v59 * 2576;
                                v63 = *(uint128_t *)v60;
                                v64 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                                if (v64 != 0) {
                                    v65 = v64;
                                    break;
                                }
                            }
                        } else {
                            v65 = v62;
                        }
                        v66 = ctz32(v65);
                        *(uint8_t *)(((char *)(v60)) + v66) = (uint8_t)v56 & 0x7f;
                        v67 = ((struct s_140984af0_33 *)(*(ptr_u *)v54));
                        v68 = ((char *)(v60)) + v66 * 160;
                        *(ptr_u *)(((char *)(v68)) + 16) = v67;
                        if (v67 != NULL) {
                            sub_144e4e0f0(((struct s_144dd1d70_32 *)(*(uint64_u *)(v67->f0x30_64 + 16))));
                        }
                        *(uint32_u *)(((char *)(v68)) + 56) = *(uint32_u *)(((char *)(v54)) + 40);
                        *(v256_u *)(((char *)(v68)) + 24) = *(v256_u *)(((char *)(v54)) + 8);
                        v69 = ((char *)(v68)) + 64;
                        *(ptr_u *)v69 = (void *)&g_146187b70;
                        *(uint16_u *)(((char *)(v68)) + 72) = *(uint16_u *)(((char *)(v54)) + 56);
                        *(ptr_u *)v69 = (void *)&g_1461d74b0;
                        *(uint64_u *)(((char *)(v68)) + 80) = *(uint64_u *)(((char *)(v54)) + 64);
                        *(uint32_u *)(((char *)(v68)) + 87) = *(uint32_u *)(((char *)(v54)) + 71);
                        v70 = ((char *)(v68)) + 92;
                        *(uint64_u *)v70 = 8;
                        v71 = *(uint32_u *)(((char *)(v54)) + 80);
                        if (v71 != 0) {
                            v72 = ((char *)(v54)) + 84;
                            if (__builtin_expect(!!(v71 > 8), 0)) {
                                *(uint32_u *)v70 = v71;
                                v73 = ((char *)(v68)) + 100;
                            } else {
                                v73 = ((char *)(v68)) + 100;
                                if (__builtin_expect(!!(v71 == 1), 1)) {
                                    *(uint32_u *)v73 = *(uint32_u *)v72;
                                    goto L_b29;
                                }
                            }
                            memcpy(v73, v72, (uint64_t)v71 << 2);
                        L_b29:
                            *(uint32_u *)(((char *)(v68)) + 96) = v71;
                        }
                        v74 = ((char *)(v68)) + 136;
                        *(uint128_u *)v74 = 0;
                        sub_140985a80(((struct s_140003fc0_0 *)(v74)), ((struct s_1400095e0_32 *)(((char *)(v54)) + 120)));
                        *(uint32_u *)(((char *)(v68)) + 168) = *(uint32_u *)(((char *)(v54)) + 152);
                        *(uint128_u *)(((char *)(v68)) + 152) = *(uint128_u *)(((char *)(v54)) + 136);
                        *(uint8_t *)v53 = 128;
                        ((struct class_1461d74b0 *)((struct class_1461d74b0 *)((uint64_t)v54 + 48)))->dtor();
                        v75 = ((struct s_1400193b0_32 *)(*(ptr_u *)v54));
                        if (v75 != NULL) {
                            sub_144dd1d70(((struct s_1403b4f50_33 *)(v75->f0x30_64)));
                        }
                    continue_b32:
                        v52 = v52 + 1;
                    } while (v52 != 16);
                    v51 = ((char *)(v51)) + 2576;
                    if ((uint64_t)v51 == *(uint64_u *)local_128) break;
                }
            }
            v76 = *(uint64_u *)local_130;
            if (v76 != 0) {
                sub_144d9c130(v76);
            }
        }
        ((struct class_1461d74b0 *)((struct class_1461d74b0 *)local_108))->dtor();
    } else {
        v77 = (v1 & 0xf) * 160 + ((uint64_t)(v1 >> 4) * 2576 + a1->f0x58_64);
        *(uint8_t *)(v77 + 73) = 4;
        if (*(uint64_u *)(v77 + 16) == a2->f0x0_64) {
            *(uint32_u *)(v77 + 48) = a2->f0x20_32;
        }
    }
    return;
}

int32_t sub_1409852f0(struct s_1409852f0_0 *a1, struct s_1409852f0_1 *a2)
{
    uint32_t v1, v2, v3, v5, v8, v10, v11, v16, v17;
    uint128_t v4, v7;
    uint64_t v6, v13, v14, v15;
    void *v9, *v12;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_78[32];

    if (a1->f0x0_32 == 0) {
        return 0xffffffff;
    }
    v1 = (uint32_t)sub_145434920(a2);
    if (v1 != 0) {
        v2 = v1;
    } else {
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        sub_145434ae0(((struct s_140d6b210_32 *)(local_78)), ((struct s_1400525e0_35 *)(a2->f0x0_64)), 8);
        sub_145434ae0(((struct s_140d6b210_32 *)(local_78)), ((struct s_1400525e0_35 *)(((char *)((void *)a2)) + 28)), 4);
        sub_140985590(((struct s_140985590_0 *)(local_78)), ((struct s_140007b80_0 *)(&local_88)));
        v2 = local_88;
    }
    v3 = a1->f0x0_32;
    local_90 = (uint64_t)a1;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = (v3 - 1) & (v2 >> 7);
    for (;;) {
        v6 = a1->f0x8_64 + (uint64_t)v5 * 2576;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v8 != 0), 0)) {
            v9 = (void *)(v6 + 16);
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                v12 = ((char *)(v9)) + v11 * 160;
                v13 = sub_145434920(((struct s_1404f09f0_1 *)(v12)));
                v14 = sub_145434920(a2);
                if (__builtin_expect(!!((uint32_t)v13 == 0 || (uint32_t)v14 == 0), 1)) {
                    if (*(uint64_u *)v12 != a2->f0x0_64) goto continue_b15;
                    if (*(uint32_u *)(((char *)(v12)) + 28) != a2->f0x1c_32) goto continue_b15;
                } else {
                    v15 = sub_145434920(((struct s_1404f09f0_1 *)(v12)));
                    if ((uint32_t)v15 != (uint32_t)sub_145434920(a2)) goto continue_b15;
                }
                return v11 | (v5 << 4);
            continue_b15:
                v16 = (v10 - 1) & v10;
                v10 = v16;
            } while (v10 != 0);
            v7 = *(uint128_t *)v6;
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            v17 = 0xffffffff;
            break;
        }
        a1 = (struct s_1409852f0_0 *)local_90;
        v5 = (v5 + 1) & (a1->f0x0_32 - 1);
    }
    return v17;
}

void sub_140985480(struct s_140985480_0 *a1, struct s_140985480_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    void *v4;

    if ((uint8_t)sub_140985510(((struct s_140088f00_0 *)(a1))) != 0) {
        if ((uint64_t)a1 + 16 != (uint64_t)a2) {
            a2->f0x4_32 = 0;
            v1 = a1->f0x14_32;
            if (v1 != 0) {
                v2 = a1->f0x18_64;
                v3 = (uint64_t)v1 << 2;
                v4 = (void *)(v2 == 1 ? 0 : v2 + (uint64_t)a1 + 24);
                sub_1409858d0(a2, v1);
                v5 = a2->f0x8_64;
                memcpy(((void *)(v5 == 1 ? 0 : v5 + (uint64_t)a2 + 8)), v4, v3);
                a2->f0x4_32 = v1;
            }
        }
    }
    return;
}

int8_t sub_140985510(struct s_140985510_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140299090(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = a1->f0x4_8 == 24;
    }
    return v2;
}

struct class_1461d74b0 *class_1461d74b0::ctor(struct class_146546070 *a2, uint32_t a3)
{
    this->f0x8_16 = 0;
    this->vt = ((struct class_1461d74b0_vtbl *)((void *)&g_1461d74b0));
    this->f0x10_64 = 0;
    this->f0x18_16 = 0x4e20;
    this->f0x1a_8 = 0;
    this->f0x1c_64 = 8;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_32 = 0x1ffff;
    this->f0x60_64 = (uint64_t)a2;
    this->f0x68_32 = a3;
    return this;
}

void sub_140985590(struct s_140985590_0 *a1, struct s_140985590_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    uint32_t v4;

    v1 = a1->f0x10_8;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    v4 = (uint32_t)v1 & 0xf;
    if (__builtin_expect(!!(v4 != 12), 0)) {
        switch ((uint64_t)v4) {
        case 0:
            goto L_b13;
        case 1:
            v5 = 0;
            goto L_b12;
        case 2:
            v6 = 0;
            goto L_b11;
        case 3:
            v7 = 0;
            goto L_b10;
        case 4:
            v8 = 0;
            goto L_b9;
        case 5:
            v9 = 0;
            goto L_b8;
        case 6:
            v10 = 0;
            goto L_b7;
        case 7:
            v11 = 0;
            goto L_b6;
        case 8:
            v11 = (uint64_t)a1->f0x18_32 << 56;
            goto L_b6;
        case 9:
            v12 = 0;
            v13 = a1->f0x19_8 ^ v12;
            v3 = v3 ^ ((((v13 * 0x4cf5ad432745937f) >> 31) | (v13 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5);
            goto L_b5;
        case 10:
            v14 = 0;
            v15 = v14 ^ ((uint32_t)a1->f0x1a_8 << 8);
            goto L_b4;
        case 11:
            v16 = 0;
            v17 = v16 ^ ((uint32_t)a1->f0x1b_8 << 16);
            goto L_b3;
        case 12: case 15:
            v18 = (uint64_t)a1->f0x1f_8 << 48;
            break;
        case 13:
            v19 = 0;
            goto L_b17;
        case 14:
            v18 = 0;
            break;
        default:
            __unreachable();
        }
        v19 = v18 | ((uint64_t)a1->f0x1e_8 << 40);
    L_b17:
        v20 = v19 ^ ((uint64_t)a1->f0x1d_8 << 32);
        v21 = v20 ^ (a1->f0x1c_32 << 24);
    } else {
        v22 = 0;
        v21 = v22 ^ (a1->f0x1c_32 << 24);
    }
    v17 = v21 ^ ((uint32_t)a1->f0x1b_8 << 16);
L_b3:
    v15 = v17 ^ ((uint32_t)a1->f0x1a_8 << 8);
L_b4:
    v23 = a1->f0x19_8 ^ v15;
    v3 = v3 ^ ((((v23 * 0x4cf5ad432745937f) >> 31) | (v23 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5);
L_b5:
    v11 = (uint64_t)a1->f0x18_32 << 56;
L_b6:
    v10 = v11 | ((uint64_t)a1->f0x17_8 << 48);
L_b7:
    v9 = v10 ^ ((uint64_t)a1->f0x16_8 << 40);
L_b8:
    v8 = v9 ^ ((uint64_t)a1->f0x15_8 << 32);
L_b9:
    v7 = v8 ^ (a1->f0x14_32 << 24);
L_b10:
    v6 = v7 ^ ((uint32_t)a1->f0x13_8 << 16);
L_b11:
    v5 = v6 ^ ((uint32_t)a1->f0x12_8 << 8);
L_b12:
    v24 = a1->f0x11_8 ^ v5;
    v2 = v2 ^ ((((v24 * 0x87c37b91114253d5) >> 33) | (v24 * 0x88a129ea80000000)) * 0x4cf5ad432745937f);
L_b13:
    v25 = v3 ^ v1;
    v26 = (v2 ^ v1) + v25;
    v27 = v25 + v26;
    v28 = ((v26 >> 33) ^ v26) * 0xff51afd7ed558ccd;
    v29 = ((v27 >> 33) ^ v27) * 0xff51afd7ed558ccd;
    v30 = ((v28 >> 33) ^ v28) * 0xc4ceb9fe1a85ec53;
    v31 = ((v29 >> 33) ^ v29) * 0xc4ceb9fe1a85ec53;
    v32 = (v31 >> 33) ^ v31;
    v33 = ((v30 >> 33) ^ v30) + v32;
    a2->f0x8_64 = v32 + v33;
    a2->f0x0_64 = v33;
    return;
}

uint64_t sub_140985730(struct s_140985730_0 *a1)
{
    int64_t v1, v2, v3, v7, v10, v11, v12, v16;
    int32_t v4, v13;
    void *v5, *v6, *v9, *v18;
    uint32_t v8, v17;
    struct s_140985730_32 *v14, *v15;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    v2 = v1 + (uint64_t)&a1->f0x8_64;
    if (__builtin_expect(!!(((v2 == 0) | (v1 == 1)) == 0), 0)) {
        v3 = *(uint64_u *)&g_149e4ff18;
        if (__builtin_expect(!!(((v3 <= v2) & (v3 != 0) & (v3 + 0x1000000 > v2)) != 0), 0)) {
            v4 = *(uint32_u *)&g_149e4ff10;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_149e4ff08;
                v6 = v5;
                v7 = ((uint64_t)(uint32_t)v4 << 3) + ((uint64_t)(uint32_t)v4 << 4);
                for (;;) {
                    if (*(uint64_u *)v6 == v2) {
                        *(uint8_t *)(((char *)(v6)) + 16) = 0;
                        break;
                    }
                    if (v7 == 24) break;
                    v6 = ((char *)(v6)) + 24;
                    v7 = v7 - 24;
                }
                if (v4 >= 1) {
                    v8 = v4 - 1;
                    v9 = ((char *)(v5)) + (uint64_t)v8 * 24;
                    if (*(uint64_u *)v9 == v2) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v9)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v8;
                    }
                }
            }
        } else {
            sub_144d9c130(v2);
        }
    }
    sub_14504d8b0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    v10 = a1->f0x8_64;
    v11 = v10 + (uint64_t)&a1->f0x8_64;
    if (__builtin_expect(!!(((v11 == 0) | (v10 == 1)) != 0), 0)) {
        return sub_14504d8b0(((char *)((void *)a1)) + 8);
    }
    v12 = *(uint64_u *)&g_149e4ff18;
    if (__builtin_expect(!!(((v12 <= v11) & (v12 != 0) & (v12 + 0x1000000 > v11)) != 0), 0)) {
        v13 = *(uint32_u *)&g_149e4ff10;
        if (v13 == 0) {
            return sub_14504d8b0(((char *)((void *)a1)) + 8);
        }
        v14 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
        v15 = v14;
        v16 = ((uint64_t)(uint32_t)v13 << 3) + ((uint64_t)(uint32_t)v13 << 4);
        for (;;) {
            if (v15->f0x0_64 == v11) {
                v15->f0x10_8 = 0;
                break;
            }
            if (v16 == 24) break;
            v15 = ((struct s_140108a20_32 *)(((char *)((void *)v15)) + 24));
            v16 = v16 - 24;
        }
        if (v13 >= 1) {
            v17 = v13 - 1;
            v18 = ((char *)((void *)v14)) + (uint64_t)v17 * 24;
            if (*(uint64_u *)v18 == v11) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v18)) + 8);
                *(uint32_u *)&g_149e4ff10 = v17;
            }
        }
    } else {
        sub_144d9c130(v11);
    }
    return sub_14504d8b0(((char *)((void *)a1)) + 8);
}

void sub_1409858d0(struct s_1409858d0_0 *a1, uint32_t a2)
{
    int64_t v1, v2, v3, v7, v10, v11, v12, v13, v14, v16;
    uint32_t v4;
    struct s_1409858d0_32 *v5, *v6;
    uint32_t v8, v15;
    void *v9, *v18, *v19;
    int64_t v17;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    v2 = v1 + (uint64_t)&a1->f0x8_64;
    if (__builtin_expect(!!(((v2 == 0) | (v1 == 1)) == 0), 0)) {
        v3 = *(uint64_u *)&g_149e4ff18;
        if (__builtin_expect(!!(((v3 <= v2) & (v3 != 0) & (v3 + 0x1000000 > v2)) != 0), 1)) {
            v4 = *(uint32_u *)&g_149e4ff10;
            if (v4 != 0) {
                v5 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v6 = v5;
                v7 = ((uint64_t)(uint32_t)v4 << 3) + ((uint64_t)(uint32_t)v4 << 4);
                for (;;) {
                    if (__builtin_expect(!!(v6->f0x0_64 == v2), 1)) {
                        v6->f0x10_8 = 0;
                        break;
                    }
                    if (v7 == 24) break;
                    v6 = ((struct s_140108a20_32 *)(((char *)((void *)v6)) + 24));
                    v7 = v7 - 24;
                }
                if (v4 >= 1) {
                    v8 = v4 - 1;
                    v9 = ((char *)((void *)v5)) + (uint64_t)v8 * 24;
                    if (*(uint64_u *)v9 == v2) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v9)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v8;
                    }
                }
            }
        } else {
            sub_144d9c130(v2);
        }
    }
    sub_14504d8b0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    if (__builtin_expect(!!(a1->f0x8_64 != 1), 0)) {
        a1->f0x0_32 = a2;
        return;
    }
    v10 = (uint64_t)a2 << 2;
    if (__builtin_expect(!!(*(uint8_t *)&g_149e4ff30 == 1), 0)) {
        v11 = *(uint64_u *)&g_149e4ff20;
        v12 = (v11 + 3) & 0xfffffffffffffffc;
        v13 = v12 - v11;
        if (__builtin_expect(!!(v12 + v10 > *(uint64_u *)&g_149e4ff28), 1)) {
            __trap("bp");
        }
        v14 = v12 + *(uint64_u *)&g_149e4ff18;
        sub_144ec6720();
        v15 = *(uint32_u *)&g_149e4ff10;
        v16 = v13 + v10;
        if (v15 != *(uint32_u *)&g_149e4ff14) {
            v17 = v15;
        } else {
            sub_142449060(v15 + 16, v15);
            v17 = *(uint32_u *)&g_149e4ff10;
        }
        v18 = *(ptr_u *)&g_149e4ff08;
        *(uint32_u *)&g_149e4ff10 = v17 + 1;
        v19 = ((char *)(v18)) + (uint64_t)(uint32_t)v17 * 24;
        *(uint64_u *)v19 = v14;
        *(uint64_u *)(((char *)(v19)) + 8) = v16;
        *(uint8_t *)(((char *)(v19)) + 16) = 1;
        ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)(__noarg);
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v16;
    } else {
        v14 = sub_144d9c140(4, v10);
    }
    sub_1402a6d50(((char *)((void *)a1)) + 8, ((void *)(v14)));
    a1->f0x0_32 = a2;
    return;
}

void sub_140985a80(struct s_140985a80_0 *a1, struct s_140985a80_1 *a2)
{
    int32_t v1, v2, v3, v4, v17, v23, v24, v28, v29;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v20, v25;
    void *v15, *v18, *v19, *v21, *v22, *v26, *v30;
    uint128_t v27;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 272);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = v11 * 272;
        v15 = (void *)a1->f0x8_64;
        v16 = 0;
        do {
            *(uint64_u *)(((char *)(v15)) + v16) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v15)) + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 272;
        } while (v14 != v16);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v17 = 0;
    } else {
        v18 = (void *)a2->f0x8_64;
        do {
            v19 = ((char *)(v18)) + 16;
            v20 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + v20))) goto continue_b19;
                v21 = (void *)a1->f0x8_64;
                v22 = ((char *)(v19)) + (v20 << 4);
                v23 = *(uint32_u *)v22;
                v24 = a1->f0x0_32 - 1;
                v25 = (v23 >> 7) & v24;
                for (;;) {
                    v26 = ((char *)(v21)) + v25 * 272;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                    if (v28 != 0) break;
                    v25 = ((uint32_t)v25 + 1) & v24;
                }
                v29 = ctz32(v28);
                *(uint8_t *)(((char *)(v26)) + v29) = (uint8_t)v23 & 0x7f;
                v30 = ((char *)(v26)) + (v29 << 4);
                *(uint32_u *)(((char *)(v30)) + 16) = *(uint32_u *)v22;
                *(uint32_u *)(((char *)(v30)) + 20) = *(uint32_u *)(((char *)(v22)) + 4);
                *(uint32_u *)(((char *)(v30)) + 24) = *(uint32_u *)(((char *)(v22)) + 8);
                *(uint8_t *)(((char *)(v30)) + 28) = *(uint8_t *)(((char *)(v22)) + 12);
                v3 = v3 - 1;
            continue_b19:
                v20 = v20 + 1;
            } while (v20 != 16);
            v18 = ((char *)(v18)) + 272;
        } while (v3 != 0);
        v17 = a2->f0x4_32;
    }
    a1->f0x4_32 = v17;
    return;
}
