#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a670.h"
#include "americas/src/sub_story/game/audio/audio_14000a790.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/network/network_1407d8c10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8dc90.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac8cc0.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_144defb90.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c20.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451c04d0.h"
#include "americas/src/sub_story/game/peds/peds_1451c0ce0.h"
#include "americas/src/sub_story/game/camera/camera_1451c1630.h"
#include "americas/src/sub_story/game/task/ai_1453d7ff0.h"

int8_t sub_14000ae60(struct class_1466cd530 *a1, struct s_14000ae60_1 *a2, struct class_1463cd510 *a3)
{
    struct s_14000ae60_32 *v1;
    uint64_t v2;

    v1 = (struct s_14000ae60_32 *)sub_14000bd90(a1);
    v1->f0x0_32 = a2->f0x9c_32;
    v1->f0x82_8 = 1;
    v2 = sub_144dc4f10(a1, a3, v1, 0);
    a1->f0x74_32 = ((uint32_t)((0.0f > v1->f0x64_f32) & (uint8_t)v2) << 5) | (a1->f0x74_32 & 0xffffffdf);
    return v2;
}

void sub_14000aed0(struct class_1466cd530 *a1, uint64_t a2)
{
    uint64_t v1;

    a1->f0x74_32 = (a1->f0x74_32 & 0xffff7aff) | 0x8000;
    if (a2 == 0) {
        return;
    }
    v1 = a2 + 0x3d38;
    sub_140bca730(((void *)(v1)), 11, 5, 0);
    sub_140bca730(((void *)(v1)), 10, 5, 0); return;
}

struct s_14000af30_16 *class_1466cd380::vf4()
{
    struct s_14000af30_32 *v1;
    struct s_14000af30_33 *v2;
    int8_t v3;
    struct s_1402f1ec0_0 *v4;
    uint32_t v5, v7, v9;
    uint64_t v6;
    struct s_14000af30_16 *v8;

    v1 = (struct s_14000af30_32 *)this->f0x10_64;
    v2 = (struct s_14000af30_33 *)sub_1451af120((uint16_t)v1->f0x0_32, v1->f0x50_64);
    if (v2 != NULL) {
        v3 = this->f0x42_8;
        if (v3 != 255 && (v2->f0x131_8 != v3 || v2->f0x30_32 != 4)) {
            sub_140a8dc90(v2, v3);
        }
    }
    this->f0x42_8 = 255;
    v4 = (struct s_1402f1ec0_0 *)sub_144dc2c90(this->f0x18_32, ((struct s_1414e0810_1 *)(this->f0x20_64)));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1402f1ec0(v4);
        sub_1402f1f00(((struct s_1402f1f00_0 *)(((char *)((void *)this)) + 24)));
    }
    this->f0x34_64 = 0xffffffff;
    this->f0x30_32 = 0;
    this->f0x3c_32 = 0xffffffff;
    this->f0x40_8 = 0;
    this->f0x44_32 = 0xffffffff;
    this->f0x41_16 = 0xff00;
    v5 = *(uint32_u *)(this->f0x8_64 + 156);
    v6 = ((uint64_t)(sub_144dc4490(v5)));
    if (v6 == 0) {
        v7 = v5;
    } else {
        sub_14000a670(((void *)(v6 + 0x3d38)), 4, 5);
        v7 = *(uint32_u *)(this->f0x8_64 + 156);
    }
    v8 = (struct s_14000af30_16 *)sub_144e24670(v7);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = v8->f0x10_32;
        if ((v9 >> 27) & 1) {
            v8->f0x10_32 = v9 & 0xf7ffffff;
            if ((v8->f0x30_64 | v8->f0x20_64) != 0) {
                return ((struct s_14000af30_16 *)(((fn_t)v8->f0x38_64)(((char *)((void *)v8)) + 32, 27)));
            }
        }
    }
    return v8;
}

uint64_t sub_14000b050(struct s_144f4a750_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;
    uint8_t local_28[24];

    local_38 = *(uint128_t *)a2;
    v1 = sub_1451b06a0(a1, &local_38, local_28, &local_3c, ((uint64_t)(&local_40)), 1, 0xffffffff, 0xffffffff, 1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        v1 = sub_144f4a750(a1, insert128(__clobbered_xmm1, as_u32((float)(int32_t)local_3c + as_f32(local_40)), 0, 32), a3);
    }
    return v1;
}

uint64_t sub_14000b0d0(struct s_144dc2d50_0 *a1, void *a2)
{
    return sub_144dc2d50(a1, a2);
}

