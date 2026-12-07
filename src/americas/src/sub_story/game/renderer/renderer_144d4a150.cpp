#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d4a150.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140047cf0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/renderer/renderer_140fac740.h"
#include "americas/src/sub_story/game/peds/peds_14130e080.h"
#include "americas/src/sub_story/game/frontend/frontend_141618430.h"
#include "americas/src/sub_story/game/streaming/streaming_1417882d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/game/script/script_1418ab8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ab980.h"
#include "americas/src/sub_story/game/network/network_14191d720.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/task/ai_14257ee80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d1e170.h"
#include "americas/src/sub_story/game/control/control_144d30350.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_14534a100.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bf020.h"
#include "americas/src/sub_story/game/renderer/renderer_1458d72b0.h"

void *sub_144d4a150(void *a1, struct s_144d4a150_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_1467282b0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_51(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_1467282b0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_1467282b0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_146733e68)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_3(v2);
    }
    return a1;
}

void class_146748f90__vf16(uint64_t a1, struct s_144d4a200_1 *a2, struct s_144d4a200_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d4a200_32 *v1;
    struct s_144d4a200_33 *v2;
    int64_t v3, v5, v6, v7;
    struct s_144d4d1b0_0 *v4;
    uint8_t v8, v9;
    struct s_144d4a200_35 *v10;
    struct s_140ea9f40_0 *v11;
    uint8_t local_50[24];
    uint8_t local_38[48];

    v1 = (struct s_144d4a200_32 *)a6;
    v2 = (struct s_144d4a200_33 *)a3->f0x10_64;
    *(ptr_u *)&local_50[8] = a2;
    *(uint64_u *)&local_50[16] = a4;
    *(uint64_u *)local_38 = 0;
    v3 = v1->f0x10_64;
    *(uint64_u *)&local_38[8] = v3;
    v4 = (struct s_144d4d1b0_0 *)v1->f0x30_64;
    *(ptr_u *)&local_38[16] = v4;
    v5 = v1->f0x50_64;
    *(uint64_u *)&local_38[24] = v5;
    v6 = v1->f0x70_64;
    *(uint64_u *)&local_38[32] = v6;
    v7 = v1->f0x90_64;
    *(uint64_u *)&local_38[40] = v7;
    v8 = a2->f0xb8_8;
    if (v8 != 0) {
        v9 = v8;
    } else {
        sub_144d4b400(((struct s_140bd5d80_36 *)(v2->f0x28_64)), local_38, v3, v4, v5, v6, v7);
        v9 = *(uint8_t *)(*(uint64_u *)&local_50[8] + 184);
    }
    if ((v9 & 1) != 0) {
        sub_1445dbb40(local_38);
        return;
    }
    v10 = ((struct class_14663e700 *)(*(ptr_u *)local_38));
    v11 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_50[16]));
    *(ptr_u *)local_50 = v10;
    if (v10 != NULL) {
        v10->f0x8_32 = (v10->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v11, v10);
    sub_1445dbb40(local_50);
    sub_1445dbb40(local_38);
    return;
}

void sub_144d4a2d0(uint64_t a1, struct s_144d4a2d0_1 *a2, struct s_144d4a2d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d4a2d0_32 *v1;
    struct s_144d4a2d0_33 *v2;
    struct s_144d4b150_2 *v3;
    struct s_144d4b150_3 *v4;
    uint8_t v5, v6;
    struct s_144d4a2d0_35 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_38[24];
    uint8_t local_20[24];

    v1 = (struct s_144d4a2d0_32 *)a6;
    v2 = (struct s_144d4a2d0_33 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(uint64_u *)&local_38[16] = a4;
    *(uint64_u *)local_20 = 0;
    v3 = (struct s_144d4b150_2 *)v1->f0x10_64;
    *(ptr_u *)&local_20[8] = v3;
    v4 = (struct s_144d4b150_3 *)v1->f0x30_64;
    *(ptr_u *)&local_20[16] = v4;
    v5 = a2->f0xb8_8;
    if (v5 != 0) {
        v6 = v5;
    } else {
        sub_144d4b150(((struct s_140bd5d80_36 *)(v2->f0x28_64)), local_20, v3, v4);
        v6 = *(uint8_t *)(*(uint64_u *)&local_38[8] + 184);
    }
    if ((v6 & 1) != 0) {
        sub_1456bf830(local_20);
        return;
    }
    v7 = ((struct class_14663e700 *)(*(ptr_u *)local_20));
    v8 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_38[16]));
    *(ptr_u *)local_38 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_1456bf830(local_38);
    sub_1456bf830(local_20);
    return;
}

void sub_144d4a370(uint64_t a1, struct s_144d4a370_1 *a2, struct s_144d4a370_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d4a370_33 *v1;

    v1 = (struct s_144d4a370_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d4a3b0(((struct s_140bd5d80_36 *)(*(uint64_u *)(a3->f0x10_64 + 40))), ((struct s_144d4a3b0_1 *)(v1->f0x10_64)), ((struct s_144d4a3b0_2 *)(v1->f0x30_64)), ((struct s_144d4a3b0_3 *)(v1->f0x50_64)), v1->f0x70_64);
    }
    return;
}

void sub_144d4a3b0(struct s_144d4a3b0_0 *a1, struct s_144d4a3b0_1 *a2, struct s_144d4a3b0_2 *a3, struct s_144d4a3b0_3 *a4, uint64_t a5)
{
    uint128_t xmm7;
    struct s_144d4a3b0_32 *v1;
    struct s_144d4a3b0_34 *v2;
    uint32_t v3, v5, v7, v8, v9, v10, v17, v18, v24, v25, v27, v28, v30, v31, v33, v37, v38, v40, v46,
        v47, v49, v50, v52, v54, v56, v59, v60, v61, v63, v64;
    uint64_t v4, v6, v22, v23, v26, v29, v32, v42, v43, v45, v48, v51, v53;
    struct s_144d4a3b0_36 *v11;
    void *v12, *v21, *v41;
    double v13, v34, v35, v36, v55, v57, v58;
    uint128_t v14;
    bool v15, v16;
    struct s_144d4a3b0_37 *v19;
    uint8_t v20;
    struct s_144d4a3b0_42 *v39;
    struct s_144d4a3b0_44 *v44;
    struct class_14663bde0 *v62;
    uint8_t local_1dd[5];
    uint8_t local_1d8[24];
    uint8_t local_1b8[24];
    uint32_t local_194;
    uint8_t local_190[24];
    uint8_t local_170[40];
    uint32_t local_144;
    uint8_t local_140[100];

    if (((a3 != NULL) & (a2 != NULL) & (a4 != NULL)) == 0) {
        v1 = (struct s_144d4a3b0_32 *)a1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_140)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445df7b0(v1, local_140);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_140[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        sub_140047cf0(a4->f0x48_8, local_140);
        if (*(uint8_t *)local_140 == 0) {
            v4 = a3->f0x60_64;
        } else {
            sub_140019da0(a4->f0x60_64, local_140);
            v4 = a3->f0x60_64;
            v5 = *(uint32_u *)local_140 * 3;
            sub_140019da0(v4, local_140);
            if (v5 < *(uint32_u *)local_140 << 1) {
                return;
            }
        }
        sub_140019da0(v4, &local_144);
        v6 = a5;
        v7 = local_144;
        local_194 = 0;
        *(uint32_u *)&local_1dd[1] = v7;
        if (v6 != 0) {
            sub_140019da0(*(uint64_u *)(a5 + 96), &local_194);
            v8 = *(uint32_u *)&local_1dd[1];
            v9 = local_194;
            v10 = v8 - v9;
            if (v8 > v9) {
                v11 = (struct s_144d4a3b0_36 *)a5;
                sub_140047cf0(v11->f0x48_8, local_140);
                if (*(uint8_t *)local_140 != 0) {
                    return;
                }
                v12 = ((char *)((void *)v11)) + 64;
                do {
                    *(uint64_u *)local_140 = 0;
                    sub_144d4ac00(((struct s_14130e080_0 *)(v12)), local_140);
                    v10 = v10 - 1;
                } while (v10 != 0);
            }
        }
        v13 = a2->f0xa0_f64;
        v14 = *(uint128_u *)(((char *)((void *)a2)) + 168);
        *(ptr_u *)&local_170[32] = a2;
        v15 = f64_max_x86(v13, as_f64(as_u64(v13) ^ 0x8000000000000000)) > 1.1920928955078125e-7;
        v16 = (v_fcmp_olt64x2(u128(0x3e80000000000000, 0x3e80000000000000), v_fmax_x86_64x2(v14, v14 ^ u128(0x8000000000000000, 0x8000000000000000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
        v17 = *(uint32_u *)&local_1dd[1];
        *(uint32_u *)local_1d8 = 0;
        *(uint32_u *)local_1b8 = 0;
        *(uint32_u *)local_190 = 0;
        *(uint64_u *)&local_1d8[8] = 0;
        *(uint64_u *)&local_1b8[8] = 0;
        *(uint64_u *)&local_190[8] = 0;
        if (__builtin_expect(!!(v17 == 0), 0)) {
            v18 = 0;
        } else {
            v19 = (struct s_144d4a3b0_37 *)a5;
            v20 = v16 | v15;
            v21 = ((char *)((void *)v19)) + 64;
            v22 = *(uint64_u *)(*(uint64_u *)(v19->f0x28_64 + 152) + 552);
            v23 = 0;
            v18 = 0;
            do {
                v24 = a3->f0x60_32;
                if (__builtin_expect(!!((uint32_t)v23 >= v24), 0)) {
                    v25 = v24;
                } else {
                    v26 = *(uint64_u *)(a3->f0x58_64 + ((uint64_t)(uint32_t)v23 << 3));
                    v27 = *(uint32_u *)local_1b8;
                    if (__builtin_expect(!!((v27 & 0x1e) > 9), 0)) {
                        if (__builtin_expect(!!((v27 >> 9) & 1), 0)) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1b8)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(local_1b8)));
                        }
                    }
                    *(uint32_u *)local_1b8 = (*(uint32_u *)local_1b8 & 0xffffffe0) | 4;
                    *(uint64_u *)&local_1b8[16] = v26;
                    v25 = a3->f0x60_32;
                }
                v28 = v23 + 1;
                if (__builtin_expect(!!(v28 < v25), 0)) {
                    v29 = *(uint64_u *)(a3->f0x58_64 + ((uint64_t)v28 << 3));
                    v30 = *(uint32_u *)local_1d8;
                    if ((v30 & 0x1e) > 9) {
                        if ((v30 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1d8)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(local_1d8)));
                        }
                    }
                    *(uint32_u *)local_1d8 = (*(uint32_u *)local_1d8 & 0xffffffe0) | 4;
                    *(uint64_u *)&local_1d8[16] = v29;
                    v25 = a3->f0x60_32;
                }
                v31 = v28 + 1;
                if (v31 < v25) {
                    v32 = *(uint64_u *)(a3->f0x58_64 + ((uint64_t)((uint32_t)v23 + 2) << 3));
                    if (__builtin_expect(!!((v18 & 0x1e) > 9), 0)) {
                        if ((v18 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_190)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(local_190)));
                        }
                    }
                    v33 = (*(uint32_u *)local_190 & 0xffffffe0) | 4;
                    *(uint32_u *)local_190 = v33;
                    *(uint64_u *)&local_190[16] = v32;
                    xmm7 = v32;
                    v18 = v33;
                }
                if (v20 == 0) {
                    v34 = 1.0;
                } else {
                    v35 = f64_fma(as_f64((uint64_t)xmm7), as_f64((uint64_t)v_shuffle64x2(v14, v14, 1, 2)), f64_fma(v13, *(double_u *)&local_1b8[16], as_f64((uint64_t)v14) * *(double_u *)&local_1d8[16]));
                    if (!(f64_max_x86(v35, as_f64(as_u64(v35) ^ 0x8000000000000000)) > 1e-12)) {
                        v34 = 1.0;
                    } else {
                        v36 = 1.0 - v35;
                        if (!(f64_max_x86(v36, as_f64((uint64_t)(insert128(0x3ff0000000000000, as_u64(v36), 0, 64) ^ u128(0x8000000000000000, 0x8000000000000000)))) > 1e-12)) {
                            v34 = 1.0;
                        } else {
                            v34 = 1.0 / v35;
                        }
                    }
                }
                *(uint32_u *)local_140 = 4;
                *(uint64_u *)&local_140[8] = 0;
                *(double_u *)&local_140[16] = v34;
                sub_14130e080(((struct s_14130e080_0 *)(v21)), local_170, v31, local_140, v22);
                v37 = *(uint32_u *)local_140;
                if ((v37 & 0x1e) < 10) goto continue_b31;
                if ((v37 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_140)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_140)));
                }
            continue_b31:
                v38 = v28 + 2;
                v23 = v38;
            } while (v38 < *(uint32_u *)&local_1dd[1]);
        }
        v39 = ((struct s_140bd6200_34 *)(*(ptr_u *)(*(uint64_u *)(a3->f0x28_64 + 152) + 552)));
        sub_140047cf0(a3->f0x48_8, local_140);
        v40 = *(uint32_u *)&local_1dd[1];
        ((struct class_14674acb0 *)((struct class_14674acb0 *)local_140))->ctor_2(((struct class_14663e220 *)(v39->f0xd0_64)), v40, *(uint8_t *)local_140);
        sub_140d3d9e0();
        sub_144d4acf0(((struct s_144d4acf0_0 *)(*(uint64_u *)&local_170[32])), a3, ((struct s_144d4acf0_2 *)(local_140)));
        if (v40 != 0) {
            v41 = ((char *)((void *)a4)) + 64;
            v42 = *(uint64_u *)(*(uint64_u *)(a4->f0x28_64 + 152) + 552);
            v43 = 0;
            v44 = (struct s_144d4a3b0_44 *)a5;
            v45 = 1;
            do {
                v46 = *(uint32_u *)&local_140[96];
                if (__builtin_expect(!!((uint32_t)v43 >= v46), 1)) {
                    v47 = v46;
                } else {
                    v48 = *(uint64_u *)(*(uint64_u *)&local_140[88] + ((uint64_t)(uint32_t)v43 << 3));
                    v49 = *(uint32_u *)local_1b8;
                    if ((v49 & 0x1e) > 9) {
                        if ((v49 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1b8)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(local_1b8)));
                        }
                        v44 = (struct s_144d4a3b0_44 *)a5;
                    }
                    *(uint32_u *)local_1b8 = (*(uint32_u *)local_1b8 & 0xffffffe0) | 4;
                    v47 = *(uint32_u *)&local_140[96];
                    *(uint64_u *)&local_1b8[16] = v48;
                }
                v50 = v43 + 1;
                if (v50 < v47) {
                    v51 = *(uint64_u *)(*(uint64_u *)&local_140[88] + ((uint64_t)v50 << 3));
                    v52 = *(uint32_u *)local_1d8;
                    if (__builtin_expect(!!((v52 & 0x1e) > 9), 0)) {
                        if ((v52 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1d8)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(local_1d8)));
                        }
                        v44 = (struct s_144d4a3b0_44 *)a5;
                    }
                    *(uint32_u *)local_1d8 = (*(uint32_u *)local_1d8 & 0xffffffe0) | 4;
                    *(uint64_u *)&local_1d8[16] = v51;
                }
                if (v50 + 1 < v44->f0x60_32) {
                    v53 = *(uint64_u *)(v44->f0x58_64 + ((uint64_t)((uint32_t)v43 + 2) << 3));
                    if (__builtin_expect(!!((v18 & 0x1e) > 9), 0)) {
                        if ((v18 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_190)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(local_190)));
                        }
                        v44 = (struct s_144d4a3b0_44 *)a5;
                    }
                    v54 = (*(uint32_u *)local_190 & 0xffffffe0) | 4;
                    *(uint32_u *)local_190 = v54;
                    *(uint64_u *)&local_190[16] = v53;
                    xmm7 = v53;
                    v18 = v54;
                }
                v55 = 1.0 - as_f64((uint64_t)xmm7);
                v56 = v45 - 1;
                if (1e-12 >= f64_max_x86(v55, as_f64((uint64_t)(insert128(0x3ff0000000000000, as_u64(v55), 0, 64) ^ u128(0x8000000000000000, 0x8000000000000000))))) {
                    sub_14130e080(((struct s_14130e080_0 *)(v41)), local_170, v56, local_1b8, v42);
                    sub_14130e080(((struct s_14130e080_0 *)(v41)), local_170, (uint32_t)v45, local_1d8, v42);
                } else {
                    v57 = as_f64((uint64_t)xmm7) * *(double_u *)&local_1b8[16];
                    v58 = as_f64((uint64_t)xmm7) * *(double_u *)&local_1d8[16];
                    *(uint32_u *)local_170 = 4;
                    *(uint64_u *)&local_170[8] = 0;
                    *(double_u *)&local_170[16] = v57;
                    sub_14130e080(((struct s_14130e080_0 *)(v41)), local_1dd, v56, local_170, v42);
                    v59 = *(uint32_u *)local_170;
                    if ((v59 & 0x1e) >= 10) {
                        if ((v59 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_170)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(local_170)));
                        }
                    }
                    *(uint32_u *)local_170 = 4;
                    *(uint64_u *)&local_170[8] = 0;
                    *(double_u *)&local_170[16] = v58;
                    sub_14130e080(((struct s_14130e080_0 *)(v41)), local_1dd, (uint32_t)v45, local_170, v42);
                    v60 = *(uint32_u *)local_170;
                    if ((v60 & 0x1e) < 10) goto continue_b63;
                    if ((v60 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_170)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_170)));
                    }
                }
            continue_b63:
                v61 = v50 + 2;
                v43 = v61;
                v45 = (uint32_t)v45 + 2;
            } while (v61 < *(uint32_u *)&local_1dd[1]);
        }
        v62 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        *(ptr_u *)local_140 = (void *)&g_14674acb0;
        *(ptr_u *)&local_140[64] = (void *)&g_14674ad80;
        v62->vt->vf12__purecall(v62, *(uint64_u *)&local_140[88]);
        ((struct class_14663e320 *)((struct class_14663e320 *)local_140))->ctor_4();
        if ((v18 & 0x1e) >= 10) {
            if ((v18 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_190)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_190)));
            }
        }
        v63 = *(uint32_u *)local_1d8;
        if ((v63 & 0x1e) >= 10) {
            if ((v63 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1d8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_1d8)));
            }
        }
        v64 = *(uint32_u *)local_1b8;
        if ((v64 & 0x1e) >= 10) {
            if ((v64 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1b8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_1b8)));
            }
        }
    }
    return;
}

uint64_t sub_144d4ac00(struct s_144d4ac00_0 *a1, void *a2)
{
    void *v1, *v4;
    uint64_t v2, v3, v5, v6, v7, v8, v10, v11, v12;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v13;
    uint8_t local_2d;
    uint32_t local_2c;

    v1 = (void *)sub_141848cd0(a1, &local_2d);
    if (local_2d != 1) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x20_64;
    v3 = a1->f0x28_64;
    v4 = (void *)a1->f0x30_64;
    v5 = v2 + 1;
    if (__builtin_expect(!!(v2 == -1), 1)) {
        if (__builtin_expect(!!(v3 >> 1 > v5), 0)) {
            sub_1458d72b0(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 24)), v4, v5);
        }
    } else if (v3 < v5) {
        v6 = (v5 >> 2) + v5;
        if (v3 != v6) {
            if (__builtin_expect(!!(v6 == 0), 1)) {
                v7 = a1->f0x18_64;
                if (v7 == 0) {
                    v8 = 0;
                    goto L_b8;
                }
                v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v9->vt->vf12__purecall(v9, v7);
                v10 = 0;
                v8 = 0;
            } else {
                v8 = (v6 + 3) & 0xfffffffffffffffc;
                v11 = a1->f0x18_64;
                v12 = v8 << 3;
                if (v11 != 0) {
                    v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v10 = v13->vt->vf11__purecall(v13, v11, v12);
                } else {
                    local_2c = 2;
                    v10 = VCALL(v4, 10)(v4, v12, &local_2c);
                }
            }
            a1->f0x18_64 = v10;
        L_b8:
            a1->f0x28_64 = v8;
        }
    }
    a1->f0x20_64 = v5;
    v1 = (void *)a1->f0x18_64;
    *(uint64_u *)(((char *)(v1)) + (v5 << 3) - 8) = *(uint64_u *)a2;
    return (uint64_t)v1;
}

