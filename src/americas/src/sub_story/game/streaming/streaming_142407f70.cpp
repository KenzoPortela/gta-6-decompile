#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142407f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_14040e420.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_1404fecb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407e2bc0.h"
#include "americas/src/sub_story/game/stats/stats_1407e32a0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07620.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/streaming/streaming_1413d9d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1413da260.h"
#include "americas/src/sub_story/game/streaming/streaming_1413da440.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ab5760.h"
#include "americas/src/sub_story/game/network/network_141ab5cd0.h"
#include "americas/src/sub_story/game/network/network_141d63220.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/streaming/streaming_142404dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142407cf0.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/system/system_145824370.h"

void class_1461d7020::vf4()
{
    void *v1, *v3, *v5, *v7;
    struct s_1409519a0_0 *v2;
    struct s_1409519a0_0 *v4;
    struct s_1409519a0_0 *v6;
    struct s_1409519a0_0 *v8;
    struct s_1414ea9b0_0 *v9;
    struct s_1452dfd90_0 *v10;
    struct s_1452dfd90_0 *v11;
    struct s_1452dfd90_0 *v12;
    struct s_1452dfd90_0 *v13;
    struct s_1452dfd90_0 *v14;
    struct s_1452dfd90_0 *v15;
    struct s_1452dfd90_0 *v16;
    struct s_1452dfd90_0 *v17;
    struct s_1452dfd90_0 *v18;
    struct s_140e0cdc0_0 *v19;
    struct s_142407f70_32 *v20;
    uint32_t v21, v22, v23, v25, v27, v32, v33, v34, v36, v38, v43, v44, v45, v47, v49, v54, v55, v56,
        v58, v60;
    uint64_t v24, v26, v28, v35, v37, v39, v46, v48, v50, v57, v59, v61;
    bool v29, v40, v51, v62;
    struct s_140e0cdc0_0 *v30;
    struct s_142407f70_33 *v31;
    struct s_140e0cdc0_0 *v41;
    struct s_142407f70_34 *v42;
    struct s_140e0cdc0_0 *v52;
    struct s_142407f70_35 *v53;

    sub_140f7b3d0(this);
    ((struct class_1461dccc0 *)((struct class_1461dccc0 *)this))->vf4();
    this->f0x74a0_64 = 0;
    this->f0x74a8_64 = 0xffffffff00000000;
    this->f0x74b0_32 = 0;
    sub_140433170(((char *)((void *)this)) + 0x74c0);
    sub_140433170(((char *)((void *)this)) + 0x74b8);
    this->f0x7650_64 = 0;
    this->f0x7658_64 = 0xffffffff00000000;
    this->f0x7660_32 = 0;
    this->f0x7498_64 = 0;
    v1 = ((char *)((void *)this)) + 0x74e8;
    this->f0x7490_64 = 0x4cbebc2000000000;
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v1)), 0);
    }
    v3 = ((char *)((void *)this)) + 0x74f0;
    v4 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
    if (v4 != NULL) {
        sub_1409519a0(v4, 1, 0x7585d45d);
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v3)), 0);
    }
    v5 = ((char *)((void *)this)) + 0x74f8;
    v6 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
    if (v6 != NULL) {
        sub_1409519a0(v6, 1, 0x7585d45d);
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v5)), 0);
    }
    v7 = ((char *)((void *)this)) + 0x74e0;
    v8 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v7)));
    if (v8 != NULL) {
        sub_1409519a0(v8, 1, 0x7585d45d);
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v7)), 0);
    }
    v9 = (struct s_1414ea9b0_0 *)this->f0x7500_64;
    if (v9 != NULL) {
        sub_1414ea9b0(v9, 0);
        this->f0x7500_64 = 0;
    }
    this->f0x76e0_64 = 0;
    if (__builtin_expect(!!(this->f0x76d8_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v10 = (struct s_1452dfd90_0 *)this->f0x76d8_64;
        if (v10 != NULL) {
            sub_1452dfd90(v10, ((char *)((void *)this)) + 0x76d8);
        }
        this->f0x76d8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0xaf78_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 0x7530) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x7540) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(this->f0x7700_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v11 = (struct s_1452dfd90_0 *)this->f0x7700_64;
        if (v11 != NULL) {
            sub_1452dfd90(v11, ((char *)((void *)this)) + 0x7700);
        }
        this->f0x7700_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (__builtin_expect(!!(this->f0x7708_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v12 = (struct s_1452dfd90_0 *)this->f0x7708_64;
        if (v12 != NULL) {
            sub_1452dfd90(v12, ((char *)((void *)this)) + 0x7708);
        }
        this->f0x7708_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0xaf9c_32 = 0xffffffff;
    this->f0xaf88_8 = 0;
    this->f0xaf98_8 = 0;
    this->f0xaf9a_16 = 0;
    if (__builtin_expect(!!(this->f0x7668_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v13 = (struct s_1452dfd90_0 *)this->f0x7668_64;
        if (v13 != NULL) {
            sub_1452dfd90(v13, ((char *)((void *)this)) + 0x7668);
        }
        this->f0x7668_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x7670_64 = 0;
    if (__builtin_expect(!!(this->f0x7678_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v14 = (struct s_1452dfd90_0 *)this->f0x7678_64;
        if (v14 != NULL) {
            sub_1452dfd90(v14, ((char *)((void *)this)) + 0x7678);
        }
        this->f0x7678_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x7680_64 = 0;
    if (__builtin_expect(!!(this->f0x7688_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v15 = (struct s_1452dfd90_0 *)this->f0x7688_64;
        if (v15 != NULL) {
            sub_1452dfd90(v15, ((char *)((void *)this)) + 0x7688);
        }
        this->f0x7688_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x7690_64 = 0;
    if (__builtin_expect(!!(this->f0x7698_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v16 = (struct s_1452dfd90_0 *)this->f0x7698_64;
        if (v16 != NULL) {
            sub_1452dfd90(v16, ((char *)((void *)this)) + 0x7698);
        }
        this->f0x7698_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x76a0_64 = 0;
    if (__builtin_expect(!!(this->f0x76a8_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v17 = (struct s_1452dfd90_0 *)this->f0x76a8_64;
        if (v17 != NULL) {
            sub_1452dfd90(v17, ((char *)((void *)this)) + 0x76a8);
        }
        this->f0x76a8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x76b0_64 = 0;
    if (__builtin_expect(!!(this->f0x7640_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v18 = (struct s_1452dfd90_0 *)this->f0x7640_64;
        if (v18 != NULL) {
            sub_1452dfd90(v18, ((char *)((void *)this)) + 0x7640);
        }
        this->f0x7640_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x7648_64 = 0;
    this->f0xaf14_32 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 0x7340)));
    sub_142408770(this);
    *(uint64_u *)&g_147596448 = 0;
    *(uint64_u *)&g_147596450 = 0xffffffff00000000;
    *(uint32_u *)&g_147596458 = 0;
    v19 = (struct s_140e0cdc0_0 *)this->f0x7350_64;
    if (v19 != NULL) {
        sub_140e0cdc0(v19);
        v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe940));
        v21 = ((uint64_t)v19 - v20->f0x0_64) / v20->f0x8_32;
        v22 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
        v23 = v22 < 0xfffe0000 ? v22 + 0x20000 : (v21 & 0x1ffff) | 0x20000;
        v24 = v20->f0x20_64;
        v25 = atomic_add32((uint64_t)&v20->f0x10_32, 0xffffffff);
        v26 = v23 & 0x1ffff;
        v27 = v23 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v20->f0x28_64 + (v26 << 2)) = ((uint32_t)v24 & 0x1ffff) | v27;
            v28 = atomic_cas64((uint64_t)&v20->f0x20_64, v24, ((v24 & 0xffffffff00000000) + 0x100000000) | v26);
            v29 = v24 == v28;
            if (v24 != v28) {
                v24 = v29 ? v24 : v28;
            } else {
                break;
            }
        }
        if (v20->f0x18_64 != 0) {
            sub_140189080(v20, v19);
        }
        this->f0x7350_64 = 0;
    }
    v30 = (struct s_140e0cdc0_0 *)this->f0x7358_64;
    if (v30 != NULL) {
        sub_140e0cdc0(v30);
        v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe940));
        v32 = ((uint64_t)v30 - v31->f0x0_64) / v31->f0x8_32;
        v33 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
        v34 = v33 < 0xfffe0000 ? v33 + 0x20000 : (v32 & 0x1ffff) | 0x20000;
        v35 = v31->f0x20_64;
        v36 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
        v37 = v34 & 0x1ffff;
        v38 = v34 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v31->f0x28_64 + (v37 << 2)) = ((uint32_t)v35 & 0x1ffff) | v38;
            v39 = atomic_cas64((uint64_t)&v31->f0x20_64, v35, ((v35 & 0xffffffff00000000) + 0x100000000) | v37);
            v40 = v35 == v39;
            if (v35 != v39) {
                v35 = v40 ? v35 : v39;
            } else {
                break;
            }
        }
        if (v31->f0x18_64 != 0) {
            sub_140189080(v31, v30);
        }
        this->f0x7358_64 = 0;
    }
    v41 = (struct s_140e0cdc0_0 *)this->f0x7360_64;
    if (v41 != NULL) {
        sub_140e0cdc0(v41);
        v42 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe940));
        v43 = ((uint64_t)v41 - v42->f0x0_64) / v42->f0x8_32;
        v44 = (*(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2)) & 0xfffe0000) | v43;
        v45 = v44 < 0xfffe0000 ? v44 + 0x20000 : (v43 & 0x1ffff) | 0x20000;
        v46 = v42->f0x20_64;
        v47 = atomic_add32((uint64_t)&v42->f0x10_32, 0xffffffff);
        v48 = v45 & 0x1ffff;
        v49 = v45 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v42->f0x28_64 + (v48 << 2)) = ((uint32_t)v46 & 0x1ffff) | v49;
            v50 = atomic_cas64((uint64_t)&v42->f0x20_64, v46, ((v46 & 0xffffffff00000000) + 0x100000000) | v48);
            v51 = v46 == v50;
            if (v46 != v50) {
                v46 = v51 ? v46 : v50;
            } else {
                break;
            }
        }
        if (v42->f0x18_64 != 0) {
            sub_140189080(v42, v41);
        }
        this->f0x7360_64 = 0;
    }
    v52 = (struct s_140e0cdc0_0 *)this->f0x7368_64;
    if (v52 == NULL) {
        return;
    }
    sub_140e0cdc0(v52);
    v53 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe940));
    v54 = ((uint64_t)v52 - v53->f0x0_64) / v53->f0x8_32;
    v55 = (*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2)) & 0xfffe0000) | v54;
    v56 = v55 < 0xfffe0000 ? v55 + 0x20000 : (v54 & 0x1ffff) | 0x20000;
    v57 = v53->f0x20_64;
    v58 = atomic_add32((uint64_t)&v53->f0x10_32, 0xffffffff);
    v59 = v56 & 0x1ffff;
    v60 = v56 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v53->f0x28_64 + (v59 << 2)) = ((uint32_t)v57 & 0x1ffff) | v60;
        v61 = atomic_cas64((uint64_t)&v53->f0x20_64, v57, ((v57 & 0xffffffff00000000) + 0x100000000) | v59);
        v62 = v57 == v61;
        if (v57 != v61) {
            v57 = v62 ? v57 : v61;
        } else {
            break;
        }
    }
    if (v53->f0x18_64 != 0) {
        sub_140189080(v53, v52);
    }
    this->f0x7368_64 = 0;
    return;
}