float sub_14000b0e0(struct class_1466cd530 *a1, int32_t a2, uint128_t a3)
{
    struct class_1463cd510 *v1, *v55;
    int32_t v2, v23;
    void *v3, *v6, *v21, *v22, *v39, *v40;
    uint64_t v4, v7, v15, v25, v33;
    uint32_t v5, v11, v14, v18, v24, v29, v32, v36, v41;
    struct s_14000b0e0_33 *v8;
    struct s_14000b0e0_32 *v9;
    uint16_t v10, v17, v28, v35;
    uint8_t v12;
    bool v13, v19, v20, v30, v31, v37, v38;
    struct s_14000b0e0_34 *v16;
    struct s_14000b0e0_36 *v26;
    struct s_14000b0e0_35 *v27;
    struct s_14000b0e0_37 *v34;
    uint128_t v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v57, v58, v59, v60,
        v61;
    uint8_t local_b8[8];
    uint128_t local_a8;
    uint8_t local_98[8];

    if (__builtin_expect(!!(a2 < 0), 0)) {
        return 0.0f;
    }
    if (0.0f > as_f32((uint32_t)a3)) {
        return 0.0f;
    }
    v1 = (struct class_1463cd510 *)a1->f0x50_64;
    v2 = v1->f0x15f0_32;
    if (v2 - 1 <= a2 || as_f32((uint32_t)a3) >= (float)v2 + -1.0f) {
        return 0.0f;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = (uint64_t)(uint32_t)a2 * 160;
    v5 = *(uint32_u *)(((char *)((void *)v1)) + v4 + 104);
    v6 = ((char *)((void *)v1)) + 16;
    v7 = (uint64_t)v5 & 0xffff;
    if (v7 == 0xffff) {
        v8 = NULL;
    } else if ((uint32_t)v7 > 4799) {
        v8 = NULL;
    } else {
        v9 = ((struct s_14000b0e0_32 *)(*(ptr_u *)(((char *)(v3)) + (v7 << 3) + 3120)));
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v10 = v9->f0x8_16;
            v11 = v5 >> 16;
            v12 = v10 != 0;
            v13 = v9->f0x48_16 != 0;
            if (v11 >= v10 || (v12 | v13) == 0) {
                v8 = NULL;
            } else {
                v8 = (struct s_14000b0e0_33 *)((uint64_t)v11 * 52 + v9->f0x0_64);
            }
        }
    }
    v14 = *(uint32_u *)(((char *)(v6)) + (uint64_t)(uint32_t)(a2 + 1) * 160 + 88);
    v15 = (uint64_t)v14 & 0xffff;
    if (v15 == 0xffff) {
        return 0.0f;
    }
    if ((uint32_t)v15 > 4799) {
        return 0.0f;
    }
    v16 = ((struct s_14000b0e0_33 *)(*(ptr_u *)(((char *)(v3)) + (v15 << 3) + 3120)));
    if (v16 == NULL) {
        return 0.0f;
    }
    v17 = v16->f0x8_16;
    v18 = v14 >> 16;
    v19 = v17 != 0;
    v20 = v16->f0x48_16 != 0;
    if (v18 >= v17) {
        return 0.0f;
    }
    if ((v19 | v20) == 0 || v8 == NULL) {
        return 0.0f;
    }
    v21 = (void *)v16->f0x0_64;
    if (v21 == NULL) {
        return 0.0f;
    }
    if ((v8->f0xc_8 & 0x16) != 0) {
        return 0.0f;
    }
    v22 = ((char *)(v21)) + (uint64_t)v18 * 52;
    if ((*(uint8_t *)(((char *)(v22)) + 12) & 0x16) != 0) {
        return 0.0f;
    }
    v23 = f32_to_i32_trunc(as_f32((uint32_t)a3));
    v24 = *(uint32_u *)(((char *)(v6)) + (int64_t)v23 * 160 + 88);
    v25 = (uint64_t)v24 & 0xffff;
    if (v25 == 0xffff) {
        v26 = NULL;
    } else if ((uint32_t)v25 > 4799) {
        v26 = NULL;
    } else {
        v27 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v25 << 3) + 3120)));
        if (v27 == NULL) {
            v26 = NULL;
        } else {
            v28 = v27->f0x8_16;
            v29 = v24 >> 16;
            v30 = v28 != 0;
            v31 = v27->f0x48_16 != 0;
            if (v29 >= v28 || (v30 | v31) == 0) {
                v26 = NULL;
            } else {
                v26 = (struct s_14000b0e0_36 *)((uint64_t)v29 * 52 + v27->f0x0_64);
            }
        }
    }
    v32 = *(uint32_u *)(((char *)(v6)) + (int64_t)(v23 + 1) * 160 + 88);
    v33 = (uint64_t)v32 & 0xffff;
    if (v33 == 0xffff || (uint32_t)v33 > 4799) {
        return 0.0f;
    }
    v34 = ((struct s_14000b0e0_33 *)(*(ptr_u *)(((char *)(v3)) + (v33 << 3) + 3120)));
    if (v34 == NULL) {
        return 0.0f;
    }
    v35 = v34->f0x8_16;
    v36 = v32 >> 16;
    v37 = v35 != 0;
    v38 = v34->f0x48_16 != 0;
    if (v36 >= v35 || (v37 | v38) == 0 || v26 == NULL) {
        return 0.0f;
    }
    v39 = (void *)v34->f0x0_64;
    if (v39 == NULL || (v26->f0xc_8 & 0x16) != 0) {
        return 0.0f;
    }
    v40 = ((char *)(v39)) + (uint64_t)v36 * 52;
    if ((*(uint8_t *)(((char *)(v40)) + 12) & 0x16) != 0) {
        v41 = 0;
    } else {
        sub_1451b5e10(v3, local_98, ((struct s_14006a390_1 *)(v8)), ((struct s_14006a390_1 *)(v22)), 0);
        v42 = *(uint32_u *)&local_98[4];
        v43 = v_shuffle32x4(v_shuffle32x4(v42, (uint128_t)*(uint32_u *)local_98 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v42, 0, 1, 5, 4);
        sub_1451b5e10(((void *)(*(uint64_u *)&g_14a9e88c0)), local_b8, ((struct s_14006a390_1 *)(v26)), ((struct s_14006a390_1 *)(v40)), 0);
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v43, 0)) & 7) == 0), 1)) {
            v41 = 0;
        } else {
            v44 = *(uint32_u *)&local_b8[4];
            v45 = v_shuffle32x4(v_shuffle32x4(v44, (uint128_t)*(uint32_u *)local_b8 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v44, 0, 1, 5, 4);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v45, 0)) & 7) == 0) {
                v41 = 0;
            } else {
                v46 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v49 = rsqrtps(v48);
                v50 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = rsqrtps(v52);
                v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v45);
                sub_1451c1630(((void *)(a1->f0x50_64)), &local_a8, a3);
                v55 = (struct class_1463cd510 *)a1->f0x50_64;
                v56 = (uint64_t)v_fmul32x4(v54, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v43));
                v57 = v_fmul32x4(v54, v_fsub32x4(local_a8, *(uint128_u *)(((char *)((void *)v55)) + v4 + 48)));
                v58 = (uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = v_fmul32x4(v_shuffle64x2(v56, v56, 0, 0), v_shuffle32x4(v58, v58, 0, 0, 0, 0));
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                ((void (*)(FD_ANYARGS))sub_14000bb60)(v55, (uint32_t)a2,   &v61);
                v41 = as_u32((as_f32((uint32_t)v60) + as_f32((uint32_t)v60)) / as_f32((uint32_t)v61));
            }
        }
    }
    return as_f32(v41);
}