uint64_t sub_144d4acf0(struct s_144d4acf0_0 *a1, struct s_144d4acf0_1 *a2, struct s_144d4acf0_2 *a3)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4, v5, v7, v8, v10, v11, v25;
    uint32_t v6, v9, v12, v19, v20, v21, v22, v23, v24;
    double v13, v14, v15, v16, v17, v18;
    uint8_t local_111[1];
    uint8_t local_110[40];
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[24];
    uint8_t local_b0[24];
    uint8_t local_90[24];
    uint32_t local_6c;

    *(uint32_u *)local_90 = 0;
    *(uint32_u *)local_b0 = 0;
    *(uint32_u *)local_d0 = 0;
    *(uint64_u *)&local_90[8] = 0;
    *(uint64_u *)&local_b0[8] = 0;
    *(uint64_u *)&local_d0[8] = 0;
    sub_140019da0(a2->f0x60_64, &local_6c);
    v1 = local_6c;
    *(uint32_u *)&local_110[36] = v1;
    if (v1 >= 1) {
        v2 = ((char *)((void *)a3)) + 64;
        v3 = *(uint64_u *)(*(uint64_u *)(a3->f0x28_64 + 152) + 552);
        v4 = 0;
        do {
            if (__builtin_expect(!!(v4 < a2->f0x60_32), 1)) {
                v5 = *(uint64_u *)(a2->f0x58_64 + (v4 << 3));
                v6 = *(uint32_u *)local_90;
                if (__builtin_expect(!!((v6 & 0x1e) > 9), 0)) {
                    if ((v6 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_90)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_90)));
                    }
                }
                *(uint32_u *)local_90 = (*(uint32_u *)local_90 & 0xffffffe0) | 4;
                *(uint64_u *)&local_90[16] = v5;
            }
            sub_140d3f3e0(((struct s_140aa0d40_1 *)(local_90)), local_110, &local_d8);
            if (*(uint8_t *)local_110 == 0) {
                local_d8 = 0;
            }
            v7 = v4 + 1;
            if (__builtin_expect(!!(v7 < a2->f0x60_32), 1)) {
                v8 = *(uint64_u *)(a2->f0x58_64 + (v4 << 3) + 8);
                v9 = *(uint32_u *)local_b0;
                if (__builtin_expect(!!((v9 & 0x1e) > 9), 0)) {
                    if (__builtin_expect(!!((v9 >> 9) & 1), 0)) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b0)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_b0)));
                    }
                }
                *(uint32_u *)local_b0 = (*(uint32_u *)local_b0 & 0xffffffe0) | 4;
                *(uint64_u *)&local_b0[16] = v8;
            }
            sub_140d3f3e0(((struct s_140aa0d40_1 *)(local_b0)), local_110, &local_e0);
            if (*(uint8_t *)local_110 == 0) {
                local_e0 = 0;
            }
            v10 = v4 + 2;
            if (v10 < a2->f0x60_32) {
                v11 = *(uint64_u *)(a2->f0x58_64 + (v4 << 3) + 16);
                v12 = *(uint32_u *)local_d0;
                if (__builtin_expect(!!((v12 & 0x1e) > 9), 0)) {
                    if (__builtin_expect(!!((v12 >> 9) & 1), 0)) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d0)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_d0)));
                    }
                }
                *(uint32_u *)local_d0 = (*(uint32_u *)local_d0 & 0xffffffe0) | 4;
                *(uint64_u *)&local_d0[16] = v11;
            }
            sub_140d3f3e0(((struct s_140aa0d40_1 *)(local_d0)), local_110, &local_e8);
            if (*(uint8_t *)local_110 != 1) {
                local_e8 = 0;
                v13 = 0.0;
            } else {
                v13 = as_f64(local_e8);
            }
            v14 = as_f64(local_d8);
            v15 = as_f64(local_e0);
            v16 = f64_fma(v13, a1->f0x50_f64, f64_fma(v15, a1->f0x48_f64, f64_fma(v14, a1->f0x40_f64, a1->f0x58_f64)));
            v17 = f64_fma(v13, a1->f0x90_f64, f64_fma(v15, a1->f0x88_f64, f64_fma(v14, a1->f0x80_f64, a1->f0x98_f64)));
            v18 = f64_fma(v13, a1->f0x70_f64, f64_fma(v15, a1->f0x68_f64, f64_fma(v14, a1->f0x60_f64, a1->f0x78_f64)));
            *(uint32_u *)local_110 = 4;
            *(uint64_u *)&local_110[8] = 0;
            *(double_u *)&local_110[16] = v16;
            sub_14130e080(((struct s_14130e080_0 *)(v2)), local_111, (uint32_t)v4, local_110, v3);
            v19 = *(uint32_u *)local_110;
            if ((v19 & 0x1e) >= 10) {
                if ((v19 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_110)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_110)));
                }
            }
            *(uint32_u *)local_110 = 4;
            *(uint64_u *)&local_110[8] = 0;
            *(double_u *)&local_110[16] = v18;
            sub_14130e080(((struct s_14130e080_0 *)(v2)), local_111, (uint32_t)v7, local_110, v3);
            v20 = *(uint32_u *)local_110;
            if ((v20 & 0x1e) >= 10) {
                if ((v20 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_110)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_110)));
                }
            }
            *(uint32_u *)local_110 = 4;
            *(uint64_u *)&local_110[8] = 0;
            *(double_u *)&local_110[16] = v17;
            sub_14130e080(((struct s_14130e080_0 *)(v2)), local_111, (uint32_t)v10, local_110, v3);
            v21 = *(uint32_u *)local_110;
            if ((v21 & 0x1e) < 10) goto continue_b30;
            if ((v21 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_110)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_110)));
            }
        continue_b30:
            v4 = v4 + 3;
        } while (*(int32_u *)&local_110[36] > (int32_t)v4);
        v22 = *(uint32_u *)local_d0;
        if ((v22 & 0x1e) >= 10) {
            if ((v22 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d0)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_d0)));
            }
        }
    }
    v23 = *(uint32_u *)local_b0;
    if ((v23 & 0x1e) >= 10) {
        if ((v23 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_b0)));
        }
    }
    v24 = *(uint32_u *)local_90;
    if ((v24 & 0x1e) < 10) {
        v25 = v24;
    } else if ((v24 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_90,   &v25);
    } else {
        v25 = sub_145282af0(((struct s_14041fc70_0 *)(local_90)));
    }
    return v25;
}

void sub_144d4b150(struct s_144d4b150_0 *a1, void *a2, struct s_144d4b150_2 *a3, struct s_144d4b150_3 *a4)
{
    struct s_144d4b150_32 *v1;
    struct s_144d4b150_34 *v2;
    uint32_t v3, v7;
    double v4, v5, v6, v8, v9, v10, v11;
    struct s_141618450_0 *v12;
    uint128_t v13;
    uint8_t local_48[16];

    if (((a3 != NULL) & (a4 != NULL)) == 0) {
        v1 = (struct s_144d4b150_32 *)a1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_48)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445df7b0(v1, local_48);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_48[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        v4 = a3->f0xa0_f64;
        v5 = a3->f0xa8_f64;
        if (!(f64_max_x86(v4, as_f64(as_u64(v4) ^ 0x8000000000000000)) > 1.1920928955078125e-7)) {
            v6 = 0.0;
            v7 = 0;
        } else {
            v6 = v4 * a4->f0x40_f64;
            v7 = 1;
        }
        v8 = a3->f0xb0_f64;
        if (!(f64_max_x86(v5, as_f64(as_u64(v5) ^ 0x8000000000000000)) > 1.1920928955078125e-7)) {
            v9 = 0.0;
        } else {
            v9 = v5 * a4->f0x48_f64;
            v7 = 1;
        }
        if (!(f64_max_x86(v8, as_f64(as_u64(v8) ^ 0x8000000000000000)) > 1.1920928955078125e-7)) {
            if (v7 == 0) {
                v10 = 1.0;
            } else {
                v10 = v9 + v6;
            }
        } else {
            v10 = f64_fma(v8, a4->f0x50_f64, v9 + v6);
        }
        sub_144d4b2d0(((struct s_144d4b2d0_0 *)(a3)), a2, a4);
        if (f64_max_x86(v10, as_f64(as_u64(v10) ^ 0x8000000000000000)) > 1e-12) {
            v11 = 1.0 - v10;
            if (f64_max_x86(v11, as_f64(as_u64(v11) ^ 0x8000000000000000)) > 1e-12) {
                v12 = ((struct s_141618450_0 *)(*(ptr_u *)a2));
                v13 = insert128(0x3ff0000000000000, as_u64(1.0 / v10), 0, 64);
                sub_140d3d9e0();
                sub_141618450(v12, v13); return;
            }
        }
    }
    return;
}

void sub_144d4b2d0(struct s_144d4b2d0_0 *a1, void *a2, struct s_144d4b2d0_2 *a3)
{
    struct s_144d4b2d0_36 *v1;
    struct s_144d4b2d0_38 *v2;
    uint32_t v3;
    uint128_t v4, v5, v6, v8, v9, v11;
    struct s_144d4b2d0_32 *v7;
    double v10;
    struct s_144d4b2d0_34 *v12;
    uint8_t local_48[16];

    if (a3 == NULL) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_48)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445df7b0(v1, local_48);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_48[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        v4 = *(uint128_u *)(((char *)((void *)a3)) + 64);
        v5 = *(uint128_u *)(((char *)((void *)a1)) + 64);
        v6 = *(uint128_u *)(((char *)((void *)a1)) + 96);
        v7 = (struct s_144d4b2d0_32 *)a3->f0x28_64;
        v8 = a3->f0x50_64;
        v9 = v_shuffle64x2(v8, v8, 0, 0);
        v10 = f64_fma(as_f64((uint64_t)v9), a1->f0x90_f64, f64_fma(a1->f0x88_f64, a3->f0x48_f64, f64_fma(as_f64((uint64_t)v4), a1->f0x80_f64, a1->f0x98_f64)));
        v11 = v_fmuladd64x2(v9, insert128(*(uint128_u *)(((char *)((void *)a1)) + 80), a1->f0x70_64, 64, 64), v_fmuladd64x2(v4, v_shuffle64x2(v6, v5, 2, 1), v_fmuladd64x2(v_shuffle64x2(v5, v6, 1, 2), v_shuffle64x2(v4, v4, 1, 2), insert128(*(uint128_u *)(((char *)((void *)a1)) + 88), a1->f0x78_64, 64, 64))));
        v12 = (struct s_144d4b2d0_34 *)sub_140d04ce0(v7->f0x80_32, ((void *)(*(uint64_u *)(v7->f0x98_64 + 72))));
        if (v12 != NULL) {
            ((struct class_1467490d0 *)((struct class_1467490d0 *)v12))->ctor(v7);
        }
        *(uint128_u *)(((char *)((void *)v12)) + 64) = v11;
        v12->f0x50_f64 = v10;
        if (*(uint64_u *)a2 != (uint64_t)v12) {
            sub_1456bf830(a2);
            *(ptr_u *)a2 = v12;
        }
    }
    return;
}

void sub_144d4b400(struct s_144d4b400_0 *a1, void *a2, double a3, struct s_144d4d1b0_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_144d4b970_1 *v1;
    struct s_144d4b400_33 *v2;
    struct s_144d4b400_35 *v3;
    uint32_t v4;
    struct s_144d4b970_3 *v5;
    struct s_144d4b970_2 *v6;
    struct s_144d4b970_0 *v7;
    struct s_144d4b400_32 *v8;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = (struct s_144d4b970_1 *)a5;
    if (((a4 != NULL) & (v1 != NULL)) == 0) {
        v2 = (struct s_144d4b400_33 *)a1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_58)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1445df7b0(v2, local_58);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_58[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, __noarg);
        }
    } else {
        v5 = (struct s_144d4b970_3 *)a7;
        v6 = (struct s_144d4b970_2 *)a6;
        *(uint64_u *)local_58 = 0;
        sub_144d4b530(a4, local_58);
        v7 = ((struct s_144d4b970_0 *)(*(ptr_u *)local_58));
        sub_140d3d9e0();
        sub_144d4b970(v7, v1, v6, v5);
        local_60 = 0;
        sub_144d4d1b0(a4, &local_60, a4, v7, a3);
        v8 = (struct s_144d4b400_32 *)local_60;
        if (v8 != NULL) {
            v8->f0x8_32 = (v8->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1445dbb40(a2);
        *(ptr_u *)a2 = v8;
        sub_1445dbb40(&local_60);
        sub_1445dbb40(local_58);
    }
    return;
}

void sub_144d4b530(void *a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint8_t local_259[1];
    uint8_t local_258[16];
    uint8_t local_238[16];
    uint8_t local_218[16];
    uint8_t local_1f8[16];
    uint8_t local_1d8[16];
    uint8_t local_1b8[16];
    uint8_t local_198[16];
    uint8_t local_178[16];
    uint8_t local_158[16];
    uint8_t local_138[16];
    uint8_t local_118[16];
    uint8_t local_f8[16];
    uint8_t local_d8[16];
    uint8_t local_b8[16];
    uint8_t local_98[16];
    uint8_t local_78[16];

    *(uint32_u *)local_258 = 0;
    *(uint64_u *)&local_258[8] = 0;
    *(uint32_u *)local_238 = 0;
    *(uint64_u *)&local_238[8] = 0;
    *(uint32_u *)local_218 = 0;
    *(uint64_u *)&local_218[8] = 0;
    *(uint32_u *)local_1f8 = 0;
    *(uint64_u *)&local_1f8[8] = 0;
    *(uint32_u *)local_1d8 = 0;
    *(uint64_u *)&local_1d8[8] = 0;
    *(uint32_u *)local_1b8 = 0;
    *(uint64_u *)&local_1b8[8] = 0;
    *(uint32_u *)local_198 = 0;
    *(uint64_u *)&local_198[8] = 0;
    *(uint32_u *)local_178 = 0;
    *(uint64_u *)&local_178[8] = 0;
    *(uint32_u *)local_158 = 0;
    *(uint64_u *)&local_158[8] = 0;
    *(uint32_u *)local_138 = 0;
    *(uint64_u *)&local_138[8] = 0;
    *(uint32_u *)local_118 = 0;
    *(uint64_u *)&local_118[8] = 0;
    *(uint32_u *)local_f8 = 0;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint32_u *)local_d8 = 0;
    *(uint64_u *)&local_d8[8] = 0;
    *(uint32_u *)local_b8 = 0;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint32_u *)local_98 = 0;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = 0;
    v1 = 0;
    v2 = (uint64_t)local_258;
    do {
        v3 = *(uint64_u *)(((char *)(a1)) + (v1 << 3) + 64);
        v4 = *(uint32_u *)v2;
        if ((v4 & 0x1e) <= 9) goto continue_b2;
        if (__builtin_expect(!!((v4 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v2)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v2)));
        }
    continue_b2:
        *(uint32_u *)v2 = (*(uint32_u *)v2 & 0xffffffe0) | 4;
        *(uint64_u *)(v2 + 16) = v3;
        v1 = v1 + 1;
        v2 = v2 + 32;
    } while (v1 != 16);
    sub_14191d720(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)(((char *)(a1)) + 40) + 152))), local_259, a2, ((void *)("flash.geom.Matrix3D")), 16, ((uint64_t)(local_258)));
    v5 = *(uint32_u *)local_78;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_78)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_78)));
        }
    }
    v6 = *(uint32_u *)local_98;
    if ((v6 & 0x1e) >= 10) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_98)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_98)));
        }
    }
    v7 = *(uint32_u *)local_b8;
    if ((v7 & 0x1e) >= 10) {
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
        }
    }
    v8 = *(uint32_u *)local_d8;
    if ((v8 & 0x1e) >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_d8)));
        }
    }
    v9 = *(uint32_u *)local_f8;
    if ((v9 & 0x1e) >= 10) {
        if ((v9 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_f8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_f8)));
        }
    }
    v10 = *(uint32_u *)local_118;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_118)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_118)));
        }
    }
    v11 = *(uint32_u *)local_138;
    if ((v11 & 0x1e) >= 10) {
        if ((v11 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_138)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_138)));
        }
    }
    v12 = *(uint32_u *)local_158;
    if ((v12 & 0x1e) >= 10) {
        if ((v12 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_158)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_158)));
        }
    }
    v13 = *(uint32_u *)local_178;
    if ((v13 & 0x1e) >= 10) {
        if ((v13 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_178)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_178)));
        }
    }
    v14 = *(uint32_u *)local_198;
    if ((v14 & 0x1e) >= 10) {
        if ((v14 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_198)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_198)));
        }
    }
    v15 = *(uint32_u *)local_1b8;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1b8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_1b8)));
        }
    }
    v16 = *(uint32_u *)local_1d8;
    if ((v16 & 0x1e) >= 10) {
        if ((v16 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1d8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_1d8)));
        }
    }
    v17 = *(uint32_u *)local_1f8;
    if ((v17 & 0x1e) >= 10) {
        if ((v17 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1f8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_1f8)));
        }
    }
    v18 = *(uint32_u *)local_218;
    if ((v18 & 0x1e) >= 10) {
        if ((v18 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_218)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_218)));
        }
    }
    v19 = *(uint32_u *)local_238;
    if ((v19 & 0x1e) >= 10) {
        if ((v19 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_238)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_238)));
        }
    }
    v20 = *(uint32_u *)local_258;
    if ((v20 & 0x1e) >= 10) {
        if ((v20 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_258)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_258)));
        }
    }
    return;
}