void sub_142408770(struct class_1461d7020 *a1)
{
    if (*(int32_u *)&g_14aaf30a4 < 1) {
        a1->f0xaf4c_64 = 0xffffffffffffffff;
        a1->f0xaf54_32 = 0xffffffff;
        return;
    }
    return;
}

int32_t sub_142408790(struct s_142408790_0 *a1, struct s_142408790_1 *a2)
{
    return ((uint64_t)(a2->f0x4_f32 > a1->f0x4_f32) << 1) - 1;
}

void sub_1424087b0(struct s_1424087b0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(16, (uint64_t)a2 << 6);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 6);
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_142408810(struct class_1461d7020 *a1)
{
    float v1, v9, v10;
    struct s_142408810_32 *v2;
    struct s_142408810_33 *v3;
    void *v4, *v5;
    uint128_t v6, v7, v8, v15, v16;
    int32_t v11, v12;
    uint64_t v13;
    struct s_144db5c70_0 *v14;
    uint32_t local_8c;
    uint8_t local_88[26];
    uint8_t local_68[16];
    uint128_t local_58;

    *(uint32_u *)(a1->f0x7498_64 + 0xbea4) = 0x3f800000;
    sub_1413da170(((struct s_1413da170_0 *)(local_88)));
    a1->f0xaf84_8 = 0;
    v1 = a1->f0x7494_f32;
    v2 = ((struct s_1404fecb0_35 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 != NULL) {
        v3 = (struct s_142408810_33 *)sub_1450bd950(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (void *)v3->f0x2148_64;
            if (v4 != NULL) {
                v5 = ((char *)(v4)) + 0x35740;
                sub_140066dc0(((struct s_140066dc0_0 *)(v5)));
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    sub_144dc3790(&local_58, local_68);
                    sub_140066dc0(((struct s_140066dc0_0 *)(v5)));
                    v6 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)v5, *(uint128_u *)local_68), 0, 0, 1, 6, 3);
                    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
                    v10 = as_f32(rsqrtss(as_u32(v9)));
                    v1 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9) & 0x7fffffff);
                }
            }
        }
    }
    *(uint32_u *)local_68 = 0xffffffff;
    local_8c = 0xffffffff;
    sub_1413da440(a1, local_68, &local_8c);
    v11 = local_8c;
    v12 = *(uint32_u *)local_68;
    if ((v11 & v12) == -1) {
        return;
    }
    if (v12 == -1) {
        v13 = ((int64_t)v11 << 2) + (uint64_t)g_1461dcd24;
        *(uint32_u *)&local_88[8] = 0x9d43fee8;
    } else {
        v14 = (struct s_144db5c70_0 *)a1->f0x74c0_64;
        ((void (*)(FD_ANYARGS))sub_144db33a0)(v14, 0xdaa2d5ec,   &v15);
        if (v1 >= as_f32((uint32_t)v15)) {
            a1->f0xaf84_8 = 1;
            *(uint32_u *)&local_88[8] = 0xdaa2d5ec;
            v13 = ((int64_t)v12 << 2) + (uint64_t)g_1461dcd0c;
        } else {
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v14, 0x74e06fac,   &v16);
            if (v1 >= as_f32((uint32_t)v16)) {
                *(uint32_u *)&local_88[8] = 0x74e06fac;
                v13 = ((int64_t)v12 << 2) + (uint64_t)g_1461dcd0c;
            } else {
                v13 = ((int64_t)v11 << 2) + (uint64_t)g_1461dcd24;
                *(uint32_u *)&local_88[8] = 0x9d43fee8;
            }
        }
    }
    *(uint32_u *)&local_88[12] = *(uint32_u *)v13;
    *(uint64_u *)local_88 = *(uint64_u *)&g_14ab56e38;
    *(uint16_u *)&local_88[24] = 513;
    sub_1413da260(a1, ((struct s_1407e4140_1 *)(local_88)), 1);
    return;
}