int32_t sub_14000b510(void)
{
    return 18;
}

void sub_14000b520(struct s_14000b520_0 *a1)
{
    void *v1, *v2;

    a1->f0xd0_16 = 0;
    v1 = ((char *)((void *)a1)) + 24;
    *(uint128_u *)(((char *)((void *)a1)) + 184) = 0;
    a1->f0xc8_64 = 0xffffffff;
    a1->f0xd2_8 = 0;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0xd3_32 = 0;
    a1->f0xc_32 = 0;
    v2 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(((v2 == NULL) | (v1 == v2)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x8_32 = 10;
    return;
}

int32_t sub_14000b5b0(struct s_14000b5b0_0 *a1, struct s_14000b5b0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_144dc4170_0 *v1;
    uint32_t v2, v5, v6, v8, v10;
    struct s_14000b5b0_32 *v3;
    struct s_1406b8d70_0 *v4;
    struct s_14000b5b0_33 *v7;
    uint64_t v9;

    v1 = (struct s_144dc4170_0 *)sub_144e24670(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_144dc4170(v1, a2) != 0) {
            return 0;
        }
        a4 = __clobbered_r9;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_14000b5b0_32 *)sub_144f03110(v2);
    v4 = (struct s_1406b8d70_0 *)sub_144fab120(v2);
    if (__builtin_expect(!!(((v3 != NULL) | (v4 == NULL)) == 0), 0)) {
        if ((uint8_t)sub_144e23920(v2) == 0) {
            return 0;
        }
        v5 = ((uint64_t)v2 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(sub_1406b8d70(v4))) + 7);
        return v5;
    }
    if (__builtin_expect(!!(sub_14026a8d0(a2, 0, 0, (a4 & 0xffffffffffffff00) | 1) != 0), 0)) {
        return 0;
    }
    if (v3 != NULL) {
        v6 = v3->f0x4c_32;
        if (v6 != 0x1ffff) {
            v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            if ((~v8 & v7->f0x30_32) == 0) {
                if ((v8 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                    if (v7->f0x0_64 != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    v9 = sub_1453d7ff0(a2);
    v10 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)v9 == 0), 1)) {
        if ((uint8_t)sub_144dc2120(v10) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144e52850(v10) != 0) {
        if ((uint8_t)sub_1410da840(a1, a2) == 0) {
            return 0;
        }
    }
    return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
}

void *sub_14000b6e0(uint32_t a1)
{
    return (void *)(a1 != -1 ? (uint64_t)a1 * 1168 + 0x14a172c50 : 0);
}

uint64_t sub_14000b700(struct s_144defb90_0 *a1, void *a2)
{
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_38, &local_28);
    local_48 = local_28;
    return sub_144defb90(a1, ((struct s_140847270_0 *)(&local_48)), 2);
}

void sub_14000b750(struct class_1466cd530 *a1)
{
    struct s_14000b750_33 *v1;
    struct s_14000b750_34 *v2;
    uint64_t v3, v6, v7;
    uint32_t v4;
    void *v5;
    struct s_14000b750_35 *v8;

    v1 = (struct s_14000b750_33 *)sub_144dc4490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14000b750_34 *)v1->f0x3d10_64;
    if (__builtin_expect(!!(v2 != NULL && v2->f0x8_32 == 3), 0)) {
        v3 = sub_140383930(v2->f0x28_32);
    } else {
        v3 = 0;
    }
    v4 = a1->f0xf4_32;
    if (v4 == 0) {
        return;
    }
    v5 = ((char *)((void *)v1)) + 32;
    v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 7);
    v7 = 0;
    do {
        v8 = (struct s_14000b750_35 *)sub_144dd0bd0(*(uint32_u *)(((char *)((void *)a1)) + v7 + 256));
        if (v8 == NULL) goto continue_b8;
        sub_144dc3880(((struct s_14000b940_0 *)(v5)), v8->f0x9c_32);
        if ((uint64_t)v8 != v3) {
            sub_14000b940(((struct s_14000b940_0 *)(v5)), v8->f0x9c_32);
        }
    continue_b8:
        v7 = v7 + 144;
    } while (v6 != v7);
    return;
}