void sub_144d4b970(struct s_144d4b970_0 *a1, struct s_144d4b970_1 *a2, struct s_144d4b970_2 *a3, struct s_144d4b970_3 *a4)
{
    struct s_144d4b970_33 *v1;
    struct s_144d4b970_35 *v2;
    uint32_t v3;
    uint128_t v4, v5, v7, v8, v12, v13, v15, v16, v18, v20, v24, v27, v28, v30, v33, v35, v37, v39, v42,
        v45, v52, v53, v54, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v73,
        v74, v76, v77, v78, v82, v84, v85, v91, v94, v97, v98, v104, v105, v106, v107, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v127, v128, v135,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v173, v174, v180, v181, v182, v184, v185, v187, v188, v190, v193, v194, v195, v198, v200,
        v201, v202, v206, v208, v210, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225,
        v226, v227, v228, v229, v230, v233, v234, v240, v242, v243, v244, v245, v246, v247, v248, v251,
        v252, v257, v278, v286, v297, v317;
    double v6, v9, v14, v17, v19, v21, v22, v23, v25, v26, v29, v31, v32, v34, v36, v38, v40, v41, v44,
        v55, v56, v57, v71, v75, v79, v81, v86, v87, v88, v89, v90, v92, v93, v95, v96, v99, v100, v101,
        v102, v103, v125, v130, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v171, v176, v183, v186, v189, v191, v192, v196, v197, v199, v203, v204, v205,
        v207, v209, v211, v212, v213, v214, v231, v236, v241, v249, v250, v262, v263, v264, v265, v266,
        v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v279, v280, v281, v282, v283,
        v284, v285, v298, v299;
    uint64_t v10, v11, v83, v108, v258, v261, v293, v294, v295, v296, v300;
    void *v43, *v47, *v49, *v51, *v316;
    v256_t v46, v48, v50, v126, v129, v131, v132, v133, v134, v151, v152, v153, v172, v175, v177, v178,
        v179, v232, v235, v237, v238, v239, v253, v254, v255, v256, v259, v260, v287, v288, v289, v290,
        v291, v292, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314,
        v315;
    bool v80;
    uint8_t local_4f8[24];
    uint8_t local_4d8[16];
    uint8_t local_4c8[48];
    uint8_t local_498[184];
    uint8_t local_3d8[32];
    uint8_t local_3b8[24];
    uint8_t local_398[88];
    uint8_t local_338[32];
    uint8_t local_318[176];
    uint8_t local_268[128];
    uint128_t local_1e8;
    uint8_t local_1d8[128];
    uint8_t local_158[128];

    if (a2 == NULL) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_268)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445df7b0(v1, local_268);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_268[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        v4 = a2->f0x40_64;
        if (a1->f0xc0_64 == 0) {
            v5 = a2->f0x48_64;
            v6 = a2->f0x50_f64;
        } else {
            v4 = sub_14534a100(v4);
            v5 = sub_14534a100(a2->f0x48_64);
            v6 = as_f64((uint64_t)sub_14534a100(a2->f0x50_64));
        }
        if (a3 == NULL) {
            v7 = 0;
            v8 = 0xbff0000000000000;
        } else {
            v7 = *(uint128_u *)(((char *)((void *)a3)) + 64);
            v8 = a3->f0x50_64;
        }
        v9 = a1->f0x98_f64;
        v10 = a1->f0x58_64;
        v11 = a1->f0x78_64;
        *(uint128_t *)&local_398[64] = v7;
        *(uint64_u *)&local_398[80] = v8;
        if (a4 == NULL) {
            v12 = u128(0xbff0000000000000, 0x0);
            v13 = 0;
        } else {
            v12 = *(uint128_u *)(((char *)((void *)a4)) + 64);
            v13 = a4->f0x50_64;
        }
        v14 = v6 - v9;
        *(uint128_t *)local_4f8 = v12;
        *(uint64_u *)&local_4f8[16] = v13;
        v15 = v_fsub64x2(v_shuffle64x2(v4, v5, 0, 2), v_shuffle64x2((uint128_t)v10, (uint128_t)v11, 0, 2));
        v16 = v_fmul64x2(v15, v15);
        v17 = f64_fma(v14, v14, as_f64((uint64_t)v_shuffle64x2(v16, v16, 1, 2))) + as_f64((uint64_t)v16);
        if (4e-6 > v17) {
            return;
        }
        v18 = v_fmul64x2(v7, v7);
        v19 = f64_fma(as_f64((uint64_t)v8), as_f64((uint64_t)v8), as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v18, v18, 0, 2), v_shuffle64x2(v18, v18, 1, 3))));
        if (1e-8 >= v19) {
            return;
        }
        v20 = v_fmul64x2(v12, v12);
        v21 = f64_fma(as_f64((uint64_t)v13), as_f64((uint64_t)v13), as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v20, v20, 0, 2), v_shuffle64x2(v20, v20, 1, 3))));
        if (1e-8 >= v21) {
            return;
        }
        if (!(1e-24 > v19)) {
            v22 = f64_sqrt(v19);
            v23 = as_f64((uint64_t)v8) / v22;
            v24 = (uint128_t)as_u64(1.0 / v22);
            v7 = v_fmul64x2(v7, v_shuffle64x2(v24, v24, 0, 0));
            *(uint128_t *)&local_398[64] = v7;
            *(double_u *)&local_398[80] = v23;
            v8 = insert128(v8, as_u64(v23), 0, 64);
        }
        if (!(1e-24 > v21)) {
            v25 = f64_sqrt(v21);
            v26 = as_f64((uint64_t)v13) / v25;
            v27 = (uint128_t)as_u64(1.0 / v25);
            v12 = v_fmul64x2(v12, v_shuffle64x2(v27, v27, 0, 0));
            *(uint128_t *)local_4f8 = v12;
            *(double_u *)&local_4f8[16] = v26;
            v13 = insert128(v13, as_u64(v26), 0, 64);
        }
        v28 = v_fmul64x2(v7, v12);
        v29 = f64_fma(as_f64((uint64_t)v8), as_f64((uint64_t)v13), as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v28, v28, 0, 2), v_shuffle64x2(v28, v28, 1, 3))));
        if (!(f64_max_x86(v29, as_f64(as_u64(v29) ^ 0x8000000000000000)) > 0.0001)) {
            v30 = v12;
        } else {
            v31 = -as_f64((uint64_t)v8);
            v32 = f64_fma(v31, v29, as_f64((uint64_t)v13));
            v13 = insert128(v13, as_u64(v32), 0, 64);
            v12 = v_fmuladd64x2(v_fneg64x2(v7), v_shuffle64x2((uint128_t)as_u64(v29), (uint128_t)as_u64(v29), 0, 0), v12);
            v33 = v_fmul64x2(v12, v12);
            *(uint128_t *)local_4f8 = v12;
            *(double_u *)&local_4f8[16] = v32;
            v34 = f64_fma(v32, v32, as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v33, v33, 0, 2), v_shuffle64x2(v33, v33, 1, 3))));
            if (1e-8 >= v34) {
                v35 = v_shuffle64x2(v7, v7, 1, 2);
                v36 = as_f64((uint64_t)v35 ^ 0x8000000000000000);
                if (__builtin_expect(!!(!(1.0 > f64_max_x86(as_f64((uint64_t)v35), v36) + 0.002)), 0)) {
                    v36 = as_f64((uint64_t)v8 ^ 0x8000000000000000);
                    v37 = insert128(v35, as_u64(as_f64((uint64_t)v35) * v36), 0, 64);
                    v13 = insert128(0x3ff0000000000000, as_u64(f64_fma(v31, as_f64((uint64_t)v8), 1.0)), 0, 64);
                } else {
                    v37 = insert128(0xbff0000000000000, as_u64(f64_fma(-as_f64((uint64_t)v35), as_f64((uint64_t)v35), -1.0)), 0, 64);
                    v13 = insert128(v8, as_u64(as_f64((uint64_t)v8) * v36), 0, 64);
                }
                v38 = as_f64((uint64_t)v7) * v36;
                v30 = insert128(v7, as_u64(v38), 0, 64);
                v12 = v_shuffle64x2(v30, v37, 0, 2);
                *(double_u *)local_4f8 = v38;
                *(uint64_u *)&local_4f8[8] = v37;
                *(uint64_u *)&local_4f8[16] = v13;
                v39 = v_fmul64x2(v12, v12);
                v34 = f64_fma(as_f64((uint64_t)v13), as_f64((uint64_t)v13), as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v39, v39, 0, 2), v_shuffle64x2(v39, v39, 1, 3))));
            } else {
                v30 = v12;
            }
            if (!(1e-24 > v34)) {
                v40 = f64_sqrt(v34);
                v41 = as_f64((uint64_t)v13) / v40;
                v42 = (uint128_t)as_u64(1.0 / v40);
                v12 = v_fmul64x2(v12, v_shuffle64x2(v42, v42, 0, 0));
                *(uint128_t *)local_4f8 = v12;
                *(double_u *)&local_4f8[16] = v41;
                v13 = insert128(v13, as_u64(v41), 0, 64);
                v30 = v12;
            }
        }
        v43 = ((char *)((void *)a1)) + 64;
        *(uint128_t *)&local_398[32] = v15;
        *(double_u *)&local_398[48] = v14;
        *(uint64_u *)&local_318[160] = 0x8000000000000000;
        *(uint64_u *)&local_318[168] = 0x8000000000000000;
        if (!(1e-24 > v17)) {
            v44 = f64_sqrt(v17);
            v14 = v14 / v44;
            v45 = (uint128_t)as_u64(1.0 / v44);
            v15 = v_fmul64x2(v15, v_shuffle64x2(v45, v45, 0, 0));
            *(uint128_t *)&local_398[32] = v15;
            *(double_u *)&local_398[48] = v14;
        }
        v46 = *(v256_u *)v43;
        v47 = ((char *)((void *)a1)) + 96;
        v48 = *(v256_u *)v47;
        v49 = ((char *)((void *)a1)) + 128;
        v50 = *(v256_u *)v49;
        v51 = ((char *)((void *)a1)) + 160;
        *(v256_u *)&local_498[96] = *(v256_u *)v51;
        *(v256_u *)&local_498[64] = v50;
        *(v256_u *)&local_498[32] = v48;
        *(v256_u *)local_498 = v46;
        if (__builtin_expect(!!((uint8_t)sub_144d4df70(((struct s_144d4d760_1 *)(local_498)), ((struct s_140fad350_1 *)(local_398)), ((struct s_14257ee80_1 *)(local_4c8)), ((struct s_14257ee80_1 *)(local_3b8)), ((uint64_t)(local_338)), ((uint64_t)(local_3d8))) == 0), 1)) {
            v52 = *(uint128_t *)local_498;
            v53 = *(uint128_t *)&local_498[32];
            *(uint64_u *)local_398 = v10;
            *(uint64_u *)&local_398[8] = v11;
            *(double_u *)&local_398[16] = v9;
            *(uint64_u *)&local_3b8[16] = 0;
            *(uint64_u *)&local_338[16] = 0;
            *(uint64_u *)&local_3d8[16] = 0;
            v54 = *(uint128_t *)&local_498[64];
            v55 = *(double_u *)&local_498[48];
            *(uint128_t *)local_4c8 = v_fsqrt64x2(v_fmuladd64x2(v54, v54, v_fmuladd64x2(v53, v53, v_fmul64x2(v52, v52))));
            v56 = *(double_u *)&local_498[16];
            v57 = *(double_u *)&local_498[80];
            *(double_u *)&local_4c8[16] = f64_sqrt(f64_fma(v57, v57, f64_fma(v55, v55, v56 * v56)));
            *(uint128_t *)local_338 = 0;
            *(uint128_t *)local_3d8 = 0;
            *(uint128_t *)local_3b8 = 0;
            *(uint64_u *)&local_338[24] = 0x3ff0000000000000;
            *(uint64_u *)&local_3d8[24] = 0x3ff0000000000000;
        }
        v58 = v_fmul64x2(v7, v15);
        v59 = v_shuffle64x2(v12, v12, 1, 2);
        *(v256_u *)&local_318[56] = v256(0, 0, 0, 0);
        *(v256_u *)&local_318[32] = v256(0, 0, 0, 0);
        if (!(f64_fma(as_f64((uint64_t)v8), v14, as_f64((uint64_t)v58) + 1.0 + as_f64((uint64_t)v_shuffle64x2(v58, v58, 1, 2))) > 0.0001)) {
            v60 = insert128(v13, as_u64(as_f64((uint64_t)v13) * 8.742277657347586e-8), 0, 64);
            v61 = v_fadd64x2(v12, v12);
            *(uint64_u *)&local_4c8[32] = v11;
            *(uint64_u *)&local_4c8[40] = 0;
            v62 = (uint64_t)v13;
            *(double_u *)local_4d8 = v9;
            *(v256_u *)&local_318[88] = v256(0, 0, 0, 0);
            *(uint128_t *)&local_498[144] = v59;
            *(uint64_u *)&local_318[24] = 0;
            v63 = v_fmul64x2(v61, v59);
            v64 = v_fmul64x2(v61, v_shuffle64x2(v62, v62, 0, 0));
            *(uint64_u *)&local_498[128] = 0xbff0000000000000;
            *(uint64_u *)&local_498[136] = 0xbff0000000000000;
            v65 = v_fsub64x2(v63, v60);
            v66 = v_fadd64x2(v63, v60);
            v67 = v_fmuladd64x2(u128(0x4000000000000000, 0x4000000000000000), v_fmul64x2(v12, v12), u128(0xbff0000000000000, 0xbff0000000000000));
            v68 = v_fmul64x2(v59, u128(0x3e7777a5c0000000, 0x3e7777a5c0000000));
            v69 = v_fadd64x2(v64, v68);
            v70 = v_fsub64x2(v64, v68);
            v71 = f64_fma(as_f64((uint64_t)v13) * as_f64((uint64_t)v13), 2.0, -1.0);
            *(double_u *)&local_318[80] = v71;
            *(uint64_u *)&local_318[120] = 0x3ff0000000000000;
            *(uint128_u *)local_318 = v_shuffle64x2(v67, v65, 0, 2);
            *(uint64_u *)&local_318[16] = v69;
            *(uint128_u *)&local_318[32] = v_shuffle64x2(v67, v66, 2, 1);
            *(uint64_u *)&local_318[48] = (uint64_t)(v70 >> 64);
            v72 = v_shuffle64x2(v69, v70, 2, 1);
            *(uint128_u *)&local_318[64] = v72;
            v73 = v_fmul64x2(v7, v72);
            v74 = v_fadd64x2(v_shuffle64x2(v73, v73, 0, 2), v_shuffle64x2(v73, v73, 1, 3));
            v75 = f64_fma(as_f64((uint64_t)v8), v71, as_f64((uint64_t)v74));
            v76 = (uint64_t)v8;
            v77 = v_fmuladd64x2(v_shuffle64x2(v70, v69, 2, 1), v_shuffle64x2(v76, v76, 0, 0), v_fmuladd64x2(v_shuffle64x2(v7, v7, 1, 2), v_shuffle64x2(v65, v66, 0, 2), v_fmul64x2(v67, v7)));
            v78 = v_fmul64x2(v77, v77);
            v79 = f64_fma(v75, v75, as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v78, v78, 0, 2), v_shuffle64x2(v78, v78, 1, 3))));
            v80 = 1e-24 > v79;
            v81 = 1.0 / f64_sqrt(v79);
            if (v80) {
                v82 = insert128(v74, as_u64(v75), 0, 64);
            } else {
                v82 = insert128(v74, as_u64(v75 * v81), 0, 64);
            }
            v83 = *(uint128_t *)&local_4c8[32];
            v84 = v_select64x2(v_shl64x2(v_shuffle8x16((uint128_t)v80, (uint128_t)v80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 63), v77, v_fmul64x2(v77, v_shuffle64x2((uint128_t)as_u64(v81), (uint128_t)as_u64(v81), 0, 0)));
            v85 = v_shuffle64x2(v84, v84, 1, 2);
            v86 = as_f64((uint64_t)v85) * as_f64((uint64_t)v82);
            v87 = as_f64((uint64_t)v84) * as_f64((uint64_t)v85);
            v88 = f64_fma(as_f64((uint64_t)v85), as_f64((uint64_t)v85), -1.0);
            v9 = *(double_u *)local_4d8;
            v89 = v87 * v87;
            v90 = v86 * v86;
            v91 = v_shuffle64x2(insert128(v85, as_u64(v88), 0, 64), insert128(v85, as_u64(v86), 0, 64), 0, 2);
            v92 = v88 * v88;
            v93 = v89 + v90 + v92;
            if (1e-24 > v93) {
                v94 = insert128(v84, as_u64(v87), 0, 64);
            } else {
                v95 = 1.0 / f64_sqrt(v93);
                v96 = v87 * v95;
                v91 = v_fmul64x2(v91, v_shuffle64x2((uint128_t)as_u64(v95), (uint128_t)as_u64(v95), 0, 0));
                v97 = v_fmul64x2(v91, v91);
                v89 = v96 * v96;
                v90 = as_f64((uint64_t)v_shuffle64x2(v97, v97, 1, 2));
                v92 = as_f64((uint64_t)v97);
                v94 = insert128(v84, as_u64(v96), 0, 64);
            }
            if (__builtin_expect(!!(1e-8 >= v92 + (v89 + v90)), 1)) {
                v11 = v83;
            } else {
                v98 = v_fmul64x2(v91, v_shuffle64x2(*(uint128_t *)&local_498[144], v13, 0, 2));
                if (!(f64_fma(as_f64((uint64_t)v94), as_f64((uint64_t)v12), 1.0) + (as_f64((uint64_t)v98) + as_f64((uint64_t)v_shuffle64x2(v98, v98, 1, 2))) > 0.0001)) {
                    v99 = as_f64((uint64_t)v82) + as_f64((uint64_t)v82);
                    *(v256_u *)&local_1d8[24] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1d8[56] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1d8[88] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1d8[120] = 0x3ff0000000000000;
                    v100 = as_f64((uint64_t)v84) * v99;
                    v101 = v99 * as_f64((uint64_t)v85);
                    v102 = as_f64((uint64_t)v84) * 8.742277657347586e-8;
                    v103 = 8.742277657347586e-8 * as_f64((uint64_t)v85);
                    v104 = v_fmul64x2(v_shuffle64x2(v82, insert128(v85, as_u64(as_f64((uint64_t)v85) * as_f64((uint64_t)v85)), 0, 64), 0, 2), u128(0x4000000000000000, 0x3e7777a5c0000000));
                    v105 = v_fmul64x2(v_shuffle64x2(0x4000000000000000, v84, 0, 2), v_fmul64x2(v84, v_shuffle64x2(v84, 0x4000000000000000, 0, 2)));
                    *(double_u *)&local_1d8[16] = v103 + v100;
                    v106 = (uint64_t)v104;
                    v107 = v_shuffle64x2(v105, *(uint128_u *)&local_498[128], 1, 3);
                    *(uint128_t *)local_1d8 = v_shuffle64x2(v_fsub64x2(v105, v_shuffle64x2(v106, v106, 0, 0)), v_fadd64x2(0xbff0000000000000, v105), 2, 1);
                    *(uint128_t *)&local_1d8[32] = v_fadd64x2(v107, v104);
                    *(double_u *)&local_1d8[48] = v101 - v102;
                    *(double_u *)&local_1d8[64] = v100 - v103;
                    *(double_u *)&local_1d8[72] = v102 + v101;
                    *(double_u *)&local_1d8[80] = f64_fma(2.0, as_f64((uint64_t)v82) * as_f64((uint64_t)v82), -1.0);
                    v108 = (uint64_t)local_1d8;
                } else {
                    v109 = *(uint128_u *)&local_4f8[8];
                    v110 = v_fmul64x2(v91, v91);
                    v111 = v_shuffle64x2(v91, v94, 1, 2);
                    v112 = v_fmul64x2(v109, v109);
                    v113 = v_shuffle64x2(v30, v94, 0, 2);
                    v114 = v_fmuladd64x2(v113, v113, v_fadd64x2(v_shuffle64x2(v112, v110, 0, 2), v_shuffle64x2(v112, v110, 1, 3)));
                    v115 = v_fsqrt64x2(v114);
                    v116 = v_fcmp_olt64x2(v114, u128(0x3af357c299a88ea7, 0x3af357c299a88ea7));
                    v117 = v_shuffle64x2(v30, v91, 0, 2);
                    v118 = (uint128_t)as_u64(1.0 / as_f64((uint64_t)v115));
                    v119 = v_select64x2(v116, v117, v_fdiv64x2(v117, v115));
                    v120 = (uint64_t)v116;
                    v121 = v_select64x2(v_shuffle64x2(v120, v120, 0, 0), v109, v_fmul64x2(v_shuffle64x2(v118, v118, 0, 0), v109));
                    v122 = v_select64x2(v_shuffle64x2(v116, v116, 1, 3), v111, v_fmul64x2(v111, v_fdiv64x2(u128(0x3ff0000000000000, 0x3ff0000000000000), v_shuffle64x2(v115, v115, 1, 3))));
                    v123 = v_fmul64x2(v_shuffle64x2(v122, v121, 1, 2), v119);
                    v124 = v_shuffle64x2(v121, v121, 1, 2);
                    v125 = f64_fma(as_f64((uint64_t)v122), as_f64((uint64_t)v124), as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v123, v123, 0, 2), v_shuffle64x2(v123, v123, 1, 3))));
                    if (v125 + 1e-12 >= 1.0) {
                        v126 = *(v256_t *)&g_146185e40;
                        v127 = trunc128_256(v126);
                        v128 = extract128_256(v126, 128);
                    } else if (-0.999999999999 >= v125) {
                        v129 = *(v256_t *)&g_146185e60;
                        v127 = trunc128_256(v129);
                        v128 = extract128_256(v129, 128);
                    } else {
                        v130 = f64_sqrt(f64_fma(v125, 2.0, 2.0));
                        v131 = zext256_64(as_u64(1.0 / v130));
                        v132 = v_fmul64x4(v_shuffle64x4(concat256_128(v_fmuladd64x2(v119, v_shuffle64x2(v119, v119, 1, 2), v_fneg64x2(v_fmul64x2(v_shuffle64x2(v122, v122, 1, 2), v121))), v_fmuladd64x2(v122, v121, v_fneg64x2(v_fmul64x2(v_shuffle64x2(v119, v122, 1, 2), v_shuffle64x2(v124, v119, 0, 2))))), v256(0x3fe0000000000000, 0x3fe0000000000000, 0x3fe0000000000000, 0x3fe0000000000000), 0, 1, 2, 7), v_shuffle64x4(v_shuffle64x4(v131, v131, 0, 0, 0, 0), v_shuffle64x4(zext256_64(as_u64(v130)), zext256_64(as_u64(v130)), 0, 0, 0, 0), 0, 1, 2, 7));
                        v127 = trunc128_256(v132);
                        v128 = extract128_256(v132, 128);
                    }
                    v133 = concat256_128(v128, v127);
                    v134 = v_fmul64x4(v133, v133);
                    v135 = v_fadd64x2(v_shuffle64x2(extract128_256(v134, 128), trunc128_256(v134), 0, 2), v_shuffle64x2(extract128_256(v134, 128), trunc128_256(v134), 1, 3));
                    v136 = as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v135, v135, 0, 2), v_shuffle64x2(v135, v135, 1, 3)));
                    v137 = as_f64((uint64_t)v_shuffle64x2(v127, v127, 1, 2));
                    v138 = as_f64((uint64_t)-(int32_t)(1e-12 < v136) & as_u64(2.0 / v136));
                    v139 = v138 * v137;
                    v140 = v138 * as_f64((uint64_t)v127);
                    v141 = v138 * as_f64(extract64_256(v134, 128));
                    v142 = as_f64((uint64_t)v_shuffle64x2(v128, v128, 1, 2)) * v138;
                    v143 = v139 * v137;
                    v144 = v140 * v137;
                    v145 = as_f64((uint64_t)v128) * v140;
                    v146 = v142 * v137;
                    v147 = v142 * as_f64((uint64_t)v127);
                    v148 = as_f64((uint64_t)v128) * v139;
                    v149 = as_f64((uint64_t)v128) * v142;
                    v150 = f64_fma(-as_f64((uint64_t)v127), v140, 1.0);
                    *(double_u *)local_1d8 = 1.0 - (v143 + v141);
                    *(double_u *)&local_1d8[32] = v144 + v149;
                    *(double_u *)&local_1d8[64] = v145 - v146;
                    *(double_u *)&local_1d8[8] = v144 - v149;
                    *(double_u *)&local_1d8[40] = v150 - v141;
                    *(double_u *)&local_1d8[72] = v147 + v148;
                    *(double_u *)&local_1d8[16] = v145 + v146;
                    *(double_u *)&local_1d8[48] = v148 - v147;
                    *(double_u *)&local_1d8[80] = v150 - v143;
                    *(uint64_u *)&local_1d8[24] = 0;
                    *(uint64_u *)&local_1d8[56] = 0;
                    *(v256_u *)&local_1d8[88] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_1d8[120] = 0x3ff0000000000000;
                    v108 = (uint64_t)local_1d8;
                }
                v151 = *(v256_u *)local_318;
                v152 = *(v256_u *)&local_318[32];
                v153 = *(v256_u *)&local_318[64];
                *(v256_u *)&local_268[96] = *(v256_u *)&local_318[96];
                *(v256_u *)&local_268[64] = v153;
                *(v256_u *)&local_268[32] = v152;
                *(v256_u *)local_268 = v151;
                sub_144d4ef70(((struct s_144d4d760_0 *)(local_318)), ((struct s_144d4d760_0 *)(v108)), ((struct s_144d4d760_0 *)(local_268)));
                v11 = v83;
            }
        } else {
            v154 = *(uint128_u *)&local_398[40];
            v155 = *(uint128_u *)&local_398[72];
            v156 = v_shuffle64x2(v7, v15, 0, 2);
            v157 = v_fmul64x2(v154, v154);
            v158 = v_fmul64x2(v155, v155);
            v159 = v_shuffle64x2(v154, v15, 1, 2);
            *(uint128_t *)&local_498[144] = v157;
            v160 = v_fmuladd64x2(v156, v156, v_fadd64x2(v_shuffle64x2(v158, v157, 0, 2), v_shuffle64x2(v158, v157, 1, 3)));
            *(uint64_u *)&local_318[144] = 0x3af357c299a88ea7;
            *(uint64_u *)&local_318[152] = 0x3af357c299a88ea7;
            v161 = v_fsqrt64x2(v160);
            v162 = v_fcmp_olt64x2(v160, u128(0x3af357c299a88ea7, 0x3af357c299a88ea7));
            v163 = v_shuffle64x2(v7, v154, 0, 2);
            v164 = (uint128_t)as_u64(1.0 / as_f64((uint64_t)v161));
            v165 = v_select64x2(v162, v163, v_fdiv64x2(v163, v161));
            v166 = (uint64_t)v162;
            v167 = v_select64x2(v_shuffle64x2(v166, v166, 0, 0), v155, v_fmul64x2(v_shuffle64x2(v164, v164, 0, 0), v155));
            *(uint64_u *)&local_318[128] = 0x3ff0000000000000;
            *(uint64_u *)&local_318[136] = 0x3ff0000000000000;
            v168 = v_select64x2(v_shuffle64x2(v162, v162, 1, 3), v159, v_fmul64x2(v_fdiv64x2(u128(0x3ff0000000000000, 0x3ff0000000000000), v_shuffle64x2(v161, v161, 1, 3)), v159));
            v169 = v_shuffle64x2(v167, v167, 1, 2);
            v170 = v_fmul64x2(v_shuffle64x2(v168, v167, 1, 2), v165);
            v171 = f64_fma(as_f64((uint64_t)v168), as_f64((uint64_t)v169), as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v170, v170, 0, 2), v_shuffle64x2(v170, v170, 1, 3))));
            if (v171 + 1e-12 >= 1.0) {
                v172 = *(v256_t *)&g_146185e40;
                v173 = trunc128_256(v172);
                v174 = extract128_256(v172, 128);
            } else if (-0.999999999999 >= v171) {
                v175 = *(v256_t *)&g_146185e60;
                v173 = trunc128_256(v175);
                v174 = extract128_256(v175, 128);
            } else {
                v176 = f64_sqrt(f64_fma(v171, 2.0, 2.0));
                v177 = zext256_64(as_u64(1.0 / v176));
                v178 = v_fmul64x4(v_shuffle64x4(concat256_128(v_fmuladd64x2(v165, v_shuffle64x2(v165, v165, 1, 2), v_fneg64x2(v_fmul64x2(v_shuffle64x2(v168, v168, 1, 2), v167))), v_fmuladd64x2(v168, v167, v_fneg64x2(v_fmul64x2(v_shuffle64x2(v165, v168, 1, 2), v_shuffle64x2(v169, v165, 0, 2))))), v256(0x3fe0000000000000, 0x3fe0000000000000, 0x3fe0000000000000, 0x3fe0000000000000), 0, 1, 2, 7), v_shuffle64x4(v_shuffle64x4(v177, v177, 0, 0, 0, 0), v_shuffle64x4(zext256_64(as_u64(v176)), zext256_64(as_u64(v176)), 0, 0, 0, 0), 0, 1, 2, 7));
                v173 = trunc128_256(v178);
                v174 = extract128_256(v178, 128);
            }
            v179 = concat256_128(v174, v173);
            v180 = trunc128_256(v_shuffle64x4(v179, v179, 2, 0, 2, 3));
            v181 = v_shuffle64x2(v173, v173, 1, 2);
            v182 = v_shuffle64x2(v174, v174, 1, 2);
            *(uint128_t *)local_4d8 = v181;
            *(uint128_t *)&local_4c8[32] = v182;
            v183 = f64_fma(as_f64((uint64_t)v13), as_f64((uint64_t)v181), -(as_f64((uint64_t)v59) * as_f64((uint64_t)v174)));
            v184 = insert128(v59, as_u64(v183), 0, 64);
            v185 = v_fmuladd64x2(v12, v180, v_fneg64x2(v_fmul64x2(v_shuffle64x2(v13, v12, 0, 2), v173)));
            v186 = as_f64((uint64_t)v182) + as_f64((uint64_t)v182);
            v187 = v_fmuladd64x2(v_fmuladd64x2(v_fneg64x2(v180), v_shuffle64x2(v184, v185, 0, 2), v_fmul64x2(v_shuffle64x2(v185, v184, 1, 2), v173)), u128(0xc000000000000000, 0xc000000000000000), v_fmuladd64x2(v185, v_shuffle64x2((uint128_t)as_u64(v186), (uint128_t)as_u64(v186), 0, 0), v_shuffle64x2(v12, v13, 1, 2)));
            v188 = v_fmul64x2(v185, v173);
            v189 = f64_fma(f64_fma(as_f64((uint64_t)v185), as_f64((uint64_t)v174), -as_f64((uint64_t)v_shuffle64x2(v188, v188, 1, 2))), -2.0, f64_fma(v186, v183, as_f64((uint64_t)v12)));
            v190 = v_fmul64x2(v187, v154);
            v191 = f64_fma(v189, as_f64((uint64_t)v15), as_f64((uint64_t)v190)) + as_f64((uint64_t)v_shuffle64x2(v190, v190, 1, 2));
            v192 = f64_fma(-as_f64((uint64_t)v15), v191, v189);
            v193 = insert128(v59, as_u64(v192), 0, 64);
            v194 = v_fmuladd64x2(v_fneg64x2(v154), v_shuffle64x2((uint128_t)as_u64(v191), (uint128_t)as_u64(v191), 0, 0), v187);
            v195 = v_fmul64x2(v194, v194);
            v196 = f64_fma(v192, v192, as_f64((uint64_t)v195)) + as_f64((uint64_t)v_shuffle64x2(v195, v195, 1, 2));
            v197 = 1.0 / f64_sqrt(v196);
            v198 = insert128(v59, as_u64(v192 * v197), 0, 64);
            if (!(1e-24 > v196)) {
                v194 = v_fmul64x2(v194, v_shuffle64x2((uint128_t)as_u64(v197), (uint128_t)as_u64(v197), 0, 0));
            }
            v199 = as_f64((uint64_t)v15) * as_f64((uint64_t)v154);
            v200 = insert128(v15, as_u64(v199), 0, 64);
            v201 = v_select64x2(insert128(v59, (uint64_t)-(int32_t)(v196 < 1e-24), 0, 64), v193, v198);
            v202 = v_shuffle64x2(v154, v154, 1, 2);
            *(uint128_t *)&local_498[128] = v202;
            v203 = as_f64((uint64_t)v154) * as_f64((uint64_t)v202);
            *(double_u *)&local_498[160] = v199;
            v204 = f64_fma(as_f64((uint64_t)v154), as_f64((uint64_t)v154), -1.0);
            v205 = f64_fma(v204, v204, f64_fma(v203, v203, v199 * v199));
            *(double_u *)&local_498[168] = v204;
            v206 = v_shuffle64x2(v200, insert128(0xbff0000000000000, as_u64(v204), 0, 64), 0, 2);
            *(double_u *)&local_498[176] = v203;
            if (!(1e-24 > v205)) {
                v207 = f64_sqrt(v205);
                v203 = v203 / v207;
                v208 = (uint128_t)as_u64(1.0 / v207);
                v206 = v_fmul64x2(v_shuffle64x2(v208, v208, 0, 0), v206);
                *(uint128_t *)&local_498[160] = v206;
                *(double_u *)&local_498[176] = v203;
                v200 = v206;
            }
            v209 = as_f64((uint64_t)*(uint128_t *)&local_4c8[32]);
            if (f64_fma(v203, as_f64((uint64_t)v_shuffle64x2(v194, v194, 1, 2)), f64_fma(as_f64((uint64_t)v194), as_f64((uint64_t)v_shuffle64x2(v206, v206, 1, 2)), f64_fma(as_f64((uint64_t)v201), as_f64((uint64_t)v206), 1.0))) > 0.0001) {
                v210 = v_fmul64x2(v194, v194);
                if (__builtin_expect(!!(1e-8 >= f64_fma(as_f64((uint64_t)v201), as_f64((uint64_t)v201), as_f64((uint64_t)v210)) + as_f64((uint64_t)v_shuffle64x2(v210, v210, 1, 2))), 0)) {
                    v211 = as_f64((uint64_t)v173);
                    v212 = as_f64((uint64_t)*(uint128_t *)local_4d8);
                    v213 = as_f64((uint64_t)v174);
                    v214 = v209;
                } else {
                    v215 = v_fmul64x2(v206, v206);
                    v212 = as_f64((uint64_t)*(uint128_t *)local_4d8);
                    if (1.4210854715202004e-14 >= f64_fma(v203, v203, as_f64((uint64_t)v_shuffle64x2(v215, v215, 1, 2))) + as_f64((uint64_t)v215)) {
                        v211 = as_f64((uint64_t)v173);
                        v213 = as_f64((uint64_t)v174);
                        v214 = v209;
                    } else {
                        v216 = *(uint128_u *)&local_498[168];
                        v217 = v_shuffle64x2(v201, v200, 0, 2);
                        v218 = v_fmul64x2(v216, v216);
                        v219 = v_shuffle64x2(v216, v200, 1, 2);
                        v220 = v_shuffle64x2(v201, v216, 0, 2);
                        v221 = v_fmuladd64x2(v217, v217, v_fadd64x2(v_shuffle64x2(v210, v218, 0, 2), v_shuffle64x2(v210, v218, 1, 3)));
                        v222 = v_fcmp_olt64x2(v221, *(uint128_u *)&local_318[144]);
                        v223 = v_fsqrt64x2(v221);
                        v224 = (uint128_t)as_u64(1.0 / as_f64((uint64_t)v223));
                        v225 = v_select64x2(v222, v220, v_fdiv64x2(v220, v223));
                        v226 = (uint64_t)v222;
                        v227 = v_select64x2(v_shuffle64x2(v226, v226, 0, 0), v194, v_fmul64x2(v194, v_shuffle64x2(v224, v224, 0, 0)));
                        v228 = v_select64x2(v_shuffle64x2(v222, v222, 1, 3), v219, v_fmul64x2(v219, v_fdiv64x2(*(uint128_t *)&local_318[128], v_shuffle64x2(v223, v223, 1, 3))));
                        v229 = v_shuffle64x2(v227, v227, 1, 2);
                        v230 = v_fmul64x2(v_shuffle64x2(v228, v227, 1, 2), v225);
                        v231 = f64_fma(as_f64((uint64_t)v228), as_f64((uint64_t)v229), as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v230, v230, 0, 2), v_shuffle64x2(v230, v230, 1, 3))));
                        if (v231 + 1e-12 >= 1.0) {
                            v232 = *(v256_t *)&g_146185e40;
                            v233 = trunc128_256(v232);
                            v234 = extract128_256(v232, 128);
                        } else if (-0.999999999999 >= v231) {
                            v235 = *(v256_t *)&g_146185e60;
                            v233 = trunc128_256(v235);
                            v234 = extract128_256(v235, 128);
                        } else {
                            v236 = f64_sqrt(f64_fma(v231, 2.0, 2.0));
                            v237 = zext256_64(as_u64(1.0 / v236));
                            v238 = v_fmul64x4(v_shuffle64x4(concat256_128(v_fmuladd64x2(v225, v_shuffle64x2(v225, v225, 1, 2), v_fneg64x2(v_fmul64x2(v_shuffle64x2(v228, v228, 1, 2), v227))), v_fmuladd64x2(v228, v227, v_fneg64x2(v_fmul64x2(v_shuffle64x2(v225, v228, 1, 2), v_shuffle64x2(v229, v225, 0, 2))))), v256(0x3fe0000000000000, 0x3fe0000000000000, 0x3fe0000000000000, 0x3fe0000000000000), 0, 1, 2, 7), v_shuffle64x4(v_shuffle64x4(v237, v237, 0, 0, 0, 0), v_shuffle64x4(zext256_64(as_u64(v236)), zext256_64(as_u64(v236)), 0, 0, 0, 0), 0, 1, 2, 7));
                            v233 = trunc128_256(v238);
                            v234 = extract128_256(v238, 128);
                        }
                        v239 = concat256_128(v234, v233);
                        v240 = v_fmul64x2(v174, v234);
                        v241 = as_f64((uint64_t)v_shuffle64x2(v233, v233, 1, 2));
                        v214 = as_f64((uint64_t)v_shuffle64x2(v240, v240, 1, 2)) + (f64_fma(-v212, v241, -(as_f64((uint64_t)v173) * as_f64((uint64_t)v233))) - as_f64((uint64_t)v240));
                        v242 = v_fmul64x2(trunc128_256(v_shuffle64x4(v239, v239, 1, 3, 2, 3)), v173);
                        v243 = v_fmul64x2(trunc128_256(v_shuffle64x4(v179, v179, 1, 3, 2, 3)), v233);
                        v244 = (uint64_t)v234;
                        v245 = v_fmuladd64x2(v_shuffle64x2(v244, v244, 0, 0), trunc128_256(v_shuffle64x4(v179, v179, 0, 3, 2, 3)), v_shuffle64x2(v_fadd64x2(v243, v242), v_fsub64x2(v243, v242), 1, 2));
                        v211 = f64_fma(as_f64((uint64_t)v174), v241, -f64_fma(as_f64((uint64_t)v234), v212, -f64_fma(as_f64((uint64_t)v233), v209, as_f64((uint64_t)v173) * as_f64((uint64_t)v_shuffle64x2(v234, v234, 1, 2)))));
                        v246 = (uint64_t)v174;
                        v247 = v_fmul64x2(v_shuffle64x2(v246, v246, 0, 0), trunc128_256(v_shuffle64x4(v239, v239, 0, 3, 2, 3)));
                        v212 = as_f64((uint64_t)v245) - as_f64((uint64_t)v247);
                        v248 = v_fadd64x2(v245, v247);
                        v213 = as_f64((uint64_t)v_shuffle64x2(v248, v248, 1, 2));
                        v249 = f64_fma(v214, v214, f64_fma(v213, v213, f64_fma(v211, v211, v212 * v212)));
                        if (!(1e-12 >= v249) && (!(v249 + 1e-12 >= 1.0) || !(1.0 >= v249 + -1e-12))) {
                            v250 = 1.0 / f64_sqrt(v249);
                            v211 = v250 * v211;
                            v212 = v212 * v250;
                            v213 = v250 * v213;
                            v214 = v250 * v214;
                        }
                    }
                }
                *(double_u *)local_3d8 = v211;
                *(double_u *)&local_3d8[8] = v212;
                v251 = *(uint128_t *)local_4c8;
                *(double_u *)&local_3d8[16] = v213;
                v252 = *(uint64_u *)&local_4c8[16];
                *(double_u *)&local_3d8[24] = v214;
                *(v256_u *)&local_158[40] = v256(0, 0, 0, 0);
                *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
                *(uint64_u *)local_158 = 0x3ff0000000000000;
                *(uint64_u *)&local_158[40] = 0x3ff0000000000000;
                *(uint64_u *)&local_158[80] = 0x3ff0000000000000;
                local_1e8 = v251;
                sub_144d4eb30(((struct s_144d4eb30_0 *)(local_158)), ((struct s_140064f50_2 *)(local_398)), ((struct s_140007210_32 *)(&local_1e8)), v252, ((uint64_t)(local_3b8)), ((uint64_t)(local_3d8)));
                v253 = *(v256_u *)&local_158[32];
                v254 = *(v256_u *)&local_158[64];
                *(v256_u *)local_498 = *(v256_u *)local_158;
                *(v256_u *)&local_498[32] = v253;
                *(v256_u *)&local_498[64] = v254;
                *(uint64_u *)&local_498[112] = 0;
                v255 = *(v256_u *)local_338;
                *(uint128_t *)&local_498[96] = 0;
                *(uint64_u *)&local_498[120] = 0x3ff0000000000000;
                v256 = *(v256_u *)&local_498[64];
                *(v256_u *)&local_1d8[40] = v256(0, 0, 0, 0);
                v257 = *(uint128_u *)&local_498[96];
                *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[8] = v256(0, 0, 0, 0);
                *(uint64_u *)local_1d8 = 0x3ff0000000000000;
                *(uint64_u *)&local_1d8[40] = 0x3ff0000000000000;
                *(uint64_u *)&local_1d8[80] = 0x3ff0000000000000;
                v258 = *(uint64_u *)&local_498[112];
                *(uint64_u *)&local_268[120] = *(uint64_u *)&local_498[120];
                *(uint64_u *)&local_268[112] = v258;
                *(v256_u *)&local_1d8[96] = v255;
                v259 = *(v256_u *)&local_498[32];
                *(v256_u *)&local_268[64] = v256;
                v260 = *(v256_u *)local_498;
                *(uint128_u *)&local_268[96] = v257;
                *(v256_u *)&local_268[32] = v259;
                *(v256_u *)local_268 = v260;
                sub_144d4ef70(((struct s_144d4d760_0 *)(local_498)), ((struct s_144d4d760_0 *)(local_1d8)), ((struct s_144d4d760_0 *)(local_268)));
                *(uint64_u *)&local_498[120] = 0x3ff0000000000000;
                v261 = (uint64_t)local_268;
                goto L_b78;
            }
            v262 = as_f64((uint64_t)v174) * as_f64((uint64_t)v174);
            v263 = as_f64((uint64_t)*(uint128_t *)local_4d8);
            v264 = f64_fma(v209, v209, f64_fma(as_f64((uint64_t)v173), as_f64((uint64_t)v173), f64_fma(v263, v263, v262)));
            v265 = as_f64((uint64_t)-(int32_t)(1e-12 < v264) & as_u64(2.0 / v264));
            v266 = v265 * as_f64((uint64_t)v173);
            v267 = v263 * v265;
            v268 = v265 * v262;
            v269 = v209 * v265;
            v270 = v267 * v263;
            v271 = v266 * v263;
            v272 = v263 * v269;
            v273 = v266 * as_f64((uint64_t)v174);
            v274 = v267 * as_f64((uint64_t)v174);
            v275 = v269 * as_f64((uint64_t)v174);
            v276 = v269 * as_f64((uint64_t)v173);
            v277 = f64_fma(-v266, as_f64((uint64_t)v173), 1.0);
            *(double_u *)local_1d8 = 1.0 - (v268 + v270);
            *(double_u *)&local_1d8[32] = v271 + v275;
            *(double_u *)&local_1d8[64] = v273 - v272;
            *(double_u *)&local_1d8[8] = v271 - v275;
            v278 = *(uint128_t *)&local_498[128];
            *(double_u *)&local_1d8[40] = v277 - v268;
            *(double_u *)&local_1d8[72] = v274 + v276;
            *(double_u *)&local_1d8[16] = v273 + v272;
            v279 = as_f64((uint64_t)*(uint128_t *)&local_498[144]);
            *(double_u *)&local_1d8[48] = v274 - v276;
            *(double_u *)&local_1d8[80] = v277 - v270;
            *(uint64_u *)&local_1d8[24] = 0;
            *(uint64_u *)&local_1d8[56] = 0;
            v280 = as_f64((uint64_t)v278) + as_f64((uint64_t)v278);
            *(v256_u *)&local_1d8[88] = v256(0, 0, 0, 0);
            *(v256_u *)&local_158[24] = v256(0, 0, 0, 0);
            *(v256_u *)&local_158[56] = v256(0, 0, 0, 0);
            *(v256_u *)&local_158[88] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_158[120] = 0x3ff0000000000000;
            *(uint64_u *)&local_1d8[120] = 0x3ff0000000000000;
            v281 = as_f64((uint64_t)v154) * (as_f64((uint64_t)v15) + as_f64((uint64_t)v15));
            v282 = as_f64((uint64_t)v15) * v280;
            v283 = v280 * as_f64((uint64_t)v154);
            *(double_u *)local_158 = f64_fma(2.0, as_f64((uint64_t)v15) * as_f64((uint64_t)v15), -1.0);
            v284 = as_f64((uint64_t)v154) * 8.742277657347586e-8;
            v285 = as_f64((uint64_t)v278) * 8.742277657347586e-8;
            *(double_u *)&local_158[8] = v281 - v285;
            *(double_u *)&local_158[16] = v282 + v284;
            *(double_u *)&local_158[32] = v281 + v285;
            *(double_u *)&local_158[40] = f64_fma(2.0, v279, -1.0);
            *(double_u *)&local_158[64] = v282 - v284;
            v286 = v_fmul64x2(v_shuffle64x2(v15, insert128(v278, as_u64(as_f64((uint64_t)v278) * as_f64((uint64_t)v278)), 0, 64), 0, 2), u128(0x4000000000000000, 0x3e7777a5c0000000));
            *(double_u *)&local_158[48] = v283 - as_f64((uint64_t)v286);
            v287 = *(v256_u *)&local_1d8[64];
            *(v256_u *)&local_268[96] = *(v256_u *)&local_1d8[96];
            v288 = *(v256_u *)&local_1d8[32];
            *(uint128_u *)&local_158[72] = v_fadd64x2(v286, v_shuffle64x2(insert128(v278, as_u64(v283), 0, 64), u128(0xbff0000000000000, 0x0), 0, 3));
            *(v256_u *)&local_268[64] = v287;
            v289 = *(v256_u *)local_1d8;
            *(v256_u *)&local_268[32] = v288;
            *(v256_u *)local_268 = v289;
            sub_144d4ef70(((struct s_144d4d760_0 *)(local_1d8)), ((struct s_144d4d760_0 *)(local_158)), ((struct s_144d4d760_0 *)(local_268)));
            v290 = *(v256_u *)&local_1d8[32];
            v291 = *(v256_u *)&local_1d8[64];
            v292 = *(v256_u *)&local_1d8[96];
            *(v256_u *)local_318 = *(v256_u *)local_1d8;
            *(v256_u *)&local_318[32] = v290;
            *(v256_u *)&local_318[64] = v291;
            *(v256_u *)&local_318[96] = v292;
        }
        v293 = *(uint64_u *)&local_4c8[16];
        v294 = *(uint64_u *)local_4c8;
        v295 = *(uint64_u *)&local_4c8[8];
        v296 = *(uint128_t *)&local_318[160];
        *(v256_u *)&local_498[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_498[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_498[88] = v256(0, 0, 0, 0);
        *(uint64_u *)local_498 = v294;
        *(uint64_u *)&local_498[40] = v295;
        *(uint64_u *)&local_498[80] = v293;
        v297 = *(uint128_t *)local_3b8;
        *(uint64_u *)&local_498[120] = 0x3ff0000000000000;
        if (f64_max_x86(as_f64((uint64_t)v297), as_f64((uint64_t)v297 ^ v296)) > 1.1920928955078125e-7 || (v298 = as_f64((uint64_t)v_shuffle64x2(v297, v297, 1, 2)), f64_max_x86(v298, as_f64(as_u64(v298) ^ v296)) > 1.1920928955078125e-7) || (v299 = *(double_u *)&local_3b8[16], f64_max_x86(v299, as_f64(as_u64(v299) ^ v296)) > 1.1920928955078125e-7)) {
            v300 = *(uint64_u *)&local_3b8[16];
            v301 = *(v256_u *)local_498;
            v302 = *(v256_u *)&local_498[64];
            v303 = *(v256_u *)&local_498[96];
            *(v256_u *)&local_1d8[24] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1d8[56] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1d8[88] = v256(0, 0, 0, 0);
            *(uint64_u *)local_1d8 = 0x3ff0000000000000;
            *(uint64_u *)&local_1d8[40] = 0x3ff0000000000000;
            *(uint64_u *)&local_1d8[80] = 0x3ff0000000000000;
            *(uint64_u *)&local_1d8[120] = 0x3ff0000000000000;
            *(uint128_u *)&local_1d8[8] = v297;
            v304 = *(v256_u *)&local_498[32];
            *(uint64_u *)&local_1d8[48] = v300;
            *(v256_u *)&local_268[96] = v303;
            *(v256_u *)&local_268[64] = v302;
            *(v256_u *)&local_268[32] = v304;
            *(v256_u *)local_268 = v301;
            sub_144d4ef70(((struct s_144d4d760_0 *)(local_498)), ((struct s_144d4d760_0 *)(local_1d8)), ((struct s_144d4d760_0 *)(local_268)));
        }
        v305 = *(v256_u *)local_498;
        v306 = *(v256_u *)&local_498[32];
        v307 = *(v256_u *)&local_498[64];
        *(v256_u *)&local_268[96] = *(v256_u *)&local_498[96];
        *(v256_u *)&local_268[64] = v307;
        *(v256_u *)&local_268[32] = v306;
        *(v256_u *)local_268 = v305;
        sub_144d4ef70(((struct s_144d4d760_0 *)(local_498)), ((struct s_144d4d760_0 *)(local_318)), ((struct s_144d4d760_0 *)(local_268)));
        v308 = *(v256_u *)local_498;
        v309 = *(v256_u *)&local_498[32];
        v310 = *(v256_u *)&local_498[64];
        v311 = *(v256_u *)&local_498[96];
        *(v256_u *)&local_1d8[72] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d8[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d8[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d8[88] = v256(0, 0, 0, 0);
        *(uint64_u *)local_1d8 = 0x3ff0000000000000;
        *(uint64_u *)&local_1d8[40] = 0x3ff0000000000000;
        *(uint64_u *)&local_1d8[80] = 0x3ff0000000000000;
        *(uint64_u *)&local_1d8[120] = 0x3ff0000000000000;
        *(uint64_u *)&local_1d8[24] = v10;
        *(uint64_u *)&local_1d8[56] = v11;
        *(double_u *)&local_1d8[88] = v9;
        *(v256_u *)&local_268[96] = v311;
        *(v256_u *)&local_268[64] = v310;
        *(v256_u *)&local_268[32] = v309;
        *(v256_u *)local_268 = v308;
        sub_144d4ef70(((struct s_144d4d760_0 *)(local_498)), ((struct s_144d4d760_0 *)(local_1d8)), ((struct s_144d4d760_0 *)(local_268)));
        v261 = (uint64_t)local_268;
    L_b78:
        if (1.7976931348623157e308 >= as_f64(*(uint64_u *)local_498 & 0x7fffffffffffffff) && 1.7976931348623157e308 >= as_f64(*(uint64_u *)&local_498[8] & 0x7fffffffffffffff) && 1.7976931348623157e308 >= as_f64(*(uint64_u *)&local_498[16] & 0x7fffffffffffffff) && 1.7976931348623157e308 >= as_f64(*(uint64_u *)&local_498[24] & 0x7fffffffffffffff) && 1.7976931348623157e308 >= as_f64(*(uint64_u *)&local_498[32] & 0x7fffffffffffffff) && 1.7976931348623157e308 >= as_f64(*(uint64_u *)&local_498[40] & 0x7fffffffffffffff) && 1.7976931348623157e308 >= as_f64(*(uint64_u *)&local_498[48] & 0x7fffffffffffffff) && 1.7976931348623157e308 >= as_f64(*(uint64_u *)&local_498[56] & 0x7fffffffffffffff) && 1.7976931348623157e308 >= as_f64(*(uint64_u *)&local_498[64] & 0x7fffffffffffffff) && 1.7976931348623157e308 >= as_f64(*(uint64_u *)&local_498[72] & 0x7fffffffffffffff) && 1.7976931348623157e308 >= as_f64(*(uint64_u *)&local_498[80] & 0x7fffffffffffffff) && 1.7976931348623157e308 >= as_f64(*(uint64_u *)&local_498[88] & 0x7fffffffffffffff) && 1.7976931348623157e308 >= as_f64(*(uint64_u *)&local_498[96] & 0x7fffffffffffffff) && 1.7976931348623157e308 >= as_f64(*(uint64_u *)&local_498[104] & 0x7fffffffffffffff) && 1.7976931348623157e308 >= as_f64(*(uint64_u *)&local_498[112] & 0x7fffffffffffffff)) {
            if (1.7976931348623157e308 >= as_f64((uint64_t)((uint128_t)*(uint64_u *)&local_498[120] & u128(0x7fffffffffffffff, 0x7fffffffffffffff)))) {
                v312 = *(v256_u *)local_498;
                v313 = *(v256_u *)&local_498[32];
                v314 = *(v256_u *)&local_498[64];
                v315 = *(v256_u *)&local_498[96];
                *(v256_u *)v51 = v315;
                *(v256_u *)v49 = v314;
                *(v256_u *)v47 = v313;
                *(v256_u *)v43 = v312;
                v316 = (void *)a1->f0xc0_64;
                if (v316 != NULL) {
                    v317 = v_fconvert64to32x4(*(v256_u *)v43);
                    *(uint128_t *)&local_268[16] = v_fconvert64to32x4(*(v256_u *)v47);
                    *(uint128_t *)local_268 = v317;
                    *(uint128_t *)&local_268[32] = v_fconvert64to32x4(*(v256_u *)v49);
                    VCALL(v316, 6)(v316, local_268, v261, trunc128_256(v315));
                }
            }
        }
    }
    return;
}

void sub_144d4d1b0(struct s_144d4d1b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_144d4d1b0_33 *v1;
    struct s_144d4d1b0_35 *v2;
    uint32_t v3, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint64_t v4, v6, v7, v8;
    void *v5;
    v256_t v26, v27, v28, v29, v30, v31;
    uint8_t local_328[63];
    uint8_t local_2e9[1];
    uint8_t local_2e8[32];
    uint8_t local_2c8[32];
    uint8_t local_2a8[32];
    uint8_t local_288[32];
    uint8_t local_268[16];
    uint8_t local_248[16];
    uint8_t local_228[16];
    uint8_t local_208[16];
    uint8_t local_1e8[16];
    uint8_t local_1c8[16];
    uint8_t local_1a8[16];
    uint8_t local_188[16];
    uint8_t local_168[16];
    uint8_t local_148[16];
    uint8_t local_128[16];
    uint8_t local_108[16];
    uint8_t local_e8[128];

    if (((a3 != NULL) & (a4 != NULL)) == 0) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_2e8)), 1009, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445df7b0(v1, local_2e8);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_2e8[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        v4 = a5;
        v5 = *(ptr_u *)a2;
        if (v5 == NULL) {
            *(uint32_u *)local_2e8 = 0;
            *(uint64_u *)&local_2e8[8] = 0;
            *(uint32_u *)local_2c8 = 0;
            *(uint64_u *)&local_2c8[8] = 0;
            *(uint32_u *)local_2a8 = 0;
            *(uint64_u *)&local_2a8[8] = 0;
            *(v256_u *)&local_e8[72] = v256(0, 0, 0, 0);
            *(v256_u *)&local_e8[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_e8[88] = v256(0, 0, 0, 0);
            *(v256_u *)&local_e8[8] = v256(0, 0, 0, 0);
            *(uint64_u *)local_e8 = 0x3ff0000000000000;
            *(uint64_u *)&local_e8[40] = 0x3ff0000000000000;
            *(uint64_u *)&local_e8[80] = 0x3ff0000000000000;
            *(uint64_u *)&local_e8[120] = 0x3ff0000000000000;
            *(uint32_u *)local_288 = 0;
            *(uint64_u *)&local_288[8] = 0;
            *(uint32_u *)local_268 = 0;
            *(uint64_u *)&local_268[8] = 0;
            *(uint32_u *)local_248 = 0;
            *(uint64_u *)&local_248[8] = 0;
            *(uint32_u *)local_228 = 0;
            *(uint64_u *)&local_228[8] = 0;
            *(uint32_u *)local_208 = 0;
            *(uint64_u *)&local_208[8] = 0;
            *(uint32_u *)local_1e8 = 0;
            *(uint64_u *)&local_1e8[8] = 0;
            *(uint32_u *)local_1c8 = 0;
            *(uint64_u *)&local_1c8[8] = 0;
            *(uint32_u *)local_1a8 = 0;
            *(uint64_u *)&local_1a8[8] = 0;
            *(uint32_u *)local_188 = 0;
            *(uint64_u *)&local_188[8] = 0;
            *(uint32_u *)local_168 = 0;
            *(uint64_u *)&local_168[8] = 0;
            *(uint32_u *)local_148 = 0;
            *(uint64_u *)&local_148[8] = 0;
            *(uint32_u *)local_128 = 0;
            *(uint64_u *)&local_128[8] = 0;
            *(uint32_u *)local_108 = 0;
            *(uint64_u *)&local_108[8] = 0;
            v6 = 0;
            v7 = (uint64_t)local_2e8;
            do {
                v8 = *(uint64_u *)(local_328 + (v6 << 3) + 576);
                v9 = *(uint32_u *)v7;
                if ((v9 & 0x1e) <= 9) goto continue_b4;
                if ((v9 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v7)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(v7)));
                }
            continue_b4:
                *(uint32_u *)v7 = (*(uint32_u *)v7 & 0xffffffe0) | 4;
                *(uint64_u *)(v7 + 16) = v8;
                v6 = v6 + 1;
                v7 = v7 + 32;
            } while (v6 != 16);
            sub_14191d720(((struct s_1402bc1e0_32 *)(*(uint64_u *)(a1->f0x28_64 + 152))), local_2e9, a2, ((void *)("flash.geom.Matrix3D")), 16, ((uint64_t)(local_2e8)));
            v10 = *(uint32_u *)local_108;
            if ((v10 & 0x1e) >= 10) {
                if ((v10 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_108)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_108)));
                }
            }
            v11 = *(uint32_u *)local_128;
            if ((v11 & 0x1e) >= 10) {
                if ((v11 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_128)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_128)));
                }
            }
            v12 = *(uint32_u *)local_148;
            if ((v12 & 0x1e) >= 10) {
                if ((v12 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_148)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_148)));
                }
            }
            v13 = *(uint32_u *)local_168;
            if ((v13 & 0x1e) >= 10) {
                if ((v13 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_168)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_168)));
                }
            }
            v14 = *(uint32_u *)local_188;
            if ((v14 & 0x1e) >= 10) {
                if ((v14 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_188)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_188)));
                }
            }
            v15 = *(uint32_u *)local_1a8;
            if ((v15 & 0x1e) >= 10) {
                if ((v15 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1a8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_1a8)));
                }
            }
            v16 = *(uint32_u *)local_1c8;
            if ((v16 & 0x1e) >= 10) {
                if ((v16 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1c8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_1c8)));
                }
            }
            v17 = *(uint32_u *)local_1e8;
            if ((v17 & 0x1e) >= 10) {
                if ((v17 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1e8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_1e8)));
                }
            }
            v18 = *(uint32_u *)local_208;
            if ((v18 & 0x1e) >= 10) {
                if ((v18 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_208)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_208)));
                }
            }
            v19 = *(uint32_u *)local_228;
            if ((v19 & 0x1e) >= 10) {
                if ((v19 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_228)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_228)));
                }
            }
            v20 = *(uint32_u *)local_248;
            if ((v20 & 0x1e) >= 10) {
                if ((v20 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_248)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_248)));
                }
            }
            v21 = *(uint32_u *)local_268;
            if ((v21 & 0x1e) >= 10) {
                if ((v21 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_268)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_268)));
                }
            }
            v22 = *(uint32_u *)local_288;
            if ((v22 & 0x1e) >= 10) {
                if ((v22 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_288)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_288)));
                }
            }
            v23 = *(uint32_u *)local_2a8;
            if ((v23 & 0x1e) >= 10) {
                if ((v23 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_2a8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_2a8)));
                }
            }
            v24 = *(uint32_u *)local_2c8;
            if ((v24 & 0x1e) >= 10) {
                if ((v24 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_2c8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_2c8)));
                }
            }
            v25 = *(uint32_u *)local_2e8;
            if ((v25 & 0x1e) >= 10) {
                if ((v25 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_2e8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_2e8)));
                }
            }
            v5 = *(ptr_u *)a2;
        }
        v26 = *(v256_u *)(((char *)(a3)) + 64);
        v27 = *(v256_u *)(((char *)(a3)) + 96);
        v28 = *(v256_u *)(((char *)(a3)) + 128);
        *(v256_u *)local_288 = *(v256_u *)(((char *)(a3)) + 160);
        *(v256_u *)local_2a8 = v28;
        *(v256_u *)local_2c8 = v27;
        *(v256_u *)local_2e8 = v26;
        v29 = *(v256_u *)(((char *)(a4)) + 64);
        v30 = *(v256_u *)(((char *)(a4)) + 96);
        v31 = *(v256_u *)(((char *)(a4)) + 128);
        *(v256_u *)&local_e8[96] = *(v256_u *)(((char *)(a4)) + 160);
        *(v256_u *)&local_e8[64] = v31;
        *(v256_u *)&local_e8[32] = v30;
        *(v256_u *)local_e8 = v29;
        sub_144d4d760(((struct s_144d4d760_0 *)(((char *)(v5)) + 64)), ((struct s_144d4d760_1 *)(local_2e8)), ((struct s_144d4d760_1 *)(local_e8)), v4);
    }
    return;
}