void sub_142408a30(struct class_1461dcdf0 *a1)
{
    a1->f0xbea4_32 = 0x3f800000;
    return;
}

void sub_142408a40(struct class_1461d7020 *a1)
{
    struct s_142408a40_32 *v1;
    void *v2;
    struct s_144138cb0_0 *v3;

    a1->f0xaf89_16 = 0;
    if (a1->f0xaf84_8 != 1) {
        return;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (void *)sub_144dd30b0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_144138cb0_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v2, 44)(v2))), 0xe41402ca);
            if (v3 != NULL) {
                sub_144138cb0(v3); return;
            }
        }
    }
    return;
}

void sub_142408ab0(struct class_1461d7020 *a1)
{
    struct s_142408ab0_32 *v1;
    uint32_t v2;
    struct s_142408ab0_33 *v3;
    uint8_t v4, v6, v8, v9, v10, v13;
    uint64_t v5, v7, v17;
    struct class_1461dcdf0 *v11;
    float v12, v14, v18;
    int32_t v15, v16;
    struct s_144db5c70_0 *v19;
    uint128_t v20, v21;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[26];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_142408ab0_33 *)sub_144fa1860(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0xe6a_8 & 1;
    }
    v5 = sub_144e6ea40(v2);
    if (v5 == 0) {
        v6 = a1->f0xaf89_8;
        v7 = 0;
    } else {
        v7 = sub_140140130(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v5))))), 0xb58b80d7, local_58);
        v8 = a1->f0xaf89_8;
        if ((((uint8_t)v7 ^ 1) | v8) != 1) {
            *(uint32_u *)(a1->f0x7498_64 + 0xbea4) = 0x3f800000;
            v9 = 1;
            goto L_b13;
        }
        v6 = v8;
    }
    v10 = a1->f0xaf8a_8;
    if (((v4 ^ 1) | v10) != 1) {
        *(uint32_u *)(a1->f0x7498_64 + 0xbea4) = 0x3f800000;
        v9 = 1;
    } else if (((v6 ^ 1) | (uint8_t)v7) != 1) {
        *(uint32_u *)(a1->f0x7498_64 + 0xbea4) = 0x3f800000;
        v9 = 1;
    } else if (((v10 ^ 1) | v4) == 0) {
        *(uint32_u *)(a1->f0x7498_64 + 0xbea4) = 0x3f800000;
        v9 = 1;
    } else {
        v9 = 0;
    }