void *sub_14000b810(uint32_t a1)
{
    struct s_14000b810_32 *v1;
    void *v2;

    v1 = (struct s_14000b810_32 *)sub_144dc3fe0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x40_64;
    }
    return v2;
}

void *sub_14000b830(struct s_14000b830_0 *a1)
{
    struct s_14000b830_32 *v1;
    struct s_14000b830_33 *v2;

    v1 = (struct s_14000b830_32 *)sub_144ed5c20(a1);
    if (v1 != NULL) {
        v2 = (struct s_14000b830_33 *)sub_144dc47a0(v1->f0x60_64, ((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x30_8);
        if (v2 != NULL) {
            return (void *)v2->f0x10_64;
        }
    }
    return NULL;
}

float sub_14000b870(struct s_14000b870_0 *a1)
{
    float v1, v2;

    v1 = a1->f0x8_f32;
    v2 = a1->f0x14_f32;
    return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1))), a1->f0x10_f32 - v2, v2);
}

void sub_14000b8b0(void *a1, struct s_14000b8b0_1 *a2, struct s_14000b8b0_2 *a3, uint32_t a4)
{
    uint32_t v1, v6;
    uint64_t v2, v4, v5;
    void *v3;

    a3->f0x80_8 = 1;
    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!(a2->f0x30_8 == 3), 0)) {
        v2 = sub_144e23920(v1);
    } else {
        v2 = 0;
    }
    v3 = ((char *)(a1)) + 0x3be4;
    if ((uint8_t)v2 != 0 || v1 == a4) {
        v4 = v1;
        v5 = 1;
        v6 = 1;
    } else {
        v4 = v1;
        v5 = 2;
        v6 = 2;
    }
    if ((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v3)), v4, v5) == 0) {
        sub_144dc42f0(a1, a2, v6, 0, 1);
    }
    return;
}