void sub_144d4d760(struct s_144d4d760_0 *a1, struct s_144d4d760_1 *a2, struct s_144d4d760_2 *a3, double a4)
{
    double v1, v26, v27, v30, v34, v35, v37, v39, v40, v42, v47, v57, v58, v60;
    v256_t v2, v3, v13, v16, v17, v18, v21, v23, v36, v43, v44, v45, v50, v51, v54, v61, v65, v66, v67,
        v68;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v19, v20, v22, v24, v25, v28, v31, v32,
        v33, v38, v41, v46, v52, v53, v55, v56, v59, v69;
    uint8_t v29;
    uint64_t v48, v49, v70;
    void *v62, *v63, *v64;
    uint8_t local_368[32];
    uint8_t local_348[64];
    uint8_t local_308[32];
    uint8_t local_2e8[32];
    uint8_t local_2c8[24];
    uint8_t local_2a8[24];
    uint8_t local_288[24];
    uint8_t local_268[24];
    uint8_t local_248[24];
    uint128_t local_228;
    uint8_t local_218[32];
    uint8_t local_1f8[32];
    uint8_t local_1d8[96];
    uint8_t local_178[128];
    uint8_t local_f8[128];

    if (!(1.7976931348623157e308 >= as_f64(a2->f0x0_64 & 0x7fffffffffffffff))) {
        return;
    }
    if (!(1.7976931348623157e308 >= as_f64(a2->f0x8_64 & 0x7fffffffffffffff))) {
        return;
    }
    if (!(1.7976931348623157e308 >= as_f64(a2->f0x10_64 & 0x7fffffffffffffff))) {
        return;
    }
    if (!(1.7976931348623157e308 >= as_f64(a2->f0x18_64 & 0x7fffffffffffffff))) {
        return;
    }
    if (!(1.7976931348623157e308 >= as_f64(a2->f0x20_64 & 0x7fffffffffffffff))) {
        return;
    }
    if (!(1.7976931348623157e308 >= as_f64(a2->f0x28_64 & 0x7fffffffffffffff))) {
        return;
    }
    if (!(1.7976931348623157e308 >= as_f64(a2->f0x30_64 & 0x7fffffffffffffff))) {
        return;
    }
    if (!(1.7976931348623157e308 >= as_f64(a2->f0x38_64 & 0x7fffffffffffffff))) {
        return;
    }
    if (!(1.7976931348623157e308 >= as_f64(a2->f0x40_64 & 0x7fffffffffffffff))) {
        return;
    }
    if (!(1.7976931348623157e308 >= as_f64(a2->f0x48_64 & 0x7fffffffffffffff))) {
        return;
    }
    if (!(1.7976931348623157e308 >= as_f64(a2->f0x50_64 & 0x7fffffffffffffff))) {
        return;
    }
    if (!(1.7976931348623157e308 >= as_f64(a2->f0x58_64 & 0x7fffffffffffffff))) {
        return;
    }
    if (!(1.7976931348623157e308 >= as_f64(a2->f0x60_64 & 0x7fffffffffffffff))) {
        return;
    }
    if (!(1.7976931348623157e308 >= as_f64(a2->f0x68_64 & 0x7fffffffffffffff))) {
        return;
    }
    if (!(1.7976931348623157e308 >= as_f64(a2->f0x70_64 & 0x7fffffffffffffff))) {
        return;
    }
    if (!(1.7976931348623157e308 >= as_f64(a2->f0x78_64 & 0x7fffffffffffffff)) || !(1.7976931348623157e308 >= as_f64(a3->f0x0_64 & 0x7fffffffffffffff)) || !(1.7976931348623157e308 >= as_f64(a3->f0x8_64 & 0x7fffffffffffffff)) || !(1.7976931348623157e308 >= as_f64(a3->f0x10_64 & 0x7fffffffffffffff)) || !(1.7976931348623157e308 >= as_f64(a3->f0x18_64 & 0x7fffffffffffffff)) || !(1.7976931348623157e308 >= as_f64(a3->f0x20_64 & 0x7fffffffffffffff)) || !(1.7976931348623157e308 >= as_f64(a3->f0x28_64 & 0x7fffffffffffffff)) || !(1.7976931348623157e308 >= as_f64(a3->f0x30_64 & 0x7fffffffffffffff)) || !(1.7976931348623157e308 >= as_f64(a3->f0x38_64 & 0x7fffffffffffffff)) || !(1.7976931348623157e308 >= as_f64(a3->f0x40_64 & 0x7fffffffffffffff)) || !(1.7976931348623157e308 >= as_f64(a3->f0x48_64 & 0x7fffffffffffffff)) || !(1.7976931348623157e308 >= as_f64(a3->f0x50_64 & 0x7fffffffffffffff)) || !(1.7976931348623157e308 >= as_f64(a3->f0x58_64 & 0x7fffffffffffffff)) || !(1.7976931348623157e308 >= as_f64(a3->f0x60_64 & 0x7fffffffffffffff)) || !(1.7976931348623157e308 >= as_f64(a3->f0x68_64 & 0x7fffffffffffffff)) || !(1.7976931348623157e308 >= as_f64(a3->f0x70_64 & 0x7fffffffffffffff))) {
        return;
    }
    if (!(1.7976931348623157e308 >= as_f64((uint64_t)((uint128_t)a3->f0x78_64 & u128(0x7fffffffffffffff, 0x7fffffffffffffff))))) {
        return;
    }
    v1 = f64_min_x86(1.0, f64_max_x86(0.0, a4));
    sub_144d4df70(a2, ((struct s_140fad350_1 *)(local_248)), ((struct s_14257ee80_1 *)(local_268)), ((struct s_14257ee80_1 *)(local_348)), ((uint64_t)(local_2e8)), ((uint64_t)(local_308)));
    sub_144d4df70(a3, ((struct s_140fad350_1 *)(local_2a8)), ((struct s_14257ee80_1 *)(local_288)), ((struct s_14257ee80_1 *)(local_2c8)), ((uint64_t)(local_218)), ((uint64_t)(local_1f8)));
    v2 = *(v256_u *)local_1f8;
    v3 = *(v256_u *)local_308;
    v4 = v_shuffle64x2(trunc128_256(v2), trunc128_256(v3), 0, 2);
    *(v256_u *)local_368 = v3;
    v5 = v_shuffle64x2(trunc128_256(v2), trunc128_256(v3), 1, 3);
    *(v256_u *)&local_348[32] = v2;
    v6 = *(uint128_t *)&local_1f8[16];
    v7 = *(uint128_t *)&local_308[16];
    v8 = v_shuffle64x2(v6, v7, 0, 2);
    v9 = v_shuffle64x2(v6, v7, 1, 3);
    v10 = v_fmuladd64x2(v9, v9, v_fmuladd64x2(v8, v8, v_fmuladd64x2(v5, v5, v_fmul64x2(v4, v4))));
    if (1e-24 >= as_f64((uint64_t)v_shuffle64x2(v10, v10, 1, 2))) {
        if (1e-24 >= as_f64((uint64_t)v10)) {
            v11 = 0;
            v12 = 0;
            v13 = v_fmul64x4(concat256_128(v12, v11), *(v256_u *)local_368);
            v14 = trunc128_256(v13);
            v15 = extract128_256(v13, 128);
        } else {
            v16 = v_fmul64x4(v_shuffle64x4(zext256_64(as_u64(v1)), zext256_64(as_u64(v1)), 0, 0, 0, 0), *(v256_u *)&local_348[32]);
            v14 = trunc128_256(v16);
            v15 = extract128_256(v16, 128);
        }
    } else if (1e-24 >= as_f64((uint64_t)v10)) {
        v17 = zext256_64(as_u64(1.0 - v1));
        v18 = v_shuffle64x4(v17, v17, 0, 0, 0, 0);
        v19 = trunc128_256(v18);
        v20 = extract128_256(v18, 128);
        v21 = v_fmul64x4(concat256_128(v20, v19), *(v256_u *)local_368);
        v14 = trunc128_256(v21);
        v15 = extract128_256(v21, 128);
    } else {
        v22 = v_fsqrt64x2(v10);
        v23 = v_fmul64x4(*(v256_u *)&local_348[32], *(v256_u *)local_368);
        v24 = v_fadd64x2(v_shuffle64x2(extract128_256(v23, 128), trunc128_256(v23), 0, 2), v_shuffle64x2(extract128_256(v23, 128), trunc128_256(v23), 1, 3));
        v25 = v_fadd64x2(v_shuffle64x2(v24, v24, 0, 2), v_shuffle64x2(v24, v24, 1, 3));
        v26 = as_f64((uint64_t)v_shuffle64x2(v22, v22, 1, 2));
        v27 = v26 + 1e-12;
        v28 = insert128(v25, as_u64(as_f64((uint64_t)v25) / v26), 0, 64);
        v29 = movemask64x2(v_fcmp_ole64x2(v_fadd64x2(v22, u128(0xbd719799812dea11, 0xbd719799812dea11)), u128(0x3ff0000000000000, 0x3ff0000000000000)));
        if (__builtin_expect(!!((v29 & 2) == 0), 0)) {
            v25 = v28;
        }
        v30 = as_f64((uint64_t)v22) + 1e-12;
        v31 = v_select64x2(insert128(0x3ff0000000000000, (uint64_t)-(int32_t)(1.0 <= v27), 0, 64), v25, v28);
        v32 = insert128(v31, as_u64(as_f64((uint64_t)v31) / as_f64((uint64_t)v22)), 0, 64);
        if (__builtin_expect(!!((v29 & 1) == 0), 0)) {
            v31 = v32;
        }
        v33 = v_select64x2(insert128(0x3ff0000000000000, (uint64_t)-(int32_t)(1.0 <= v30), 0, 64), v31, v32);
        v34 = as_f64((uint64_t)(v33 ^ u128(0x8000000000000000, 0x8000000000000000)));
        if (v34 > as_f64((uint64_t)v33)) {
            *(v256_u *)local_368 = xor256(*(v256_u *)local_368, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        }
        v35 = f64_max_x86(v34, as_f64((uint64_t)v33));
        if (!(1.0 + v35 > 0.05)) {
            v36 = *(v256_u *)local_368;
            v37 = v1 * 3.141592653589793;
            *(v256_u *)&local_348[32] = v_shuffle64x4(concat256_128(v_shuffle64x2(extract128_256(v36, 128), extract128_256(v36, 128), 1, 2) ^ u128(0x8000000000000000, 0x8000000000000000), v_shuffle64x2(v_shuffle64x2(trunc128_256(v36), trunc128_256(v36), 1, 2) ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v36), 0, 2)), v_shuffle64x4(v36, v36, 0, 0, 2, 2), 0, 1, 2, 7);
            v38 = sin(1.5707963267948966 - v37);
            v39 = as_f64((uint64_t)as_u128(sin(v37)));
            v40 = as_f64((uint64_t)v38);
        } else if (1.0 - v35 >= 0.05) {
            v41 = acos(v35);
            v42 = 1.0 / as_f64((uint64_t)as_u128(sin(v41)));
            v40 = v42 * as_f64((uint64_t)as_u128(sin(as_f64((uint64_t)v41) * (1.0 - v1))));
            v39 = v42 * as_f64((uint64_t)as_u128(sin(v1 * as_f64((uint64_t)v41))));
        } else {
            v40 = 1.0 - v1;
            v39 = v1;
        }
        v43 = v_fmuladd64x4(v_shuffle64x4(zext256_64(as_u64(v39)), zext256_64(as_u64(v39)), 0, 0, 0, 0), *(v256_u *)&local_348[32], v_fmul64x4(v_shuffle64x4(zext256_64(as_u64(v40)), zext256_64(as_u64(v40)), 0, 0, 0, 0), *(v256_u *)local_368));
        v14 = trunc128_256(v43);
        v15 = extract128_256(v43, 128);
    }
    v44 = concat256_128(v15, v14);
    v45 = v_fmul64x4(v44, v44);
    v46 = v_fadd64x2(v_shuffle64x2(extract128_256(v45, 128), trunc128_256(v45), 0, 2), v_shuffle64x2(extract128_256(v45, 128), trunc128_256(v45), 1, 3));
    v47 = as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v46, v46, 0, 2), v_shuffle64x2(v46, v46, 1, 3)));
    v48 = v_shuffle64x2(v14, v14, 1, 2);
    if (1e-12 >= v47 || (v47 + 1e-12 >= 1.0 && 1.0 >= v47 + -1e-12)) {
        v49 = v14;
    } else {
        v50 = zext256_64(as_u64(1.0 / f64_sqrt(v47)));
        v51 = v_fmul64x4(v_shuffle64x4(v50, v50, 0, 0, 0, 0), v44);
        v49 = trunc64_256(v51);
        v48 = v_shuffle64x2(trunc128_256(v51), trunc128_256(v51), 1, 2);
        v15 = extract128_256(v51, 128);
    }
    v52 = *(uint128_t *)local_288;
    v53 = *(uint128_t *)local_268;
    v54 = v_shuffle64x4(zext256_64(as_u64(v1)), zext256_64(as_u64(v1)), 0, 0, 0, 0);
    *(uint64_u *)local_308 = v49;
    *(uint64_u *)&local_308[8] = v48;
    *(uint128_u *)&local_308[16] = v15;
    v55 = *(uint128_t *)local_248;
    *(v256_u *)&local_1d8[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[8] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1d8[40] = 0x3ff0000000000000;
    *(uint64_u *)local_1d8 = 0x3ff0000000000000;
    *(uint64_u *)&local_1d8[80] = 0x3ff0000000000000;
    v56 = *(uint128_t *)local_348;
    *(uint128_t *)local_248 = v_fmuladd64x2(trunc128_256(v54), v_fsub64x2(*(uint128_t *)local_2a8, v55), v55);
    v57 = *(double_u *)&local_248[16];
    v58 = *(double_u *)&local_268[16];
    *(uint128_t *)local_348 = v_fmuladd64x2(trunc128_256(v54), v_fsub64x2(*(uint128_t *)local_2c8, v56), v56);
    v59 = (uint128_t)as_u64(f64_fma(v1, *(double_u *)&local_288[16] - v58, v58));
    v60 = *(double_u *)&local_348[16];
    *(double_u *)&local_248[16] = f64_fma(v1, *(double_u *)&local_2a8[16] - v57, v57);
    v61 = *(v256_u *)local_2e8;
    *(double_u *)&local_348[16] = f64_fma(v1, *(double_u *)&local_2c8[16] - v60, v60);
    *(v256_u *)local_2e8 = v_fmuladd64x4(v54, v_fsub64x4(*(v256_u *)local_218, v61), v61);
    local_228 = v_fmuladd64x2(trunc128_256(v54), v_fsub64x2(v52, v53), v53);
    sub_144d4eb30(((struct s_144d4eb30_0 *)(local_1d8)), ((struct s_140064f50_2 *)(local_248)), ((struct s_140007210_32 *)(&local_228)), v59, ((uint64_t)(local_348)), ((uint64_t)(local_308)));
    *(v256_u *)a1 = *(v256_u *)local_1d8;
    v62 = ((char *)((void *)a1)) + 32;
    *(v256_u *)v62 = *(v256_u *)&local_1d8[32];
    v63 = ((char *)((void *)a1)) + 64;
    *(v256_u *)v63 = *(v256_u *)&local_1d8[64];
    a1->f0x70_64 = 0;
    v64 = ((char *)((void *)a1)) + 96;
    *(uint128_u *)v64 = 0;
    a1->f0x78_64 = 0x3ff0000000000000;
    *(v256_u *)&local_f8[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[8] = v256(0, 0, 0, 0);
    v65 = *(v256_u *)local_2e8;
    *(uint64_u *)local_f8 = 0x3ff0000000000000;
    *(uint64_u *)&local_f8[40] = 0x3ff0000000000000;
    *(uint64_u *)&local_f8[80] = 0x3ff0000000000000;
    *(v256_u *)&local_f8[96] = v65;
    v66 = *(v256_u *)a1;
    v67 = *(v256_u *)v62;
    v68 = *(v256_u *)v63;
    v69 = *(uint128_u *)v64;
    v70 = a1->f0x70_64;
    *(uint64_u *)&local_178[120] = a1->f0x78_64;
    *(uint64_u *)&local_178[112] = v70;
    *(uint128_u *)&local_178[96] = v69;
    *(v256_u *)&local_178[64] = v68;
    *(v256_u *)&local_178[32] = v67;
    *(v256_u *)local_178 = v66;
    sub_144d4ef70(a1, ((struct s_144d4d760_0 *)(local_f8)), ((struct s_144d4d760_0 *)(local_178)));
    a1->f0x78_64 = 0x3ff0000000000000;
    return;
}

int32_t sub_144d4df70(struct s_144d4df70_0 *a1, struct s_144d4df70_1 *a2, struct s_144d4df70_2 *a3, struct s_144d4df70_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_144d4df70_33 *v1;
    struct s_144d4df70_32 *v2;
    double v3, v4, v5, v6, v7, v8, v9, v12, v14, v16, v18, v22, v27, v29, v31, v32, v33, v34, v35, v36,
        v37, v38, v40, v41, v42, v43, v45, v47, v48, v49, v50, v54, v55, v56, v62, v64, v66, v68, v69,
        v70, v71, v72, v73, v74, v78, v79, v82, v83, v84, v85, v87, v89, v90, v92, v93, v94, v95, v96,
        v98, v100, v101, v102, v103;
    uint128_t v10, v11, v13, v15, v17, v19, v20, v21, v23, v24, v25, v26, v28, v30, v39, v46, v52, v53,
        v57, v58, v60, v61, v63, v65, v67, v75, v77, v80, v81, v88, v91, v99;
    bool v44, v76, v86, v97;
    v256_t v51, v59, v104, v105, v106, v107, v108, v109;
    uint8_t local_188[16];
    uint8_t local_168[16];

    v1 = (struct s_144d4df70_33 *)a6;
    v2 = (struct s_144d4df70_32 *)a5;
    v3 = a1->f0x0_f64;
    if (!(1.7976931348623157e308 >= as_f64((uint64_t)((uint128_t)as_u64(v3) & u128(0x7fffffffffffffff, 0x7fffffffffffffff))))) {
        return 0;
    }
    v4 = a1->f0x8_f64;
    if (!(1.7976931348623157e308 >= as_f64((uint64_t)((uint128_t)as_u64(v4) & u128(0x7fffffffffffffff, 0x7fffffffffffffff))))) {
        return 0;
    }
    v5 = a1->f0x10_f64;
    if (!(1.7976931348623157e308 >= as_f64((uint64_t)((uint128_t)as_u64(v5) & u128(0x7fffffffffffffff, 0x7fffffffffffffff))))) {
        return 0;
    }
    v6 = a1->f0x18_f64;
    if (!(1.7976931348623157e308 >= as_f64((uint64_t)((uint128_t)as_u64(v6) & u128(0x7fffffffffffffff, 0x7fffffffffffffff))))) {
        return 0;
    }
    if (!(1.7976931348623157e308 >= as_f64((uint64_t)((uint128_t)a1->f0x20_64 & u128(0x7fffffffffffffff, 0x7fffffffffffffff))))) {
        return 0;
    }
    if (__builtin_expect(!!(!(1.7976931348623157e308 >= as_f64((uint64_t)((uint128_t)a1->f0x28_64 & u128(0x7fffffffffffffff, 0x7fffffffffffffff))))), 1)) {
        return 0;
    }
    v7 = a1->f0x30_f64;
    if (!(1.7976931348623157e308 >= as_f64((uint64_t)((uint128_t)as_u64(v7) & u128(0x7fffffffffffffff, 0x7fffffffffffffff))))) {
        return 0;
    }
    if (!(1.7976931348623157e308 >= as_f64((uint64_t)((uint128_t)a1->f0x38_64 & u128(0x7fffffffffffffff, 0x7fffffffffffffff))))) {
        return 0;
    }
    if (!(1.7976931348623157e308 >= as_f64((uint64_t)((uint128_t)a1->f0x40_64 & u128(0x7fffffffffffffff, 0x7fffffffffffffff))))) {
        return 0;
    }
    if (!(1.7976931348623157e308 >= as_f64((uint64_t)((uint128_t)a1->f0x48_64 & u128(0x7fffffffffffffff, 0x7fffffffffffffff))))) {
        return 0;
    }
    v8 = a1->f0x50_f64;
    if (!(1.7976931348623157e308 >= as_f64((uint64_t)((uint128_t)as_u64(v8) & u128(0x7fffffffffffffff, 0x7fffffffffffffff))))) {
        return 0;
    }
    if (!(1.7976931348623157e308 >= as_f64((uint64_t)((uint128_t)a1->f0x58_64 & u128(0x7fffffffffffffff, 0x7fffffffffffffff))))) {
        return 0;
    }
    if (!(1.7976931348623157e308 >= as_f64((uint64_t)((uint128_t)a1->f0x60_64 & u128(0x7fffffffffffffff, 0x7fffffffffffffff))))) {
        return 0;
    }
    if (!(1.7976931348623157e308 >= as_f64((uint64_t)((uint128_t)a1->f0x68_64 & u128(0x7fffffffffffffff, 0x7fffffffffffffff))))) {
        return 0;
    }
    if (!(1.7976931348623157e308 >= as_f64((uint64_t)((uint128_t)a1->f0x70_64 & u128(0x7fffffffffffffff, 0x7fffffffffffffff))))) {
        return 0;
    }
    v9 = a1->f0x78_f64;
    if (!(1.7976931348623157e308 >= as_f64((uint64_t)((uint128_t)as_u64(v9) & u128(0x7fffffffffffffff, 0x7fffffffffffffff))))) {
        return 0;
    }
    if (__builtin_expect(!!(1.1920928955078125e-7 > f64_max_x86(v9, as_f64(as_u64(v9) ^ 0x8000000000000000))), 0)) {
        return 0;
    }
    *(uint64_u *)local_188 = (uint64_t)sub_144d4f2b0(a1, 1, 2, 3);
    *(uint64_u *)local_168 = (uint64_t)sub_144d4f2b0(a1, 0, 2, 3);
    v10 = sub_144d4f2b0(a1, 0, 1, 3);
    v11 = sub_144d4f2b0(a1, 0, 1, 2);
    v12 = f64_fma(v5, as_f64((uint64_t)v10), f64_fma(v3, *(double_u *)local_188, f64_fma(-v6, as_f64((uint64_t)v11), -(v4 * *(double_u *)local_168))));
    if (__builtin_expect(!!(1e-12 > f64_max_x86(v12, as_f64(as_u64(v12) ^ 0x8000000000000000))), 1)) {
        return 0;
    }
    *(uint128_t *)local_188 = *(uint128_u *)a1;
    *(uint128_t *)local_168 = *(uint128_u *)&a1->f0x20_64;
    v13 = *(uint128_u *)&a1->f0x40_64;
    v14 = 1.0 - v9;
    if (!(f64_max_x86(v14, as_f64(as_u64(v14) ^ 0x8000000000000000)) > 1.1920928955078125e-7)) {
        v15 = (uint128_t)as_u64(v8);
        v16 = v7;
        v17 = (uint128_t)as_u64(v5);
    } else {
        v18 = 1.0 / v9;
        v19 = v_shuffle64x2((uint128_t)as_u64(v18), (uint128_t)as_u64(v18), 0, 0);
        v20 = v_fmul64x2(*(uint128_t *)local_168, v19);
        *(uint128_t *)local_188 = v_fmul64x2(*(uint128_t *)local_188, v19);
        *(uint128_t *)local_168 = v20;
        v15 = (uint128_t)as_u64(v8 * v18);
        v16 = v7 * v18;
        v17 = (uint128_t)as_u64(v5 * v18);
        v13 = v_fmul64x2(v13, v19);
    }
    a2->f0x0_f64 = v6;
    a2->f0x8_64 = a1->f0x38_64;
    a2->f0x10_64 = a1->f0x58_64;
    v21 = *(uint128_u *)&a1->f0x60_64;
    v22 = a1->f0x70_f64;
    v23 = v_fmul64x2(v21, v21);
    v24 = *(uint128_u *)local_188;
    v25 = v_shuffle64x2(v24, v24, 1, 0);
    if (!(!(1e-12 > f64_fma(v22, v22, as_f64((uint64_t)v_shuffle64x2(v23, v23, 1, 2))) + as_f64((uint64_t)v23)))) {
        v2->f0x10_64 = 0;
        *(uint128_u *)v2 = 0;
        v64 = 1.0;
    } else {
        v26 = *(uint128_t *)local_168;
        v27 = as_f64((uint64_t)v15) * 0.0;
        v28 = v_shuffle64x2(v13, v13, 1, 2);
        v29 = as_f64((uint64_t)v13) * 0.0;
        v30 = v_shuffle64x2(v26, v26, 1, 2);
        v31 = as_f64((uint64_t)v28) * 0.0;
        v32 = v29 - v31;
        v33 = v29 - v27;
        v34 = v31 - v27;
        v35 = f64_fma(as_f64((uint64_t)v15), as_f64((uint64_t)v30), -(as_f64((uint64_t)v28) * v16));
        v36 = v34 * 0.0;
        v37 = v33 * 0.0;
        v38 = v36 + v35;
        v39 = insert128(v28, as_u64(v38), 0, 64);
        v40 = f64_fma(as_f64((uint64_t)v15), as_f64((uint64_t)v26), -(v16 * as_f64((uint64_t)v13))) + v37;
        v41 = v32 * 0.0;
        v42 = f64_fma(as_f64((uint64_t)v28), as_f64((uint64_t)v26), -(as_f64((uint64_t)v13) * as_f64((uint64_t)v30))) + v41;
        v43 = f64_fma(v38, *(double_u *)local_188, f64_fma(v42, as_f64((uint64_t)v17), f64_fma(0.0, f64_fma(as_f64((uint64_t)v30), v33, -f64_fma(as_f64((uint64_t)v26), v34, v16 * v32)), -(v40 * as_f64((uint64_t)v25)))));
        v44 = f64_unordered(v43, 0.0);
        if (__builtin_expect(!!(f64_lessgreater(v43, 0.0) || v44), 1)) {
            v45 = 1.0 / v43;
            v46 = *(uint128_t *)local_188;
            *(uint128_t *)local_188 = v46;
            v47 = 0.0 * *(double_u *)local_168;
            v48 = as_f64((uint64_t)v30) * 0.0;
            v49 = v16 * 0.0;
            v50 = as_f64((uint64_t)*(uint128_t *)local_168);
            v51 = v_fmul64x4(v_shuffle64x4(zext256_64(as_u64(v45)), zext256_64(as_u64(v45)), 0, 0, 0, 0), concat256_128(v_shuffle64x2(insert128(v30, as_u64(f64_fma(-as_f64((uint64_t)v30), as_f64((uint64_t)v17), f64_fma(v16, as_f64((uint64_t)v25), (v48 - v49) * 0.0))), 0, 64), (uint128_t)as_u64(f64_fma(as_f64((uint64_t)v17), v48 - v31, -f64_fma(-as_f64((uint64_t)v25), v27 - v49, 0.0 * v35))), 0, 2), v_shuffle64x2(v39, insert128(v28, as_u64(f64_fma(as_f64((uint64_t)v28), as_f64((uint64_t)v17), -f64_fma(as_f64((uint64_t)v15), as_f64((uint64_t)v25), v36))), 0, 64), 0, 2)));
            v52 = trunc128_256(v51);
            v53 = insert128(0x3ff0000000000000, as_u64(v45 * as_f64(as_u64(v40) ^ 0x8000000000000000)), 0, 64);
            v54 = as_f64(extract64_256(v51, 128));
            v55 = f64_fma(v50, as_f64((uint64_t)v17), -f64_fma(-0.0, v49 - v47, v16 * as_f64((uint64_t)v46))) * v45;
            v56 = f64_fma(-v50, as_f64((uint64_t)v25), f64_fma(as_f64((uint64_t)v46), as_f64((uint64_t)v30), (v47 - v48) * 0.0)) * v45;
            v57 = v_shuffle64x2(insert128(0x3ff0000000000000, as_u64(v45 * v42), 0, 64), insert128(v13, as_u64(f64_fma(as_f64((uint64_t)v25), as_f64((uint64_t)v13), -f64_fma(as_f64((uint64_t)v46), as_f64((uint64_t)v28), v41)) * v45), 0, 64), 0, 2);
            v58 = insert128(0x3ff0000000000000, as_u64(v45 * f64_fma(-as_f64((uint64_t)v17), as_f64((uint64_t)v13), f64_fma(as_f64((uint64_t)v15), *(double_u *)local_188, v37))), 0, 64);
        } else {
            v59 = *(v256_t *)&g_146185ec0;
            v52 = trunc128_256(v59);
            v53 = 0;
            v54 = as_f64(extract64_256(v59, 128));
            v55 = 0.0;
            v56 = 1.0;
            v57 = 0;
            v58 = 0x3ff0000000000000;
        }
        v60 = v_shuffle64x2(v21, v21, 1, 2);
        v61 = v_fmuladd64x2(v_shuffle64x2((uint128_t)as_u64(v22), (uint128_t)as_u64(v22), 0, 0), v57, v_fmuladd64x2(v21, v_shuffle64x2(v52, v58, 0, 2), v_fmul64x2(v_shuffle64x2(v52, v53, 2, 1), v60)));
        v62 = f64_fma(v22, v56, f64_fma(as_f64((uint64_t)v60), v55, as_f64((uint64_t)v21) * v54));
        *(uint128_u *)v2 = v61;
        v2->f0x10_f64 = v62;
        v63 = v_fmul64x2(v61, *(uint128_u *)a2);
        v64 = f64_fma(-v62, a2->f0x10_f64, -as_f64((uint64_t)v_shuffle64x2(v63, v63, 1, 2))) - as_f64((uint64_t)v63) + 1.0;
    }
    v2->f0x18_f64 = v64;
    if (__builtin_expect(!!(!(1.7976931348623157e308 >= as_f64((uint64_t)(*(uint128_u *)local_188 & u128(0x7fffffffffffffff, 0x7fffffffffffffff))))), 1)) {
        return 0;
    }
    if (!(1.7976931348623157e308 >= as_f64((uint64_t)v25 & 0x7fffffffffffffff))) {
        return 0;
    }
    if (!(1.7976931348623157e308 >= as_f64((uint64_t)v17 & 0x7fffffffffffffff))) {
        return 0;
    }
    if (!(1.7976931348623157e308 >= as_f64((uint64_t)*(uint128_u *)local_168 & 0x7fffffffffffffff))) {
        return 0;
    }
    v65 = *(uint128_u *)local_168;
    v66 = as_f64((uint64_t)v_shuffle64x2(v65, v65, 1, 0));
    if (!(1.7976931348623157e308 >= as_f64(as_u64(v66) & 0x7fffffffffffffff))) {
        return 0;
    }
    if (!(1.7976931348623157e308 >= as_f64(as_u64(v16) & 0x7fffffffffffffff))) {
        return 0;
    }
    if (!(1.7976931348623157e308 >= as_f64((uint64_t)v13 & 0x7fffffffffffffff))) {
        return 0;
    }
    v67 = v_shuffle64x2(v13, v13, 1, 0);
    if (!(1.7976931348623157e308 >= as_f64((uint64_t)v67 & 0x7fffffffffffffff))) {
        return 0;
    }
    if (!(1.7976931348623157e308 >= as_f64((uint64_t)(v15 & u128(0x7fffffffffffffff, 0x7fffffffffffffff))))) {
        return 0;
    }
    v68 = as_f64((uint64_t)*(uint128_t *)local_168);
    v69 = f64_fma(-as_f64((uint64_t)v17), f64_fma(-as_f64((uint64_t)v67), v68, as_f64((uint64_t)v13) * v66), f64_fma(-f64_fma(-as_f64((uint64_t)v15), v66, v16 * as_f64((uint64_t)v67)), *(double_u *)local_188, f64_fma(as_f64((uint64_t)v13), v16, -(as_f64((uint64_t)v15) * v68)) * as_f64((uint64_t)v25)));
    if (1e-12 > f64_max_x86(v69, as_f64(as_u64(v69) ^ 0x8000000000000000))) {
        return 0;
    }
    a4->f0x0_64 = 0;
    v1->f0x0_64 = 0;
    a3->f0x8_64 = 0x3ff0000000000000;
    a4->f0x8_64 = 0;
    v1->f0x8_64 = 0;
    a3->f0x10_64 = 0x3ff0000000000000;
    a4->f0x10_64 = 0;
    v1->f0x10_64 = 0;
    *(uint64_u *)(((char *)((void *)v1)) + 24) = 0x3ff0000000000000;
    v70 = as_f64((uint64_t)*(uint128_t *)local_168);
    v71 = as_f64((uint64_t)*(uint128_t *)local_188);
    v72 = f64_fma(v71, v71, f64_fma(as_f64((uint64_t)v13), as_f64((uint64_t)v13), v70 * v70));
    v73 = f64_sqrt(v72);
    a3->f0x0_f64 = v73;
    if (1.1920928955078125e-7 > v73) {
        return 0;
    }
    v74 = 1.0 - v73;
    v75 = v_shuffle64x2(*(uint128_t *)local_188, *(uint128_u *)local_168, 0, 2);
    if (f64_max_x86(v74, as_f64(as_u64(v74) ^ 0x8000000000000000)) > 1.1920928955078125e-7) {
        v76 = 1e-24 > v72;
        v77 = (uint128_t)as_u64(1.0 / v73);
        if (v76) {
            v73 = 1.0;
        }
        v75 = v_select64x2(v_shl64x2(v_shuffle8x16((uint128_t)v76, (uint128_t)v76, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 63), v75, v_fmul64x2(v75, v_shuffle64x2(v77, v77, 0, 0)));
        v13 = insert128(v13, as_u64(as_f64((uint64_t)v13) / v73), 0, 64);
    }
    v78 = as_f64((uint64_t)v_shuffle64x2(v75, v75, 1, 2));
    v79 = f64_fma(as_f64((uint64_t)v67), as_f64((uint64_t)v13), f64_fma(v78, v66, as_f64((uint64_t)v75) * as_f64((uint64_t)v25)));
    a4->f0x0_f64 = v79;
    v80 = insert128(*(uint128_t *)local_168, *(uint64_u *)&local_188[8], 0, 64);
    if (f64_max_x86(v79, as_f64(as_u64(v79) ^ 0x8000000000000000)) > 1.1920928955078125e-7) {
        v80 = v_fmuladd64x2(v_fneg64x2(v75), v_shuffle64x2((uint128_t)as_u64(v79), (uint128_t)as_u64(v79), 0, 0), v80);
        v67 = insert128(v67, as_u64(f64_fma(-v79, as_f64((uint64_t)v13), as_f64((uint64_t)v67))), 0, 64);
    }
    v81 = v_fmul64x2(v80, v80);
    v82 = f64_fma(as_f64((uint64_t)v67), as_f64((uint64_t)v67), as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v81, v81, 0, 2), v_shuffle64x2(v81, v81, 1, 3))));
    v83 = f64_sqrt(v82);
    a3->f0x8_f64 = v83;
    if (1.1920928955078125e-7 > v83) {
        return 0;
    }
    v84 = 1.0 - v83;
    if (f64_max_x86(v84, as_f64(as_u64(v84) ^ 0x8000000000000000)) > 1.1920928955078125e-7) {
        v85 = 1.0 / v83;
        v86 = 1e-24 > v82;
        if (!v86) {
            v67 = insert128(v67, as_u64(as_f64((uint64_t)v67) * v85), 0, 64);
        }
        a4->f0x0_f64 = v85 * a4->f0x0_f64;
        v80 = v_select64x2(v_shl64x2(v_shuffle8x16((uint128_t)v86, (uint128_t)v86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 63), v80, v_fmul64x2(v80, v_shuffle64x2((uint128_t)as_u64(v85), (uint128_t)as_u64(v85), 0, 0)));
    }
    v87 = f64_fma(as_f64((uint64_t)v15), as_f64((uint64_t)v13), f64_fma(v78, v16, as_f64((uint64_t)v17) * as_f64((uint64_t)v75)));
    a4->f0x8_f64 = v87;
    v88 = v_shuffle64x2(v17, v15, 0, 2);
    if (f64_max_x86(v87, as_f64(as_u64(v87) ^ 0x8000000000000000)) > 1.1920928955078125e-7) {
        v88 = v_fmuladd64x2(v_fneg64x2(v_shuffle64x2((uint128_t)as_u64(v87), (uint128_t)as_u64(v87), 0, 0)), v_shuffle64x2(v75, v13, 0, 2), v88);
        v16 = f64_fma(-v78, v87, v16);
    }
    v89 = as_f64((uint64_t)v_shuffle64x2(v80, v80, 1, 2));
    v90 = f64_fma(as_f64((uint64_t)v67), as_f64((uint64_t)v_shuffle64x2(v88, v88, 1, 2)), f64_fma(v16, v89, as_f64((uint64_t)v88) * as_f64((uint64_t)v80)));
    a4->f0x10_f64 = v90;
    if (f64_max_x86(v90, as_f64(as_u64(v90) ^ 0x8000000000000000)) > 1.1920928955078125e-7) {
        v88 = v_fmuladd64x2(v_fneg64x2(v_shuffle64x2((uint128_t)as_u64(v90), (uint128_t)as_u64(v90), 0, 0)), v_shuffle64x2(v80, v67, 0, 2), v88);
        v16 = f64_fma(-v89, v90, v16);
    }
    v91 = v_fmul64x2(v88, v88);
    v92 = f64_fma(v16, v16, as_f64((uint64_t)v91)) + as_f64((uint64_t)v_shuffle64x2(v91, v91, 1, 2));
    v93 = f64_sqrt(v92);
    a3->f0x10_f64 = v93;
    if (1.1920928955078125e-7 > v93) {
        return 0;
    }
    v94 = 1.0 - v93;
    if (!(f64_max_x86(v94, as_f64(as_u64(v94) ^ 0x8000000000000000)) > 1.1920928955078125e-7)) {
        v95 = v16;
    } else {
        v96 = 1.0 / v93;
        v97 = 1e-24 > v92;
        if (v97) {
            v95 = v16;
        } else {
            v95 = v16 * v96;
        }
        a4->f0x8_f64 = v96 * a4->f0x8_f64;
        a4->f0x10_f64 = a4->f0x10_f64 / a3->f0x10_f64;
        v88 = v_select64x2(v_shl64x2(v_shuffle8x16((uint128_t)v97, (uint128_t)v97, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 63), v88, v_fmul64x2(v_shuffle64x2((uint128_t)as_u64(v96), (uint128_t)as_u64(v96), 0, 0), v88));
    }
    v98 = as_f64((uint64_t)v_shuffle64x2(v88, v88, 1, 2));
    v99 = v_shuffle64x2(v88, v80, 1, 3);
    if (!(0.0 > f64_fma(-as_f64((uint64_t)v75), f64_fma(-v89, v98, v95 * as_f64((uint64_t)v67)), f64_fma(-v78, f64_fma(-as_f64((uint64_t)v88), as_f64((uint64_t)v67), v98 * as_f64((uint64_t)v80)), f64_fma(v95, as_f64((uint64_t)v80), -(as_f64((uint64_t)v88) * v89)) * as_f64((uint64_t)v13))))) {
        v100 = as_f64((uint64_t)v67);
        v101 = as_f64((uint64_t)v88);
        v102 = as_f64((uint64_t)v80);
        v103 = as_f64((uint64_t)v13);
    } else {
        *(uint128_u *)a3 = *(uint128_u *)a3 ^ u128(0x8000000000000000, 0x8000000000000000);
        a3->f0x10_64 = a3->f0x10_64 ^ 0x8000000000000000;
        v75 = v75 ^ u128(0x8000000000000000, 0x8000000000000000);
        v99 = v99 ^ u128(0x8000000000000000, 0x8000000000000000);
        v95 = as_f64(as_u64(v95) ^ 0x8000000000000000);
        v100 = as_f64((uint64_t)v67 ^ 0x8000000000000000);
        v101 = as_f64((uint64_t)v88 ^ 0x8000000000000000);
        v102 = as_f64((uint64_t)v80 ^ 0x8000000000000000);
        v78 = as_f64(as_u64(v78) ^ 0x8000000000000000);
        v103 = as_f64((uint64_t)v13 ^ 0x8000000000000000);
    }
    v104 = concat256_128(v99, v99);
    v105 = zext256_64(as_u64(1.0 - as_f64((uint64_t)v75)));
    v106 = v_shuffle64x4(v105, v105, 0, 0, 0, 0);
    v107 = v_shuffle64x4(zext256_128(v99), zext256_128(v99), 0, 0, 1, 0);
    v108 = v_fadd64x4(v_shuffle64x4(v104, zext256_128(v75), 4, 1, 2, 3), v_shuffle64x4(v107, v256(0, 0, 0, 0x3ff0000000000000), 4, 1, 2, 3));
    v109 = v_fmul64x4(v_fsqrt64x4(v_fmax_x86_64x4(v_shuffle64x4(v_fadd64x4(v_shuffle64x4(v108, v_fsub64x4(v_shuffle64x4(zext256_128(v99), v106, 0, 1, 6, 7), v107), 0, 5, 6, 3), v_shuffle64x4(v104, v_shuffle128x2(v106, v108, 1, 2), 0, 4, 2, 6)), v_fsub64x4(v108, v_shuffle64x4(v108, v108, 3, 3, 3, 3)), 4, 1, 2, 3), v256(0, 0, 0, 0))), v256(0x3fe0000000000000, 0x3fe0000000000000, 0x3fe0000000000000, 0x3fe0000000000000));
    *(v256_u *)v1 = v109;
    if (v95 > v100) {
        v1->f0x0_64 = trunc64_256(v109) ^ 0x8000000000000000;
    }
    if (v103 > v101) {
        v1->f0x8_64 = (uint64_t)v_shuffle64x2(trunc128_256(v109), trunc128_256(v109), 1, 2) ^ 0x8000000000000000;
    }
    if (!(v102 > v78)) {
        return 1;
    }
    v1->f0x10_64 = extract128_256(v109, 128) ^ u128(0x8000000000000000, 0x8000000000000000);
    return 1;
}

void sub_144d4eb30(struct s_144d4eb30_0 *a1, struct s_144d4eb30_1 *a2, struct s_144d4eb30_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d4eb30_33 *v1;
    struct s_144d4eb30_32 *v2;
    uint128_t v3, v6, v7, v9, v11, v12, v13, v14, v18, v19, v29, v31, v34, v37, v38, v46, v47, v55, v58,
        v61;
    void *v4, *v5;
    double v8, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v32, v33, v35, v36, v39, v40, v41, v42,
        v43, v44, v45, v48, v49, v50, v51, v53, v54, v59, v60, v62, v63;
    uint64_t v10;
    v256_t v15, v16, v17, v52, v56, v57;

    v1 = (struct s_144d4eb30_33 *)a6;
    v2 = (struct s_144d4eb30_32 *)a5;
    v3 = *(uint128_t *)a3;
    a1->f0x0_64 = v3;
    v4 = ((char *)((void *)a1)) + 8;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    a1->f0x28_64 = a3->f0x8_64;
    v5 = ((char *)((void *)a1)) + 48;
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    a1->f0x50_64 = a4;
    a1->f0x58_64 = 0;
    v6 = *(uint128_u *)v2;
    v7 = v_shuffle64x2(v6, v6, 1, 2);
    if (f64_max_x86(as_f64((uint64_t)v6), as_f64((uint64_t)v6 ^ 0x8000000000000000)) > 1.1920928955078125e-7 || f64_max_x86(as_f64((uint64_t)v7), as_f64((uint64_t)v7 ^ 0x8000000000000000)) > 1.1920928955078125e-7 || (v8 = v2->f0x10_f64, f64_max_x86(v8, as_f64(as_u64(v8) ^ 0x8000000000000000)) > 1.1920928955078125e-7)) {
        v9 = (uint64_t)a4;
        v10 = v2->f0x10_64;
        v11 = (uint64_t)v6;
        v12 = v_fmul64x2(0, v11);
        *(uint128_u *)v4 = v_fmuladd64x2(v6, v_shuffle64x2(v3, a4, 1, 2), v_fmul64x2(0, v7));
        v13 = v_fmul64x2(0, v_shuffle64x2(v6, v3, 1, 2));
        v14 = v_fmuladd64x2(0, v_shuffle64x2(v6, (uint128_t)v10, 1, 2), v_fadd64x2(v12, v3));
        v15 = v_shuffle64x4(zext256_128(v13), zext256_128(v13), 1, 1, 1, 1);
        a1->f0x0_64 = v14;
        *(uint128_u *)&a1->f0x18_64 = v_fmuladd64x2(v11, v_shuffle64x2(0, (uint128_t)v10, 0, 2), v13);
        a1->f0x28_64 = (uint64_t)(v14 >> 64);
        v16 = v_shuffle64x4(concat256_128(v_shuffle64x2(v3, 0, 2, 1), v14), zext256_64(v10), 4, 1, 2, 3);
        v17 = v_fmuladd64x4(zext256_64((uint64_t)a4), v_shuffle64x4(v16, v16, 0, 4, 2, 7), v_shuffle64x4(v_shuffle128x2(v15, v15, -1, 1), concat256_128(v12, 0), 0, 5, 2, 7));
        *(v256_u *)v5 = v17;
        *(uint128_u *)&a1->f0x50_64 = v9;
        v18 = trunc128_256(v17);
        v19 = extract128_256(v17, 128);
    } else {
        v14 = v3;
        v18 = 0;
        v19 = 0;
        v9 = (uint64_t)a4;
    }
    v20 = v1->f0x0_f64;
    v21 = v1->f0x8_f64;
    v22 = v1->f0x10_f64;
    v23 = v20 * v20;
    v24 = v21 * v21;
    v25 = v22 * v22;
    v26 = v24 + v23 + v25;
    if (!(1.4210854715202004e-14 >= v26)) {
        v27 = v1->f0x18_f64;
        v28 = v27 * v27;
        v29 = v_shuffle64x2((uint128_t)as_u64(v27), (uint128_t)as_u64(v25), 0, 2);
        v30 = v26 + v28;
        if (1e-12 >= v30) {
            v31 = (uint128_t)as_u64(v22);
        } else if (!(v30 + 1e-12 >= 1.0) || !(1.0 >= v30 + -1e-12)) {
            v32 = 1.0 / f64_sqrt(v30);
            v31 = insert128(0x3ff0000000000000, as_u64(v32 * v22), 0, 64);
            v20 = v32 * v20;
            v21 = v32 * v21;
            v29 = v_fmul64x2(v_shuffle64x2(insert128(0x3ff0000000000000, as_u64(v32), 0, 64), v31, 0, 2), v_shuffle64x2((uint128_t)as_u64(v27), v31, 0, 2));
            v28 = as_f64((uint64_t)v29) * as_f64((uint64_t)v29);
            v24 = v21 * v21;
            v23 = v20 * v20;
        } else {
            v31 = (uint128_t)as_u64(v22);
        }
        v33 = v28 + v24 + (as_f64((uint64_t)v_shuffle64x2(v29, v29, 1, 2)) + v23);
        v34 = insert128(0x4000000000000000, as_u64(2.0 / v33), 0, 64) & insert128(0x3d719799812dea11, (uint64_t)-(int32_t)(1e-12 < v33), 0, 64);
        v35 = as_f64((uint64_t)v34) * v20;
        v36 = as_f64((uint64_t)v34) * v21;
        v37 = (uint64_t)v34;
        v38 = v_fmul64x2(v_shuffle64x2(v37, v37, 0, 0), v29);
        v39 = v35 * v21;
        v40 = v35 * as_f64((uint64_t)v31);
        v41 = f64_fma(-v20, v35, 1.0);
        v42 = v36 * v21;
        v43 = v36 * as_f64((uint64_t)v31);
        v44 = as_f64((uint64_t)v38) * v20;
        v45 = as_f64((uint64_t)v38) * v21;
        v46 = v_shuffle64x2(v31, insert128(v34, as_u64(v42), 0, 64), 0, 2);
        v47 = v_fmul64x2(v38, v46);
        v48 = v40 - v45;
        v49 = v39 + as_f64((uint64_t)v47);
        v50 = v41 - v42;
        v51 = v41 - as_f64((uint64_t)v_shuffle64x2(v38, v38, 1, 2));
        v52 = *(v256_u *)v4;
        v54 = v43 - v44;
        v53 = v43 + v44;
        v55 = v_shuffle64x2(v14, v18, 1, 2);
        v56 = zext256_128(v_fsub64x2(v_shuffle64x2(insert128(v34, as_u64(v39), 0, 64), u128(0x3ff0000000000000, 0x0), 0, 3), v_shuffle64x2(v_fadd64x2(v38, v46), v47, 2, 1)));
        v57 = zext256_64(as_u64(v40 + v45));
        v58 = *(uint128_u *)v4;
        v59 = a1->f0x18_f64;
        *(v256_u *)a1 = v_fmuladd64x4(v_shuffle64x4(v57, v57, 0, 0, 0, 0), concat256_128(v9, v19), v_fmuladd64x4(v_shuffle64x4(v56, v56, 1, 0, 0, 0), concat256_128(v18, v14), v_fmul64x4(v_shuffle64x4(v56, v56, 0, 1, 1, 1), v_shuffle64x4(v52, v52, 3, 0, 1, 2))));
        v60 = as_f64((uint64_t)v_shuffle64x2(v18, v18, 1, 2));
        v61 = v_shuffle64x2(v19, v9, 1, 2);
        v62 = as_f64((uint64_t)v_shuffle64x2(v9, v9, 1, 2));
        v63 = a1->f0x20_f64;
        a1->f0x20_f64 = f64_fma(v51, v63, f64_fma(v54, as_f64((uint64_t)v19), v49 * as_f64((uint64_t)v14)));
        *(uint128_u *)&a1->f0x28_64 = v_fmuladd64x2(v61, v_shuffle64x2((uint128_t)as_u64(v54), (uint128_t)as_u64(v54), 0, 0), v_fmuladd64x2(v55, v_shuffle64x2((uint128_t)as_u64(v51), (uint128_t)as_u64(v51), 0, 0), v_fmul64x2(v_shuffle64x2((uint128_t)as_u64(v49), (uint128_t)as_u64(v49), 0, 0), v58)));
        a1->f0x38_f64 = f64_fma(v62, v54, f64_fma(v60, v51, v59 * v49));
        a1->f0x40_f64 = f64_fma(v50, as_f64((uint64_t)v19), f64_fma(v48, as_f64((uint64_t)v14), v53 * v63));
        *(uint128_u *)(((char *)((void *)a1)) + 72) = v_fmuladd64x2(v61, v_shuffle64x2((uint128_t)as_u64(v50), (uint128_t)as_u64(v50), 0, 0), v_fmuladd64x2(v58, v_shuffle64x2((uint128_t)as_u64(v48), (uint128_t)as_u64(v48), 0, 0), v_fmul64x2(v_shuffle64x2((uint128_t)as_u64(v53), (uint128_t)as_u64(v53), 0, 0), v55)));
        a1->f0x58_f64 = f64_fma(v62, v50, f64_fma(v48, v59, v53 * v60));
    }
    a1->f0x18_64 = a2->f0x0_64;
    a1->f0x38_64 = a2->f0x8_64;
    a1->f0x58_64 = a2->f0x10_64;
    return;
}

void sub_144d4ef70(struct s_144d4ef70_0 *a1, struct s_144d4ef70_1 *a2, struct s_144d4ef70_2 *a3)
{
    a1->f0x0_f64 = f64_fma(a3->f0x60_f64, a2->f0x18_f64, f64_fma(a3->f0x40_f64, a2->f0x10_f64, f64_fma(a3->f0x20_f64, a2->f0x8_f64, a3->f0x0_f64 * a2->f0x0_f64)));
    a1->f0x8_f64 = f64_fma(a3->f0x68_f64, a2->f0x18_f64, f64_fma(a3->f0x48_f64, a2->f0x10_f64, f64_fma(a3->f0x28_f64, a2->f0x8_f64, a3->f0x8_f64 * a2->f0x0_f64)));
    a1->f0x10_f64 = f64_fma(a3->f0x70_f64, a2->f0x18_f64, f64_fma(a3->f0x50_f64, a2->f0x10_f64, f64_fma(a3->f0x30_f64, a2->f0x8_f64, a3->f0x10_f64 * a2->f0x0_f64)));
    a1->f0x18_f64 = f64_fma(a3->f0x78_f64, a2->f0x18_f64, f64_fma(a3->f0x58_f64, a2->f0x10_f64, f64_fma(a3->f0x38_f64, a2->f0x8_f64, a3->f0x18_f64 * a2->f0x0_f64)));
    a1->f0x20_f64 = f64_fma(a3->f0x60_f64, a2->f0x38_f64, f64_fma(a3->f0x40_f64, a2->f0x30_f64, f64_fma(a3->f0x20_f64, a2->f0x28_f64, a3->f0x0_f64 * a2->f0x20_f64)));
    a1->f0x28_f64 = f64_fma(a3->f0x68_f64, a2->f0x38_f64, f64_fma(a3->f0x48_f64, a2->f0x30_f64, f64_fma(a3->f0x28_f64, a2->f0x28_f64, a3->f0x8_f64 * a2->f0x20_f64)));
    a1->f0x30_f64 = f64_fma(a3->f0x70_f64, a2->f0x38_f64, f64_fma(a3->f0x50_f64, a2->f0x30_f64, f64_fma(a3->f0x30_f64, a2->f0x28_f64, a3->f0x10_f64 * a2->f0x20_f64)));
    a1->f0x38_f64 = f64_fma(a3->f0x78_f64, a2->f0x38_f64, f64_fma(a3->f0x58_f64, a2->f0x30_f64, f64_fma(a3->f0x38_f64, a2->f0x28_f64, a3->f0x18_f64 * a2->f0x20_f64)));
    a1->f0x40_f64 = f64_fma(a3->f0x60_f64, a2->f0x58_f64, f64_fma(a3->f0x40_f64, a2->f0x50_f64, f64_fma(a3->f0x20_f64, a2->f0x48_f64, a3->f0x0_f64 * a2->f0x40_f64)));
    a1->f0x48_f64 = f64_fma(a3->f0x68_f64, a2->f0x58_f64, f64_fma(a3->f0x48_f64, a2->f0x50_f64, f64_fma(a3->f0x28_f64, a2->f0x48_f64, a3->f0x8_f64 * a2->f0x40_f64)));
    a1->f0x50_f64 = f64_fma(a3->f0x70_f64, a2->f0x58_f64, f64_fma(a3->f0x50_f64, a2->f0x50_f64, f64_fma(a3->f0x30_f64, a2->f0x48_f64, a3->f0x10_f64 * a2->f0x40_f64)));
    a1->f0x58_f64 = f64_fma(a3->f0x78_f64, a2->f0x58_f64, f64_fma(a3->f0x58_f64, a2->f0x50_f64, f64_fma(a3->f0x38_f64, a2->f0x48_f64, a3->f0x18_f64 * a2->f0x40_f64)));
    a1->f0x60_f64 = f64_fma(a3->f0x60_f64, a2->f0x78_f64, f64_fma(a3->f0x40_f64, a2->f0x70_f64, f64_fma(a3->f0x20_f64, a2->f0x68_f64, a3->f0x0_f64 * a2->f0x60_f64)));
    a1->f0x68_f64 = f64_fma(a3->f0x68_f64, a2->f0x78_f64, f64_fma(a3->f0x48_f64, a2->f0x70_f64, f64_fma(a3->f0x28_f64, a2->f0x68_f64, a3->f0x8_f64 * a2->f0x60_f64)));
    a1->f0x70_f64 = f64_fma(a3->f0x70_f64, a2->f0x78_f64, f64_fma(a3->f0x50_f64, a2->f0x70_f64, f64_fma(a3->f0x30_f64, a2->f0x68_f64, a3->f0x10_f64 * a2->f0x60_f64)));
    a1->f0x78_f64 = f64_fma(a3->f0x78_f64, a2->f0x78_f64, f64_fma(a3->f0x58_f64, a2->f0x70_f64, f64_fma(a3->f0x38_f64, a2->f0x68_f64, a3->f0x18_f64 * a2->f0x60_f64)));
    return;
}

double sub_144d4f2b0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3, *v7;
    double v2, v4, v5, v6, v8, v9;

    v1 = ((char *)(a1)) + (a4 << 3);
    v2 = *(double_u *)(((char *)(v1)) + 64);
    v3 = ((char *)(a1)) + (a3 << 3);
    v4 = *(double_u *)(((char *)(v3)) + 96);
    v5 = *(double_u *)(((char *)(v1)) + 96);
    v6 = *(double_u *)(((char *)(v3)) + 64);
    v7 = ((char *)(a1)) + (a2 << 3);
    v8 = *(double_u *)(((char *)(v7)) + 64);
    v9 = *(double_u *)(((char *)(v7)) + 96);
    return f64_fma(-f64_fma(-v9, v2, v8 * v5), *(double_u *)(((char *)(v3)) + 32), f64_fma(-f64_fma(-v8, v4, v9 * v6), *(double_u *)(((char *)(v1)) + 32), f64_fma(v5, v6, -(v2 * v4)) * *(double_u *)(((char *)(v7)) + 32)));
}

struct class_1467288e0 *class_1467288e0::ctor_51(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146733e68)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}