L_b13:
    if (v4 != 0 || (uint8_t)v7 != 0) {
        *(uint32_u *)(a1->f0x7498_64 + 0xbea4) = 0x3f800000;
    }
    a1->f0xaf8a_8 = v4;
    a1->f0xaf89_8 = v7;
    if (((*(uint32_u *)&g_14abbef40 >= *(uint32_u *)&g_14688ca50) | v9) != 1) {
        return;
    }
    v11 = (struct class_1461dcdf0 *)a1->f0x7498_64;
    v12 = *(float_u *)(((char *)((void *)v11)) + ((uint64_t)v11->f0xb724_8 << 2) + 0xb718);
    if (v12 == 0.0f) {
        return;
    }
    v13 = v9 & a1->f0xaf8e_8;
    *(uint32_u *)&g_14688ca50 = 0xffffffff;
    v14 = as_f32((uint32_t)sub_1413da1a0(a1->f0x10_16, ((void *)(v11->f0xb010_64))));
    if (v14 >= 0.0f) {
        *(uint32_u *)&g_14688ca50 = (uint32_t)f32_to_i64_trunc(v14 * 1000.0f) + *(uint32_u *)&g_14abbef40;
    }
    sub_1413da170(((struct s_1413da170_0 *)(local_58)));
    local_5c = 0xffffffff;
    local_60 = 0xffffffff;
    sub_1413da440(a1, &local_5c, &local_60);
    v16 = local_5c;
    v15 = local_60;
    if ((v15 & v16) == -1) {
        return;
    }
    if (v16 == -1) {
        v17 = ((int64_t)v15 << 2) + (uint64_t)g_1461dcd24;
        *(uint32_u *)&local_58[8] = 0x9d43fee8;
    } else {
        v18 = a1->f0x7490_f32;
        v19 = (struct s_144db5c70_0 *)a1->f0x74b8_64;
        ((void (*)(FD_ANYARGS))sub_144db33a0)(v19, 0xdaa2d5ec,   &v20);
        if (v18 >= as_f32((uint32_t)v20)) {
            *(uint32_u *)&local_58[8] = 0xdaa2d5ec;
            v17 = ((int64_t)v16 << 2) + (uint64_t)g_1461dcd0c;
        } else {
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v19, 0x74e06fac,   &v21);
            if (v18 >= as_f32((uint32_t)v21)) {
                *(uint32_u *)&local_58[8] = 0x74e06fac;
                v17 = ((int64_t)v16 << 2) + (uint64_t)g_1461dcd0c;
            } else {
                *(uint32_u *)&local_58[8] = 0x9d43fee8;
                v17 = ((int64_t)v15 << 2) + (uint64_t)g_1461dcd24;
            }
        }
    }
    *(uint32_u *)&local_58[12] = *(uint32_u *)v17;
    *(uint64_u *)local_58 = *(uint64_u *)&g_14ab56e38;
    *(uint16_u *)&local_58[24] = 513;
    sub_1413da260(a1, ((struct s_1407e4140_1 *)(local_58)), v13);
    return;
}