void sub_14000b940(struct s_14000b940_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v6, v7, v11, v12, v15, v18, v19, v21, v22, v26;
    uint64_t v2, v17, v20, v23, v24;
    void *v5, *v9, *v10, *v16, *v25;
    uint8_t v8, v13, v14;

    v1 = a1->f0x3e18_32;
    if (v1 == 0) {
        return;
    }
    if ((a2 & 0x1ffff) == 0x1ffff) {
        return;
    }
    v2 = a1->f0x3e10_64;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (void *)(v2 + ((uint64_t)((v1 - 1) & ((v4 >> 16) ^ v4)) << 2));
    v6 = *(uint32_u *)v5;
    v7 = ~v6;
    v8 = (v7 & 0x1ffff) == 0;
    if (__builtin_expect(!!(((v6 == a2) | v8) == 0), 0)) {
        v9 = (void *)(v2 + ((uint64_t)v1 << 2));
        for (;;) {
            v10 = ((char *)(v5)) + 4;
            v5 = (void *)(v10 == v9 ? v2 : (uint64_t)v10);
            v11 = *(uint32_u *)v5;
            v12 = ~v11;
            v13 = (v12 & 0x1ffff) == 0;
            if (((v11 == a2) | v13) == 1) {
                v14 = v13;
                v15 = v11;
                break;
            }
        }
    } else {
        v14 = v8;
        v15 = v6;
    }
    if (v14 != 0) {
        return;
    }
    v16 = ((char *)(v5)) + 4;
    v17 = (uint64_t)v16 == v2 + ((uint64_t)v1 << 2) ? v2 : (uint64_t)v16;
    v18 = *(uint32_u *)v17;
    if (__builtin_expect(!!((~v18 & 0x1ffff) != 0), 0)) {
        v19 = v18;
        v20 = v1;
        do {
            v21 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
            v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
            v23 = v2 + ((uint64_t)((uint32_t)(v20 - 1) & ((v22 >> 16) ^ v22)) << 2);
            v24 = (uint32_t)v20;
            if (__builtin_expect(!!((uint64_t)v5 + ((v23 < (uint64_t)v5 ? v24 : 0) << 2) - v23 < v17 + ((v23 < v17 ? v24 : 0) << 2) - v23), 0)) {
                *(uint32_u *)v5 = v19;
                v24 = a1->f0x3e18_32;
                v2 = a1->f0x3e10_64;
                v20 = v24;
                v5 = (void *)v17;
            }
            v25 = (void *)(v17 + 4);
            v17 = (uint64_t)v25 == v2 + (v24 << 2) ? v2 : (uint64_t)v25;
            v26 = *(uint32_u *)v17;
            v19 = v26;
        } while ((~v19 & 0x1ffff) != 0);
        v15 = *(uint32_u *)v5;
    }
    *(uint32_u *)v5 = v15 | 0x1ffff;
    a1->f0x3e1c_32 = a1->f0x3e1c_32 - 1;
    return;
}

uint64_t sub_14000bae0(struct s_1410e18c0_0 *a1, void *a2, struct s_14000bae0_2 *a3)
{
    uint64_t v1;

    if (a3->f0x20_8 != 1 || (int32_t)a3->f0x34_32 <= -1) {
        v1 = sub_1451bc060(a1, a3, 1);
        if ((uint8_t)v1 == 0) {
            *(uint64_u *)a2 = 0;
            *(uint64_u *)(((char *)(a2)) + 8) = 0x3f800000;
            return v1;
        }
    }
    return sub_1451ba810(a1, a2, a3);
}

int32_t sub_14000bb40(void *a1, int32_t a2)
{
    struct s_14000bb40_32 *v1;
    uint32_t v2;

    v1 = (struct s_14000bb40_32 *)sub_14509acd0(a1, (uint32_t)a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x1a_8;
    }
    return v2;
}

void sub_14000bb60(void *a1, uint64_t a2)
{
    return;
}

int8_t sub_14000bb80(uint32_t a1)
{
    struct s_14000bb80_32 *v1;
    struct s_14000bb80_33 *v2;
    struct class_146354540 *v3;
    struct s_14000bb80_34 *v4;

    v1 = (struct s_14000bb80_32 *)sub_144e24670(a1);
    if (v1 != NULL) {
        v2 = (struct s_14000bb80_33 *)sub_144f1f810(v1->f0x2ff8_32);
        if (v2 != NULL) {
            v3 = (struct class_146354540 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 190);
            if (v3 != NULL) {
                v4 = (struct s_14000bb80_34 *)class_146354540__vf1(v3);
                return v4->f0x1e_8;
            }
        }
    }
    return 0;
}

int8_t sub_14000bbd0(struct s_14000bbd0_0 *a1, void *a2, uint32_t a3)
{
    uint8_t v1;
    int32_t v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    if ((int32_t)a3 < 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x15f0_32;
        if (v2 < 2) {
            v1 = 0;
        } else {
            v3 = (uint32_t)(v2 - 1) > a3 ? a3 : (uint32_t)(v2 - 2);
            v4 = (uint64_t)(v3 + 1) * 160;
            v5 = *(uint128_t *)(((char *)((void *)a1)) + (uint64_t)v3 * 160 + 48);
            v6 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + v4 + 48), v5);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = (uint64_t)v_fsub32x4(v5, *(uint128_u *)a2);
            v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v11 = rsqrtps(v10);
            v12 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
            v13 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v6), v12, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v12, v6), 0, 5, 2, 3);
            v14 = v_fmul32x4(v_shuffle32x4(v13, v13, 1, 0, 5, 4), v_shuffle64x2(v9, v9, 0, 0));
            v1 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
    }
    return v1;
}

float sub_14000bc90(struct s_14000bc90_0 *a1, struct s_1402f8540_0 *a2, uint8_t a3)
{
    uint32_t v1;
    uint128_t v2, v3;

    if (a1->f0xec_16 == 0xffff) {
        v1 = 0x7f7fffff;
    } else if (!(3.4028235e38f > a1->f0x17c_f32) || (a3 == 0 && a1->f0x198_8 == 1)) {
        v1 = 0x7f7fffff;
    } else {
        ((void (*)(FD_ANYARGS))sub_140ac92d0)(((char *)((void *)a1)) + 208, a2,   &v2);
        v1 = as_u32(f32_min_x86(3.4028235e38f, as_f32((uint32_t)v2)));
    }
    if (a1->f0x1bc_16 != 0xffff && 3.4028235e38f > a1->f0x24c_f32 && (a3 != 0 || a1->f0x268_8 != 1)) {
        ((void (*)(FD_ANYARGS))sub_140ac92d0)(((char *)((void *)a1)) + 416, a2,   &v3);
        v1 = as_u32(f32_min_x86(as_f32(v1), as_f32((uint32_t)v3)));
    }
    return as_f32(v1);
}

void sub_14000bd50(struct class_1463cd210 *a1, struct s_1402f5710_1 *a2)
{
    ((struct class_1463cd210 *)(a1))->sub_1402f6140(0);
    ((struct class_1463cd210 *)(a1))->sub_1451c04d0();
    ((struct class_1463cd210 *)(a1))->vf16();
    ((struct class_1463cd510 *)((struct class_1463cd510 *)a1))->vf17(a2); return;
}

void *sub_14000bd90(struct class_1466cd530 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4;

    v1 = a1->f0xf4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((char *)((void *)a1)) + 256;
        v3 = v1;
        do {
            if (*(uint8_t *)(((char *)(v2)) + 130) != 0) {
                return v2;
            }
            v2 = ((char *)(v2)) + 144;
            v3 = v3 - 1;
        } while (v3 != 0);
        v4 = v1;
    } else {
        v4 = 0;
    }
    a1->f0xf4_32 = v1 + 1;
    v5 = ((char *)((void *)a1)) + v4 * 144;
    v6 = ((char *)(v5)) + 256;
    *(uint128_u *)(((char *)(v5)) + 264) = 0;
    *(uint16_u *)(((char *)(v5)) + 280) = 0;
    *(uint32_u *)v6 = 0x1ffff;
    *(uint32_u *)(((char *)(v5)) + 384) = 0;
    *(v256_u *)(((char *)(v5)) + 288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v5)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v5)) + 352) = v256(0, 0, 0, 0);
    return v6;
}

struct s_14000be10_0 *sub_14000be10(struct s_14000be10_0 *a1)
{
    a1->f0x10_64 = (uint64_t)a1 + 24;
    a1->f0x8_64 = 10;
    a1->f0xd3_8 = 0;
    sub_14000b520(a1);
    return a1;
}