uint64_t sub_142408d00(struct s_142408d00_0 *a1)
{
    struct s_142408d00_32 *v1;
    uint32_t v2, v4;
    struct s_1452cd690_0 *v3;

    sub_140a078d0(a1);
    a1->f0x40_32 = 0x12215bc9;
    v1 = (struct s_142408d00_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return sub_1406fecb0(a1);
    }
    if (v1->f0xcca0_32 == 0) {
        return sub_1406fecb0(a1);
    }
    v2 = 0;
    do {
        v3 = (struct s_1452cd690_0 *)sub_1407e3030(v1, v2);
        if (v3 != NULL) {
            sub_1452cd690(v3, 1, 0xffffffff, -1.0f);
            v1 = (struct s_142408d00_32 *)a1->f0x18_64;
        }
        v4 = v2 + 1;
        v2 = v4;
    } while (v2 < v1->f0xcca0_32);
    return sub_1406fecb0(a1);
}

struct class_1461dcdf0 *class_1461dcdf0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1461dcdf0_vtbl *)((void *)&g_1461dcdf0));
    if (this->f0xd22a_16 != 0) {
        v1 = this->f0xd220_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->f0xc2d0_64 = 16;
    this->f0xc0c0_64 = 16;
    this->f0xbeb0_64 = 16;
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xba98)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xba88)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xba78)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xba68)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xba58)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xba48)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xba38)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xba28)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xba18)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xba08)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb9f8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb9e8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb9d8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb9c8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb9b8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb9a8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb998)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb988)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb978)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb968)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb958)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb948)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb938)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb928)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb918)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb908)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb8f8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb8e8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb8d8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb8c8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb8b8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb8a8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb898)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb888)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb878)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb868)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb858)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb848)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb838)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb828)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb818)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb808)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb7f8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb7e8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb7d8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb7c8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb7b8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb7a8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb798)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb788)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb778)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb768)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb758)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb748)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb738)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb728)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb718)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb708)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb6f8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb6e8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb6d8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb6c8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb6b8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb6a8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb698)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb688)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb678)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb668)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb658)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb648)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb638)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb628)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb618)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb608)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb5f8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb5e8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb5d8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb5c8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb5b8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb5a8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb598)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb588)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb578)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb568)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb558)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb548)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb538)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb528)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb518)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb508)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0xb4f8)));
    ((struct class_1461d7020 *)((struct class_1461d7020 *)((uint64_t)this + 112)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_1461dcdf0::vf7()
{
    int32_t v1;
    uint64_t v2, v3, v14;
    uint32_t v4, v6, v7, v8, v9;
    struct s_142409250_32 *v5;
    void *v10, *v11, *v12;
    struct s_142409250_33 *v13;

    sub_142405010(this);
    sub_142408d00(((struct s_1404cd4d0_0 *)(((char *)((void *)this)) + 40)));
    ((struct class_1461d7020 *)((struct class_1461d7020 *)((uint64_t)this + 112)))->vf4();
    v1 = this->f0xcca0_32;
    if (v1 != 0) {
        v2 = ((int64_t)v1 << 2) + ((int64_t)v1 << 4);
        v3 = 0;
        do {
            v4 = *(uint32_u *)(((char *)((void *)this)) + v3 + 0xc520);
            if (v4 == 0x1ffff) goto continue_b11;
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            v8 = ~v7 & v5->f0x30_32;
            if (v8 != 0) goto continue_b11;
            v9 = v7 & 0x7fe0000;
            if (v9 != (v4 & 0xfffe0000)) goto continue_b11;
            v10 = (void *)v5->f0x0_64;
            if (v10 == NULL) goto continue_b11;
            v11 = ((char *)(v10)) + v6 * v5->f0x8_32;
            if ((uint8_t)sub_144fb28c0(*(uint32_u *)(((char *)(v11)) + 156)) == 0) goto continue_b11;
            if (sub_1453df200(*(uint8_t *)(((char *)(v11)) + 48)) == 0) goto continue_b11;
            v12 = (void *)VCALL(v11, 45)(v11, 1, v9, v8);
            if (v12 == NULL) goto continue_b11;
            v13 = (struct s_142409250_33 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v12, 44)(v12))), 0xe68a4a98);
            if (v13 != NULL) {
                v13->f0x74_8 = v13->f0x74_8 & 0xfc;
            }
        continue_b11:
            v3 = v3 + 20;
        } while (v2 != v3);
    }
    sub_1404cb0f0(this);
    sub_1424093b0(this);
    sub_145824aa0();
    sub_141ab5760(this);
    this->f0xd210_16 = 257;
    v14 = this->f0xd220_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0xd228_32 = 0;
    this->f0xd220_64 = 0;
    return;
}

int8_t class_1461dcdf0::vf8()
{
    return this->f0x73b4_32 != 0;
}

void sub_1424093b0(struct class_1461dcdf0 *a1)
{
    a1->f0xd214_32 = 0;
    a1->f0xd1ac_64 = 0xbf8000000001ffff;
    a1->f0xd1b4_16 = 0;
    a1->f0xd1b6_8 = 0;
    a1->f0xd1c0_64 = 0xbf8000000001ffff;
    a1->f0xd1c8_16 = 0;
    a1->f0xd1ca_8 = 0;
    a1->f0xd1d4_64 = 0xbf8000000001ffff;
    a1->f0xd1dc_16 = 0;
    a1->f0xd1de_8 = 0;
    a1->f0xd1e8_64 = 0xbf8000000001ffff;
    a1->f0xd1f0_16 = 0;
    a1->f0xd1f2_8 = 0;
    return;
}
