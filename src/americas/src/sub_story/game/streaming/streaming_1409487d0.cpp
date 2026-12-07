#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_1400039c0.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_140074020.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0740.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140194da0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/peds/peds_140217310.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/system/system_14048d410.h"
#include "americas/src/sub_story/game/system/system_1405184c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140526b10.h"
#include "americas/src/sub_story/game/peds/peds_140542890.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/camera/camera_140675b60.h"
#include "americas/src/sub_story/game/audio/audio_14067a900.h"
#include "americas/src/sub_story/game/network/network_1406b1ad0.h"
#include "americas/src/sub_story/game/system/system_1406f7060.h"
#include "americas/src/sub_story/game/audio/audio_140865b90.h"
#include "americas/src/sub_story/game/script/script_140888c50.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabc60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/streaming/streaming_140c684f0.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/audio/audio_1411da5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141489630.h"
#include "americas/src/sub_story/game/animation/animation_14152dbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14161a790.h"
#include "americas/src/sub_story/game/stats/stats_1418b63b0.h"
#include "americas/src/sub_story/game/audio/audio_1419cef00.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ea60.h"
#include "americas/src/sub_story/game/text/text_1424a1760.h"
#include "americas/src/sub_story/game/network/network_14255c8d0.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/task/ai_14309f320.h"
#include "americas/src/sub_story/game/task/ai_143410d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea5480.h"
#include "americas/src/sub_story/game/audio/audio_144ea5550.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452ef620.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/scene/scene_145429710.h"
#include "americas/src/sub_story/game/scene/scene_145429a40.h"
#include "americas/src/sub_story/game/peds/peds_145429a70.h"
#include "americas/src/sub_story/game/frontend/frontend_145436ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"
#include "americas/src/sub_story/game/system/system_1456e0850.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

void sub_1409487d0(struct s_1409487d0_0 *a1, struct s_1409487d0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    ((struct class_14653d9f0 *)((struct class_14653d9f0 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_14653d9f0::vf2()
{
    struct s_140948b00_0 *v1;
    void *v2, *v3;

    if (__builtin_expect(!!((this->f0x8_8 & 1) == 0), 0)) {
        this->vt->vf4(this);
    }
    this->f0x14b0_64 = 0;
    v1 = (struct s_140948b00_0 *)this->f0x6e68_64;
    if (v1 != NULL) {
        sub_140948b00(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
        this->f0x6e68_64 = 0;
    }
    v2 = (void *)this->f0x6e70_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 1)(v2, 1);
        this->f0x6e70_64 = 0;
    }
    v3 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    sub_1409488d0(((struct s_14002fb50_0 *)(((char *)((void *)this)) + 7536)));
    sub_1409488c0(((struct s_14003d350_38 *)(v3))); return;
}

void sub_1409488c0(struct s_14161a790_0 *a1)
{
    sub_14161a790(a1); return;
}

struct s_1409488d0_0 *sub_1409488d0(struct s_1409488d0_0 *a1)
{
    uint64_t v1, v6, v9, v11;
    struct s_140948d60_0 *v2;
    struct s_1409488d0_32 *v3;
    uint32_t v4, v5, v7, v8, v10;
    bool v12;

    if (__builtin_expect(!!(a1->f0x8_16 == 0), 1)) {
        a1->f0x8_16 = 0;
        return a1;
    }
    v1 = 0;
    for (;;) {
        v2 = ((struct s_140030be0_0 *)(*(ptr_u *)(a1->f0x0_64 + (v1 << 3))));
        if (v2 != NULL) {
            sub_1409489f0(((uint64_t)(v2)));
            sub_140948d60(v2);
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_147613e10));
            v4 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
            v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
            v6 = v3->f0x20_64;
            v7 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
            v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            v9 = v7 & 0x1ffff;
            v10 = v7 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v6 & 0x1ffff) | v10;
                v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v9) + 0x100000000);
                v12 = v6 == v11;
                if (v6 != v11) {
                    v6 = v12 ? v6 : v11;
                } else {
                    break;
                }
            }
            if (__builtin_expect(!!(v3->f0x18_64 != 0), 0)) {
                sub_140189080(v3, v2);
            }
        }
        v1 = v1 + 1;
        if (v1 >= a1->f0x8_16) break;
    }
    a1->f0x8_16 = 0;
    return a1;
}

void sub_1409489f0(uint64_t a1)
{
    struct s_1409489f0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_1401da720_32 *)(*(ptr_u *)&g_147613e10));
    v2 = v1->f0x0_64;
    if (v2 <= a1) {
        v3 = v1->f0x8_32;
        if (v1->f0xc_32 * v3 + v2 > a1) {
            v4 = (a1 - v2) / v3;
            if (__builtin_expect(!!((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2)) & v1->f0x30_32) == 0), 1)) {
                sub_141f7ea60(v4); return;
            }
        }
    }
    return;
}

void sub_140948a40(struct s_140948a40_0 *a1, uint64_t a2)
{
    struct s_140948a40_33 *v1;
    struct s_140948a40_34 *v2;
    struct s_140948a40_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 144) {
        return;
    }
    v1 = ((struct s_140948a40_33 *)(*(ptr_u *)(a1->f0x8_64 + 1144)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140948a40_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab170));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140948a40_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v7 = (v4 >> 3) & 0x1ffc;
    v6 = (uint8_t)v4 & 0x1f;
    v8 = v2->f0x10_64 + v7;
    v9 = atomic_or32(v8, shl32(1, v6));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v10 = v2->f0x10_64 + v7;
    v11 = atomic_and32(v10, rol32(0xfffffffe, v6));
    return;
}

void sub_140948b00(struct s_140948b00_0 *a1)
{
    void *v1, *v6, *v7, *v9, *v10;
    uint32_t v2;
    uint64_t v3, v4, v8;
    struct s_140948b00_32 *v5;

    v1 = (void *)a1->f0x48_64;
    v2 = a1->f0x44_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1402969b0_46 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 == NULL) goto continue_b11;
            v6 = (void *)v5->f0x38_64;
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                VCALL(v6, 0)(v6, 1);
            }
            v7 = (void *)v5->f0x28_64;
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                VCALL(v7, 0)(v7, 1);
            }
            sub_140948c20(((struct s_1400f9e50_32 *)(v5)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
        continue_b11:
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    sub_140948c20(((struct s_1400f9e50_32 *)(((char *)((void *)a1)) + 80)));
    a1->f0x44_32 = 0;
    v8 = a1->f0x48_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    v9 = (void *)a1->f0x38_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        VCALL(v9, 0)(v9, 1);
    }
    v10 = (void *)a1->f0x28_64;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        VCALL(v10, 0)(v10, 1);
    }
    sub_140948c20(((struct s_1400f9e50_32 *)(a1))); return;
}

void sub_140948c20(struct s_140948c20_0 *a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3, v5, v6;

    sub_140948ca0(a1);
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 112;
        v4 = ((char *)(v1)) + 23;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)(v1)) + v5 + 104);
            if (v6 != 0) {
                ((fn_t)v6)(((uint64_t)v4 + v5) & 0xfffffffffffffff0);
            }
            v5 = v5 + 112;
        } while (v3 != v5);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_140948ca0(struct s_140948ca0_0 *a1)
{
    void *v1, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7, v8;
    struct s_140948ca0_32 *v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148efc4d0)));
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 112;
        v4 = 0;
        do {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 != NULL) {
                v5->f0x0_64 = 0;
                v5->f0x8_32 = 0xffffffff;
            }
            v4 = v4 + 112;
        } while (v3 != v4);
        v6 = ((char *)(v1)) + 23;
        v7 = 0;
        do {
            v8 = *(uint64_u *)(((char *)(v1)) + v7 + 104);
            if (v8 != 0) {
                ((fn_t)v8)(((uint64_t)v6 + v7) & 0xfffffffffffffff0);
            }
            v7 = v7 + 112;
        } while (v3 != v7);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x10_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148efc4d0))); return;
}

void sub_140948d60(struct s_140948d60_0 *a1)
{
    struct s_1424a1760_0 *v1;
    uint64_t v2, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v71, v72, v76, v81, v82, v86, v87;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v8;
    struct s_1452e2b10_0 *v9;
    struct s_1452e2b10_0 *v10;
    struct s_1452e2b10_0 *v11;
    struct s_1452e2b10_0 *v12;
    struct s_1452e2b10_0 *v13;
    void *v14, *v17, *v20, *v23, *v26, *v29, *v32, *v35, *v38, *v41, *v44, *v47, *v50, *v53, *v70, *v73,
        *v74, *v80, *v83, *v84;
    uint32_t v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v54;
    uint16_t v65, v66, v67, v68, v69, v77, v78, v79;
    struct s_1452e2b10_0 *v75;
    struct s_1452e2b10_0 *v85;
    struct s_1452e2b10_0 *v88;

    sub_140526c50(a1);
    v1 = (struct s_1424a1760_0 *)a1->f0x12e0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1424a1760(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    v2 = a1->f0x12d8_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
    }
    v3 = (struct s_1452e2b10_0 *)a1->f0xe88_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1452e2b10(v3, a1->f0xe80_16);
    }
    a1->f0xe88_64 = 0;
    v4 = (struct s_1452e2b10_0 *)a1->f0xdf8_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1452e2b10(v4, a1->f0xdf0_16);
    }
    a1->f0xdf8_64 = 0;
    v5 = (struct s_1452e2b10_0 *)a1->f0xc58_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_1452e2b10(v5, a1->f0xc50_16);
    }
    a1->f0xc58_64 = 0;
    v6 = (struct s_1452e2b10_0 *)a1->f0xc48_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1452e2b10(v6, a1->f0xc40_16);
    }
    a1->f0xc48_64 = 0;
    v7 = (struct s_1452e2b10_0 *)a1->f0xc38_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_1452e2b10(v7, a1->f0xc30_16);
    }
    a1->f0xc38_64 = 0;
    v8 = (struct s_1452e2b10_0 *)a1->f0xa98_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_1452e2b10(v8, a1->f0xa90_16);
    }
    a1->f0xa98_64 = 0;
    v9 = (struct s_1452e2b10_0 *)a1->f0xa88_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_1452e2b10(v9, a1->f0xa80_16);
    }
    a1->f0xa88_64 = 0;
    v10 = (struct s_1452e2b10_0 *)a1->f0xa78_64;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_1452e2b10(v10, a1->f0xa70_16);
    }
    a1->f0xa78_64 = 0;
    v11 = (struct s_1452e2b10_0 *)a1->f0x948_64;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        sub_1452e2b10(v11, a1->f0x940_16);
    }
    a1->f0x948_64 = 0;
    v12 = (struct s_1452e2b10_0 *)a1->f0x858_64;
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        sub_1452e2b10(v12, a1->f0x850_16);
    }
    a1->f0x858_64 = 0;
    v13 = (struct s_1452e2b10_0 *)a1->f0x768_64;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        sub_1452e2b10(v13, a1->f0x760_16);
    }
    a1->f0x768_64 = 0;
    ((struct class_1461f5e00 *)((struct class_1461f5e00 *)((uint64_t)a1 + 1488)))->dtor();
    ((struct class_1461f5e00 *)((struct class_1461f5e00 *)((uint64_t)a1 + 1344)))->dtor();
    ((struct class_1461f5e00 *)((struct class_1461f5e00 *)((uint64_t)a1 + 1200)))->dtor();
    ((struct class_1461f5e00 *)((struct class_1461f5e00 *)((uint64_t)a1 + 1056)))->dtor();
    ((struct class_1461f5e00 *)((struct class_1461f5e00 *)((uint64_t)a1 + 912)))->dtor();
    ((struct class_1461f5e00 *)((struct class_1461f5e00 *)((uint64_t)a1 + 768)))->dtor();
    ((struct class_1461f5e00 *)((struct class_1461f5e00 *)((uint64_t)a1 + 624)))->dtor();
    v14 = (void *)a1->f0x268_64;
    v15 = a1->f0x264_32;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v16 = ((uint64_t)v15 << 4) + ((uint64_t)v15 << 7);
        do {
            VCALL(v14, 0)(v14, 0);
            v14 = ((char *)(v14)) + 144;
            v16 = v16 - 144;
        } while (v16 != 0);
        v14 = (void *)a1->f0x268_64;
    }
    a1->f0x264_32 = 0;
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    a1->f0x260_32 = 0;
    a1->f0x268_64 = 0;
    v17 = (void *)a1->f0x258_64;
    v18 = a1->f0x254_32;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v19 = ((uint64_t)v18 << 4) + ((uint64_t)v18 << 7);
        do {
            VCALL(v17, 0)(v17, 0);
            v17 = ((char *)(v17)) + 144;
            v19 = v19 - 144;
        } while (v19 != 0);
        v17 = (void *)a1->f0x258_64;
    }
    a1->f0x254_32 = 0;
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    a1->f0x250_32 = 0;
    a1->f0x258_64 = 0;
    v20 = (void *)a1->f0x248_64;
    v21 = a1->f0x244_32;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        v22 = ((uint64_t)v21 << 5) + ((uint64_t)v21 << 7);
        do {
            VCALL(v20, 0)(v20, 0);
            v20 = ((char *)(v20)) + 160;
            v22 = v22 - 160;
        } while (v22 != 0);
        v20 = (void *)a1->f0x248_64;
    }
    a1->f0x244_32 = 0;
    if (__builtin_expect(!!(v20 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    a1->f0x240_32 = 0;
    a1->f0x248_64 = 0;
    v23 = (void *)a1->f0x238_64;
    v24 = a1->f0x234_32;
    if (__builtin_expect(!!(v24 != 0), 0)) {
        v25 = ((uint64_t)v24 << 5) + ((uint64_t)v24 << 7);
        do {
            VCALL(v23, 0)(v23, 0);
            v23 = ((char *)(v23)) + 160;
            v25 = v25 - 160;
        } while (v25 != 0);
        v23 = (void *)a1->f0x238_64;
    }
    a1->f0x234_32 = 0;
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    a1->f0x230_32 = 0;
    a1->f0x238_64 = 0;
    v26 = (void *)a1->f0x228_64;
    v27 = a1->f0x224_32;
    if (v27 != 0) {
        v28 = ((uint64_t)v27 << 4) + ((uint64_t)v27 << 7);
        do {
            VCALL(v26, 0)(v26, 0);
            v26 = ((char *)(v26)) + 144;
            v28 = v28 - 144;
        } while (v28 != 0);
        v26 = (void *)a1->f0x228_64;
    }
    a1->f0x224_32 = 0;
    if (__builtin_expect(!!(v26 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v26)));
    }
    a1->f0x220_32 = 0;
    a1->f0x228_64 = 0;
    v29 = (void *)a1->f0x218_64;
    v30 = a1->f0x214_32;
    if (v30 != 0) {
        v31 = ((uint64_t)v30 << 4) + ((uint64_t)v30 << 7);
        do {
            VCALL(v29, 0)(v29, 0);
            v29 = ((char *)(v29)) + 144;
            v31 = v31 - 144;
        } while (v31 != 0);
        v29 = (void *)a1->f0x218_64;
    }
    a1->f0x214_32 = 0;
    if (__builtin_expect(!!(v29 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v29)));
    }
    a1->f0x210_32 = 0;
    a1->f0x218_64 = 0;
    v32 = (void *)a1->f0x208_64;
    v33 = a1->f0x204_32;
    if (__builtin_expect(!!(v33 != 0), 0)) {
        v34 = ((uint64_t)v33 << 4) + ((uint64_t)v33 << 7);
        do {
            VCALL(v32, 0)(v32, 0);
            v32 = ((char *)(v32)) + 144;
            v34 = v34 - 144;
        } while (v34 != 0);
        v32 = (void *)a1->f0x208_64;
    }
    a1->f0x204_32 = 0;
    if (v32 != NULL) {
        sub_144d9c130(((uint64_t)(v32)));
    }
    a1->f0x200_32 = 0;
    a1->f0x208_64 = 0;
    v35 = (void *)a1->f0x1f8_64;
    v36 = a1->f0x1f4_32;
    if (v36 != 0) {
        v37 = ((uint64_t)v36 << 4) + ((uint64_t)v36 << 7);
        do {
            VCALL(v35, 0)(v35, 0);
            v35 = ((char *)(v35)) + 144;
            v37 = v37 - 144;
        } while (v37 != 0);
        v35 = (void *)a1->f0x1f8_64;
    }
    a1->f0x1f4_32 = 0;
    if (v35 != NULL) {
        sub_144d9c130(((uint64_t)(v35)));
    }
    a1->f0x1f0_32 = 0;
    a1->f0x1f8_64 = 0;
    v38 = (void *)a1->f0x1e8_64;
    v39 = a1->f0x1e4_32;
    if (v39 != 0) {
        v40 = ((uint64_t)v39 << 5) + ((uint64_t)v39 << 7);
        do {
            VCALL(v38, 0)(v38, 0);
            v38 = ((char *)(v38)) + 160;
            v40 = v40 - 160;
        } while (v40 != 0);
        v38 = (void *)a1->f0x1e8_64;
    }
    a1->f0x1e4_32 = 0;
    if (v38 != NULL) {
        sub_144d9c130(((uint64_t)(v38)));
    }
    a1->f0x1e0_32 = 0;
    a1->f0x1e8_64 = 0;
    v41 = (void *)a1->f0x1d8_64;
    v42 = a1->f0x1d4_32;
    if (v42 != 0) {
        v43 = ((uint64_t)v42 << 5) + ((uint64_t)v42 << 7);
        do {
            VCALL(v41, 0)(v41, 0);
            v41 = ((char *)(v41)) + 160;
            v43 = v43 - 160;
        } while (v43 != 0);
        v41 = (void *)a1->f0x1d8_64;
    }
    a1->f0x1d4_32 = 0;
    if (v41 != NULL) {
        sub_144d9c130(((uint64_t)(v41)));
    }
    a1->f0x1d0_32 = 0;
    a1->f0x1d8_64 = 0;
    v44 = (void *)a1->f0x1c8_64;
    v45 = a1->f0x1c4_32;
    if (v45 != 0) {
        v46 = ((uint64_t)v45 << 5) + ((uint64_t)v45 << 7);
        do {
            VCALL(v44, 0)(v44, 0);
            v44 = ((char *)(v44)) + 160;
            v46 = v46 - 160;
        } while (v46 != 0);
        v44 = (void *)a1->f0x1c8_64;
    }
    a1->f0x1c4_32 = 0;
    if (v44 != NULL) {
        sub_144d9c130(((uint64_t)(v44)));
    }
    a1->f0x1c0_32 = 0;
    a1->f0x1c8_64 = 0;
    v47 = (void *)a1->f0x1b8_64;
    v48 = a1->f0x1b4_32;
    if (v48 != 0) {
        v49 = ((uint64_t)v48 << 4) + ((uint64_t)v48 << 7);
        do {
            VCALL(v47, 0)(v47, 0);
            v47 = ((char *)(v47)) + 144;
            v49 = v49 - 144;
        } while (v49 != 0);
        v47 = (void *)a1->f0x1b8_64;
    }
    a1->f0x1b4_32 = 0;
    if (v47 != NULL) {
        sub_144d9c130(((uint64_t)(v47)));
    }
    a1->f0x1b0_32 = 0;
    a1->f0x1b8_64 = 0;
    v50 = (void *)a1->f0x1a8_64;
    v51 = a1->f0x1a4_32;
    if (v51 != 0) {
        v52 = ((uint64_t)v51 << 4) + ((uint64_t)v51 << 7);
        do {
            VCALL(v50, 0)(v50, 0);
            v50 = ((char *)(v50)) + 144;
            v52 = v52 - 144;
        } while (v52 != 0);
        v50 = (void *)a1->f0x1a8_64;
    }
    a1->f0x1a4_32 = 0;
    if (v50 != NULL) {
        sub_144d9c130(((uint64_t)(v50)));
    }
    a1->f0x1a0_32 = 0;
    a1->f0x1a8_64 = 0;
    v53 = (void *)a1->f0x198_64;
    v54 = a1->f0x194_32;
    if (v54 != 0) {
        v55 = ((uint64_t)v54 << 4) + ((uint64_t)v54 << 7);
        do {
            VCALL(v53, 0)(v53, 0);
            v53 = ((char *)(v53)) + 144;
            v55 = v55 - 144;
        } while (v55 != 0);
        v53 = (void *)a1->f0x198_64;
    }
    a1->f0x194_32 = 0;
    if (v53 != NULL) {
        sub_144d9c130(((uint64_t)(v53)));
    }
    a1->f0x190_32 = 0;
    a1->f0x198_64 = 0;
    if (__builtin_expect(!!(a1->f0x14a_16 != 0), 0)) {
        v56 = a1->f0x140_64;
        if (v56 != 0) {
            sub_144d9c130(v56);
        }
    }
    a1->f0x134_32 = 0;
    v57 = a1->f0x138_64;
    if (v57 != 0) {
        sub_144d9c130(v57);
    }
    a1->f0x130_32 = 0;
    a1->f0x138_64 = 0;
    if (a1->f0x12a_16 != 0) {
        v58 = a1->f0x120_64;
        if (v58 != 0) {
            sub_144d9c130(v58);
        }
    }
    if (a1->f0x11a_16 != 0) {
        v59 = a1->f0x110_64;
        if (v59 != 0) {
            sub_144d9c130(v59);
        }
    }
    if (a1->f0x10a_16 != 0) {
        v60 = a1->f0x100_64;
        if (v60 != 0) {
            sub_144d9c130(v60);
        }
    }
    if (a1->f0xfa_16 != 0) {
        v61 = a1->f0xf0_64;
        if (v61 != 0) {
            sub_144d9c130(v61);
        }
    }
    if (a1->f0xea_16 != 0) {
        v62 = a1->f0xe0_64;
        if (v62 != 0) {
            sub_144d9c130(v62);
        }
    }
    if (a1->f0xda_16 != 0) {
        v63 = a1->f0xd0_64;
        if (v63 != 0) {
            sub_144d9c130(v63);
        }
    }
    if (a1->f0xca_16 != 0) {
        v64 = a1->f0xc0_64;
        if (v64 != 0) {
            sub_144d9c130(v64);
        }
    }
    v65 = a1->f0xba_16;
    if (v65 != 0) {
        sub_14094c9a0(((void *)(a1->f0xb0_64)), v65);
    }
    v66 = a1->f0xaa_16;
    if (v66 != 0) {
        sub_14094c9a0(((void *)(a1->f0xa0_64)), v66);
    }
    v67 = a1->f0x9a_16;
    if (v67 != 0) {
        sub_14094c9a0(((void *)(a1->f0x90_64)), v67);
    }
    v68 = a1->f0x8a_16;
    if (v68 != 0) {
        sub_14094c9a0(((void *)(a1->f0x80_64)), v68);
    }
    v69 = a1->f0x7a_16;
    if (v69 != 0) {
        v70 = (void *)a1->f0x70_64;
        v71 = (uint64_t)((uint32_t)v69 << 4) * 9;
        v72 = 0;
        do {
            v73 = ((char *)(v70)) + v72;
            v74 = ((char *)(v73)) + 8;
            v75 = ((struct s_1400016d0_33 *)(*(ptr_u *)v74));
            if (v75 != NULL) {
                sub_1452e2b10(v75, *(uint16_u *)v73);
            }
            *(uint64_u *)v74 = 0;
            v72 = v72 + 144;
        } while (v71 != v72);
        if (v70 != NULL) {
            sub_144d9c130(((uint64_t)(v70)));
        }
    }
    if (a1->f0x6a_16 != 0) {
        v76 = a1->f0x60_64;
        if (v76 != 0) {
            sub_144d9c130(v76);
        }
    }
    v77 = a1->f0x5a_16;
    if (v77 != 0) {
        sub_145eb31d0(((void *)(a1->f0x50_64)), v77);
    }
    v78 = a1->f0x4a_16;
    if (v78 != 0) {
        sub_145eb31d0(((void *)(a1->f0x40_64)), v78);
    }
    v79 = a1->f0x3a_16;
    if (v79 != 0) {
        v80 = (void *)a1->f0x30_64;
        v81 = (uint32_t)v79 << 7;
        v82 = 0;
        do {
            v83 = ((char *)(v80)) + v82;
            v84 = ((char *)(v83)) + 8;
            v85 = ((struct s_1400016d0_33 *)(*(ptr_u *)v84));
            if (__builtin_expect(!!(v85 != NULL), 0)) {
                sub_1452e2b10(v85, *(uint16_u *)v83);
            }
            *(uint64_u *)v84 = 0;
            v82 = v82 + 128;
        } while (v81 != v82);
        if (__builtin_expect(!!(v80 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v80)));
        }
    }
    if (a1->f0x2a_16 != 0) {
        v86 = a1->f0x20_64;
        if (v86 != 0) {
            sub_144d9c130(v86);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v87 = a1->f0x10_64;
        if (v87 != 0) {
            sub_144d9c130(v87);
        }
    }
    v88 = (struct s_1452e2b10_0 *)a1->f0x8_64;
    if (v88 != NULL) {
        sub_1452e2b10(v88, a1->f0x0_16);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_140949a10(struct s_140949a10_0 *a1)
{
    uint64_t v1, v6, v10, v12, v26, v29, v30, v34, v41;
    void *v2, *v16, *v19, *v23;
    struct s_14094c090_0 *v3;
    struct s_140949a10_33 *v4;
    uint32_t v5, v7, v8, v9, v11, v21, v25, v28, v39;
    bool v13;
    struct s_14309f320_0 *v14;
    struct s_140949a10_34 *v15;
    struct s_14094a680_0 *v17;
    struct s_144e510e0_0 *v18;
    struct s_140949a10_35 *v20;
    struct s_14094c670_0 *v22;
    struct s_14094b3d0_0 *v24;
    struct s_144ea5550_0 *v27;
    struct s_1450cb0e0_0 *v31;
    struct s_1450cb0e0_0 *v32;
    struct s_1450cb0e0_0 *v33;
    struct s_1450cb0e0_0 *v35;
    struct s_1450cb0e0_0 *v36;
    struct s_1450cb0e0_0 *v37;
    struct s_140949a10_32 *v38;
    struct s_1452e2b10_0 *v40;

    v1 = a1->f0x1e68_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
    }
    a1->f0x1e68_64 = 0;
    v2 = (void *)a1->f0x1f30_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    a1->f0x1f30_64 = 0;
    v3 = (struct s_14094c090_0 *)a1->f0x1db0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_14094c090(v3);
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492dd8d8));
        v5 = ((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32;
        v6 = v4->f0x20_64;
        v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
        v8 = (v7 & 0x7f000000) != 0 ? v7 : (v5 & 0xffffff) | 0x1000000;
        v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        v11 = v8 & 0x7f000000;
        v10 = v8 & 0xffffff;
        for (;;) {
            *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v6 & 0xffffff) | v11;
            v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v10) + 0x100000000);
            v13 = v6 == v12;
            if (v6 != v12) {
                v6 = v13 ? v6 : v12;
            } else {
                break;
            }
        }
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, v3);
        }
    }
    a1->f0x1db0_64 = 0;
    v14 = (struct s_14309f320_0 *)a1->f0x1db8_64;
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        sub_14309f320(v14);
        v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492dd8e0));
        sub_14551cc70(v15, v14);
        if (v15->f0x18_64 != 0) {
            sub_140189080(v15, v14);
        }
    }
    a1->f0x1db8_64 = 0;
    v16 = (void *)a1->f0x1dc0_64;
    if (v16 != NULL) {
        VCALL(v16, 3)(v16, 1);
    }
    a1->f0x1dc0_64 = 0;
    v17 = (struct s_14094a680_0 *)a1->f0x1640_64;
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        sub_14094a460(v17);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 88);
    }
    a1->f0x1640_64 = 0;
    v18 = (struct s_144e510e0_0 *)a1->f0x1648_64;
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v18)) + 248)));
        sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)v18)) + 238)));
        sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)v18)) + 234)));
        sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v18)) + 80)));
        sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v18)) + 40)));
        sub_144e510e0(v18);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 48);
    }
    a1->f0x1648_64 = 0;
    v19 = (void *)a1->f0x1e50_64;
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        v20 = ((struct s_1400189b0_35 *)(*(ptr_u *)v19));
        if (v20 != NULL) {
            v21 = atomic_add32((uint64_t)&v20->f0x10_32, 0xffffffff);
            if (v21 == 1) {
                VCALL(v20, 0)(v20, 1);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 8);
    }
    a1->f0x1e50_64 = 0;
    v22 = (struct s_14094c670_0 *)a1->f0x1f38_64;
    if (__builtin_expect(!!(v22 != NULL), 0)) {
        sub_14094c670(v22);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 216);
    }
    a1->f0x1f38_64 = 0;
    v23 = (void *)a1->f0x1710_64;
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        VCALL(v23, 0)(v23, 1);
    }
    a1->f0x1710_64 = 0;
    sub_14094a150(((struct s_14094a150_0 *)(a1)));
    sub_14004f730(((struct s_14004f730_0 *)(a1)), 0);
    sub_14094a580(((struct s_14094a580_0 *)(a1)), 0);
    sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 0x6e60)));
    v24 = (struct s_14094b3d0_0 *)a1->f0x6e58_64;
    v25 = a1->f0x6e54_32;
    if (__builtin_expect(!!(v25 != 0), 0)) {
        v26 = ((uint64_t)v25 << 6) + ((uint64_t)v25 << 7);
        do {
            sub_14094b3d0(v24);
            v24 = ((struct s_14094b3d0_0 *)(((char *)((void *)v24)) + 192));
            v26 = v26 - 192;
        } while (v26 != 0);
        v24 = (struct s_14094b3d0_0 *)a1->f0x6e58_64;
    }
    a1->f0x6e54_32 = 0;
    if (v24 != NULL) {
        sub_144d9c130(((uint64_t)(v24)));
    }
    a1->f0x6e50_32 = 0;
    a1->f0x6e58_64 = 0;
    v27 = (struct s_144ea5550_0 *)a1->f0x6e48_64;
    v28 = a1->f0x6e44_32;
    if (__builtin_expect(!!(v28 != 0), 0)) {
        v29 = (uint64_t)v28 << 3;
        do {
            sub_144ea5460(v27);
            v27 = ((struct s_1401bd0b0_0 *)(((char *)((void *)v27)) + 8));
            v29 = v29 - 8;
        } while (v29 != 0);
        v27 = (struct s_144ea5550_0 *)a1->f0x6e48_64;
    }
    a1->f0x6e44_32 = 0;
    if (v27 != NULL) {
        sub_144d9c130(((uint64_t)(v27)));
    }
    a1->f0x6e40_32 = 0;
    a1->f0x6e48_64 = 0;
    a1->f0x6d40_64 = 5;
    sub_145429710(((struct s_14004cdf0_0 *)(((char *)((void *)a1)) + 0x67b0)));
    sub_14094acc0(((struct s_140030170_0 *)(((char *)((void *)a1)) + 8144)));
    a1->f0x1ef8_64 = (uint64_t)&g_14653f590;
    v30 = a1->f0x1f20_64;
    if (v30 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 1);
    }
    a1->f0x1f20_64 = 0;
    a1->f0x1f18_32 = 0;
    a1->f0x1f28_32 = 0;
    v31 = (struct s_1450cb0e0_0 *)a1->f0x1f10_64;
    if (v31 != NULL) {
        sub_1450cb0e0(v31, ((char *)((void *)a1)) + 7952);
    }
    a1->f0x1f10_64 = 0;
    v32 = (struct s_1450cb0e0_0 *)a1->f0x1f08_64;
    if (v32 != NULL) {
        sub_1450cb0e0(v32, ((char *)((void *)a1)) + 7944);
    }
    a1->f0x1f08_64 = 0;
    v33 = (struct s_1450cb0e0_0 *)a1->f0x1f00_64;
    if (v33 != NULL) {
        sub_1450cb0e0(v33, ((char *)((void *)a1)) + 7936);
    }
    a1->f0x1f00_64 = 0;
    a1->f0x1ec0_64 = (uint64_t)&g_14653f598;
    v34 = a1->f0x1ee8_64;
    if (v34 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 2);
    }
    a1->f0x1ee8_64 = 0;
    a1->f0x1ee0_32 = 0;
    a1->f0x1ef0_32 = 0;
    v35 = (struct s_1450cb0e0_0 *)a1->f0x1ed8_64;
    if (v35 != NULL) {
        sub_1450cb0e0(v35, ((char *)((void *)a1)) + 7896);
    }
    a1->f0x1ed8_64 = 0;
    v36 = (struct s_1450cb0e0_0 *)a1->f0x1ed0_64;
    if (__builtin_expect(!!(v36 != NULL), 0)) {
        sub_1450cb0e0(v36, ((char *)((void *)a1)) + 7888);
    }
    a1->f0x1ed0_64 = 0;
    v37 = (struct s_1450cb0e0_0 *)a1->f0x1ec8_64;
    if (__builtin_expect(!!(v37 != NULL), 0)) {
        sub_1450cb0e0(v37, ((char *)((void *)a1)) + 7880);
    }
    a1->f0x1ec8_64 = 0;
    ((struct class_14653f5a0 *)((struct class_14653f5a0 *)((uint64_t)a1 + 7792)))->dtor();
    v38 = (struct s_140949a10_32 *)a1->f0x1e28_64;
    if (__builtin_expect(!!(v38 != NULL), 0)) {
        v39 = atomic_add32((uint64_t)&v38->f0xc_32, 0xffffffff);
        if (v39 == 1) {
            VCALL(v38, 2)(v38);
        }
    }
    v40 = (struct s_1452e2b10_0 *)a1->f0x1e18_64;
    if (__builtin_expect(!!(v40 != NULL), 0)) {
        sub_1452e2b10(v40, a1->f0x1e10_16);
    }
    a1->f0x1e18_64 = 0;
    sub_14094a120(((struct s_1406b1ad0_0 *)(((char *)((void *)a1)) + 7624)));
    sub_1409488d0(((struct s_14002fb50_0 *)(((char *)((void *)a1)) + 7536)));
    if (a1->f0x1d7a_16 != 0) {
        v41 = a1->f0x1d70_64;
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
    }
    sub_14094a130(((char *)((void *)a1)) + 5920);
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 5824)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 5784)));
    sub_140438830(((char *)((void *)a1)) + 4816);
    a1->f0xfc0_64 = 10;
    sub_14094a1e0(((struct s_14094a170_0 *)(((char *)((void *)a1)) + 3920)));
    sub_14094a170(((struct s_14094a170_0 *)(((char *)((void *)a1)) + 3920)));
    a1->f0xf50_64 = 10;
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 3760)));
    a1->f0x420_64 = 32;
    sub_14094a310(((struct s_140889910_0 *)(((char *)((void *)a1)) + 960)));
    sub_14094a140(((char *)((void *)a1)) + 440);
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 312)));
    while (a1->f0x30_64 != 0) {
        sub_14255c8d0(((struct s_1409a1c30_32 *)(((char *)((void *)a1)) + 32)), ((struct s_14105c640_32 *)(a1->f0x20_64)));
    }
    return;
}

void sub_14094a120(struct s_1406b1b10_0 *a1)
{
    sub_1406b1b10(a1); return;
}

void sub_14094a130(void *a1)
{
    sub_14094a230(((struct s_140194da0_33 *)(((char *)(a1)) + 16))); return;
}

void sub_14094a140(void *a1)
{
    sub_140a2ab30(((struct class_146400d50 *)(((char *)(a1)) + 488))); return;
}

void sub_14094a150(struct s_14094a150_0 *a1)
{
    if (__builtin_expect(!!(a1->f0xec4_32 == 1), 0)) {
        sub_145436af0(((struct class_146400d50 *)(((char *)((void *)a1)) + 3760))); return;
    }
    return;
}

void sub_14094a170(struct s_14094a170_0 *a1)
{
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    a1->f0x64_32 = 0;
    if (__builtin_expect(!!(a1->f0x30_32 != 0), 0)) {
        sub_140255b70();
        a1->f0x30_32 = 0;
    }
    return;
}

struct class_1461efe00 *class_1461efe00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void sub_14094a1e0(struct s_14094a1e0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x60_32 = 0;
    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint64_t)v1 << 2;
        v3 = 0;
        for (;;) {
            sub_14094bf40(*(uint32_u *)(((char *)((void *)a1)) + v3 + 8));
            v3 = v3 + 4;
            if (v2 == v3) break;
        }
    }
    a1->f0x4_32 = 0;
    return;
}

void sub_14094a230(struct s_14094a230_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x458_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
    }
    a1->f0x458_64 = 0;
    ((struct class_1465ce990 *)((struct class_1465ce990 *)((uint64_t)a1 + 1160)))->dtor();
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1120)));
    ((struct class_1465ce930 *)((struct class_1465ce930 *)((uint64_t)a1 + 144)))->dtor(); return;
}

void class_1465ce930::dtor()
{
    this->vt = ((struct class_1465ce930_vtbl *)((void *)&g_1465ce930));
    this->f0x170_64 = (uint64_t)&g_1461f6a70;
    this->f0x1a0_64 = 15;
    return;
}

void class_1461efe00::dtor()
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_1461efe00_vtbl *)((void *)&g_1461efe00));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 584)));
    v1 = (struct s_1452e2b10_0 *)this->f0x238_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1452e2b10(v1, this->f0x230_16);
    }
    this->f0x238_64 = 0;
    return;
}

void sub_14094a310(struct s_14094a310_0 *a1)
{
    void *v1;
    struct s_14094a310_32 *v2;
    uint64_t v3, v5;
    uint32_t v4;

    v1 = ((char *)((void *)a1)) + 40;
    if (__builtin_expect(!!(a1->f0x3c_32 == 1), 0)) {
        sub_140d83a90(((struct class_146400d50 *)(v1)));
    }
    v2 = (struct s_14094a310_32 *)a1->f0x48_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x8_64 & 0xfffffffffffffff0;
        if (v3 != 0) {
            v4 = *(uint32_u *)(v3 + 156);
            v5 = ((uint64_t)(sub_144d9f7c0(v4)));
            if (v5 != 0) {
                sub_1419cef60(a1, ((struct s_1419cef60_1 *)(v5 + 8144)));
            }
        }
    }
    sub_140a2ab30(((struct class_146400d50 *)(v1))); return;
}

void class_14653f5a0::dtor()
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;

    this->vt = ((struct class_14653f5a0_vtbl *)((void *)&g_14653f5a0));
    sub_14004f8c0(((struct s_14004f8c0_0 *)(this)));
    v1 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x28_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 40);
    }
    this->f0x28_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0x20_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 32);
    }
    this->f0x20_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)this->f0x18_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 24);
    }
    this->f0x18_64 = 0;
    v5 = (struct s_1450cb0e0_0 *)this->f0x10_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_1450cb0e0(v5, ((char *)((void *)this)) + 16);
    }
    this->f0x10_64 = 0;
    v6 = (struct s_1450cb0e0_0 *)this->f0x8_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 8);
    }
    this->f0x8_64 = 0;
    return;
}

void sub_14094a460(struct s_14094a680_0 *a1)
{
    sub_14094a680(a1, 0);
    sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 44)));
    sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 40)));
    sub_144e510e0(((struct class_1463708a0 *)(a1))); return;
}

void class_1465ce990::dtor()
{
    struct s_14094a490_32 *v1;
    uint64_t v2, v3, v4, v5;

    this->vt = ((struct class_1465ce990_vtbl *)((void *)&g_1465ce990));
    v1 = (struct s_14094a490_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    ((struct class_146209118 *)((struct class_146209118 *)((uint64_t)v1 + 208)))->ctor_6();
    sub_140217310(((struct class_14667eb80 *)(v1->f0xa8_64)));
    v1->f0x9c_32 = 0;
    v2 = v1->f0xa0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0x98_32 = 0;
    v1->f0xa0_64 = 0;
    v1->f0x8c_32 = 0;
    v3 = v1->f0x90_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v1->f0x88_32 = 0;
    v1->f0x90_64 = 0;
    v1->f0x7c_32 = 0;
    v4 = v1->f0x80_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v1->f0x78_32 = 0;
    v1->f0x80_64 = 0;
    v1->f0x6c_32 = 0;
    v5 = v1->f0x70_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 224);
    this->f0x8_64 = 0;
    return;
}

void sub_14094a580(struct s_14094a580_0 *a1, uint32_t a2)
{
    struct s_14094a580_32 *v1;
    struct s_14094a580_33 *v2;
    int32_t v3, v5, v6, v7, v9;
    uint64_t v4, v8, v10;
    bool v11;

    v1 = (struct s_14094a580_32 *)a1->f0x1d08_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (a2 != 0 && v1->f0x0_32 != a2) {
        return;
    }
    sub_14094ac60(((struct s_14094ac60_0 *)(v1)));
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492de7c0));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v9 = v6 & 0x7f000000;
    v8 = v6 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v4 & 0xffffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v4 == v10;
        if (v4 != v10) {
            v4 = v11 ? v4 : v10;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
        sub_140189080(v2, v1);
    }
    a1->f0x1d08_64 = 0;
    return;
}

void sub_14094a680(struct s_14094a680_0 *a1, uint8_t a2)
{
    struct s_14094a680_32 *v1;
    uint64_t v2;
    struct s_1400b25e0_0 *v3;

    v1 = (struct s_14094a680_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    if (a2 == 0) {
        v2 = sub_144e6ea40(*(uint32_u *)((v1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v2 != 0) {
            v3 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v2)));
            sub_1402191e0(v3, 0x7d80d01c);
            sub_1402191e0(v3, 0xe056ec8b);
            sub_1400b25e0(v3, 0x93822282);
            v1 = (struct s_14094a680_32 *)a1->f0x38_64;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140542920(((struct s_14003aff0_32 *)(v1->f0x1d98_64))) != 0), 0)) {
        sub_1409c7640(((struct s_14002fb50_0 *)(((char *)((void *)v1)) + 7536)));
    }
    a1->f0x38_64 = 0;
    return;
}

void sub_14094a720(struct s_14094a720_0 *a1)
{
    if (a1->f0x284_32 != 1) {
        return;
    }
    sub_145436af0(((struct class_146400d50 *)(((char *)((void *)a1)) + 624))); return;
}

struct class_1463cb390 *class_1463cb390__vf3(struct class_1463cb390 *self, uint32_t a2)
{
    struct s_14094a740_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_1463cb390 *)(self))->ctor_2();
    if (a2 == 0) {
        return self;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012788));
    v2 = ((uint64_t)self - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, self);
    }
    return self;
}

void class_1463cb390::ctor_2()
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1456e0850_0 *v4;

    this->vt = ((struct class_1463cb390_vtbl *)((void *)&g_1463cb390));
    v1 = this->f0x24_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        this->f0x20_64 = 8;
        ((struct class_1463c9b40 *)((struct class_1463c9b40 *)this))->ctor_2(); return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)((void *)this)) + v3 + 40)));
        if (v4 != NULL) {
            sub_1456e0850(v4);
        }
        v3 = v3 + 8;
        if (v2 == v3) break;
    }
    this->f0x20_64 = 8;
    ((struct class_1463c9b40 *)((struct class_1463c9b40 *)this))->ctor_2(); return;
}

struct class_1463cb350 *class_1463cb350__vf3(struct class_1463cb350 *self, uint32_t a2)
{
    struct s_14094a880_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_1463cb350 *)(self))->ctor_2();
    if (a2 == 0) {
        return self;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012788));
    v2 = ((uint64_t)self - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, self);
    }
    return self;
}

void class_1463cb350::ctor_2()
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_143091ed0_0 *v4;

    this->vt = ((struct class_1463cb350_vtbl *)((void *)&g_1463cb350));
    v1 = this->f0x24_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        this->f0x20_64 = 8;
        ((struct class_1463c9b40 *)((struct class_1463c9b40 *)this))->ctor_2(); return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)((void *)this)) + v3 + 40)));
        if (v4 != NULL) {
            sub_143091ed0(v4);
        }
        v3 = v3 + 8;
        if (v2 == v3) break;
    }
    this->f0x20_64 = 8;
    ((struct class_1463c9b40 *)((struct class_1463c9b40 *)this))->ctor_2(); return;
}

struct class_1463cb3d0 *class_1463cb3d0__vf3(struct class_1463cb3d0 *self, uint32_t a2)
{
    struct s_14094a9c0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_1463cb3d0 *)(self))->ctor_2();
    if (a2 == 0) {
        return self;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012788));
    v2 = ((uint64_t)self - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, self);
    }
    return self;
}

void class_1463cb3d0::ctor_2()
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_143091ed0_0 *v4;

    this->vt = ((struct class_1463cb3d0_vtbl *)((void *)&g_1463cb3d0));
    v1 = this->f0x24_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        this->f0x20_64 = 8;
        ((struct class_1463c9b40 *)((struct class_1463c9b40 *)this))->ctor_2(); return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)((void *)this)) + v3 + 40)));
        if (v4 != NULL) {
            sub_143091ed0(v4);
        }
        v3 = v3 + 8;
        if (v2 == v3) break;
    }
    this->f0x20_64 = 8;
    ((struct class_1463c9b40 *)((struct class_1463c9b40 *)this))->ctor_2(); return;
}

void sub_14094ab00(struct s_14094ab00_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17;

    v1 = (void *)a1->f0x0_64;
    VCALL(v1, 3)(v1, 0);
    a1->f0x0_64 = 0;
    v2 = (void *)a1->f0x8_64;
    VCALL(v2, 3)(v2, 0);
    a1->f0x8_64 = 0;
    v3 = (void *)a1->f0x10_64;
    VCALL(v3, 3)(v3, 0);
    a1->f0x10_64 = 0;
    v4 = (void *)a1->f0x18_64;
    VCALL(v4, 3)(v4, 0);
    a1->f0x18_64 = 0;
    v5 = (void *)a1->f0x20_64;
    VCALL(v5, 3)(v5, 0);
    a1->f0x20_64 = 0;
    v6 = (void *)a1->f0x28_64;
    VCALL(v6, 3)(v6, 0);
    a1->f0x28_64 = 0;
    v7 = (void *)a1->f0x30_64;
    VCALL(v7, 3)(v7, 0);
    a1->f0x30_64 = 0;
    v8 = (void *)a1->f0x38_64;
    VCALL(v8, 3)(v8, 0);
    a1->f0x38_64 = 0;
    v9 = (void *)a1->f0x40_64;
    VCALL(v9, 3)(v9, 0);
    a1->f0x40_64 = 0;
    v10 = (void *)a1->f0x48_64;
    VCALL(v10, 3)(v10, 0);
    a1->f0x48_64 = 0;
    v11 = (void *)a1->f0x50_64;
    VCALL(v11, 3)(v11, 0);
    a1->f0x50_64 = 0;
    v12 = (void *)a1->f0x58_64;
    VCALL(v12, 3)(v12, 0);
    a1->f0x58_64 = 0;
    v13 = (void *)a1->f0x60_64;
    VCALL(v13, 3)(v13, 0);
    a1->f0x60_64 = 0;
    v14 = (void *)a1->f0x68_64;
    VCALL(v14, 3)(v14, 0);
    a1->f0x68_64 = 0;
    v15 = (void *)a1->f0x70_64;
    VCALL(v15, 3)(v15, 0);
    a1->f0x70_64 = 0;
    v16 = (void *)a1->f0x78_64;
    VCALL(v16, 3)(v16, 0);
    a1->f0x78_64 = 0;
    v17 = (void *)a1->f0x80_64;
    VCALL(v17, 3)(v17, 0);
    a1->f0x80_64 = 0;
    return;
}

uint64_t sub_14094ac30(uint64_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 24);
    }
    return a1;
}

void sub_14094ac60(struct s_14094ac60_0 *a1)
{
    struct s_14094ac60_32 *v1;
    struct s_14094ac60_33 *v2;
    uint32_t v3, v4;

    sub_14152dd40(a1);
    v1 = (struct s_14094ac60_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_14094ac60_33 *)v1->f0x18_64;
    v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (__builtin_expect(!!(v3 == 1), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    if (v2 != NULL) {
        v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v2, 0)(v2, 1); return;
        }
    }
    return;
}

void sub_14094acc0(struct s_14094acc0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v19;
    uint64_t v8, v9, v10, v11, v12, v13, v14;
    struct s_14094acc0_32 *v15;
    struct s_14094acc0_33 *v16;
    uint32_t v17, v18;

    sub_14048d480(((struct s_14048d480_0 *)(((char *)((void *)a1)) + 0x46d0)));
    a1->f0x4774_32 = 0;
    v1 = (void *)a1->f0x4778_64;
    if (__builtin_expect(!!((uint64_t)a1 + 0x4780 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x4770_32 = 2;
    a1->f0x4778_64 = 0;
    a1->f0x4754_32 = 0;
    v2 = (void *)a1->f0x4758_64;
    if (__builtin_expect(!!((uint64_t)a1 + 0x4760 != (uint64_t)v2 && v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x4750_32 = 2;
    a1->f0x4758_64 = 0;
    a1->f0x4734_32 = 0;
    v3 = (void *)a1->f0x4738_64;
    if (__builtin_expect(!!((uint64_t)a1 + 0x4740 != (uint64_t)v3 && v3 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x4730_32 = 2;
    a1->f0x4738_64 = 0;
    a1->f0x4714_32 = 0;
    v4 = (void *)a1->f0x4718_64;
    if (__builtin_expect(!!((uint64_t)a1 + 0x4720 != (uint64_t)v4 && v4 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x4710_32 = 2;
    a1->f0x4718_64 = 0;
    a1->f0x46f4_32 = 0;
    v5 = (void *)a1->f0x46f8_64;
    if (__builtin_expect(!!((uint64_t)a1 + 0x4700 != (uint64_t)v5 && v5 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x46f0_32 = 2;
    a1->f0x46f8_64 = 0;
    a1->f0x46d4_32 = 0;
    v6 = (void *)a1->f0x46d8_64;
    if (__builtin_expect(!!((uint64_t)a1 + 0x46e0 != (uint64_t)v6 && v6 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    a1->f0x46d0_32 = 2;
    a1->f0x46d8_64 = 0;
    a1->f0x46b4_32 = 0;
    v7 = (void *)a1->f0x46b8_64;
    if (__builtin_expect(!!((uint64_t)a1 + 0x46c0 != (uint64_t)v7 && v7 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    a1->f0x46b0_32 = 2;
    a1->f0x46b8_64 = 0;
    a1->f0x4474_32 = 0;
    v8 = a1->f0x4478_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x4470_32 = 0;
    a1->f0x4478_64 = 0;
    a1->f0x4464_32 = 0;
    v9 = a1->f0x4468_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x4460_32 = 0;
    a1->f0x4468_64 = 0;
    a1->f0x4454_32 = 0;
    v10 = a1->f0x4458_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x4450_32 = 0;
    a1->f0x4458_64 = 0;
    a1->f0x4444_32 = 0;
    v11 = a1->f0x4448_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x4440_32 = 0;
    a1->f0x4448_64 = 0;
    a1->f0x4434_32 = 0;
    v12 = a1->f0x4438_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x4430_32 = 0;
    a1->f0x4438_64 = 0;
    a1->f0x4424_32 = 0;
    v13 = a1->f0x4428_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x4420_32 = 0;
    a1->f0x4428_64 = 0;
    a1->f0x4414_32 = 0;
    v14 = a1->f0x4418_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x4410_32 = 0;
    a1->f0x4418_64 = 0;
    sub_14094b290(((struct s_14094b290_0 *)(((char *)((void *)a1)) + 0x4368)));
    sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 0x4338)));
    sub_14094b640(((struct s_1405185e0_0 *)(((char *)((void *)a1)) + 0x4150)));
    sub_14094b5f0(((struct s_14046adc0_0 *)(((char *)((void *)a1)) + 0x3f38)));
    sub_14094b3d0(((struct s_14094b3d0_0 *)(((char *)((void *)a1)) + 0x2f38)));
    sub_14094b3d0(((struct s_14094b3d0_0 *)(((char *)((void *)a1)) + 0x2e80)));
    sub_14094b3d0(((struct s_14094b3d0_0 *)(((char *)((void *)a1)) + 0x2dc8)));
    sub_14094b3d0(((struct s_14094b3d0_0 *)(((char *)((void *)a1)) + 0x2d10)));
    sub_14094b3d0(((struct s_14094b3d0_0 *)(((char *)((void *)a1)) + 0x2c58)));
    sub_14094b3d0(((struct s_14094b3d0_0 *)(((char *)((void *)a1)) + 0x2ba0)));
    sub_14094b3d0(((struct s_14094b3d0_0 *)(((char *)((void *)a1)) + 0x29b8)));
    sub_14094b3d0(((struct s_14094b3d0_0 *)(((char *)((void *)a1)) + 0x2900)));
    sub_14094b3d0(((struct s_14094b3d0_0 *)(((char *)((void *)a1)) + 0x2848)));
    sub_14094b3d0(((struct s_14094b3d0_0 *)(((char *)((void *)a1)) + 0x2790)));
    sub_14094b3d0(((struct s_14094b3d0_0 *)(((char *)((void *)a1)) + 9944)));
    sub_14094b3d0(((struct s_14094b3d0_0 *)(((char *)((void *)a1)) + 9760)));
    v15 = (struct s_14094acc0_32 *)a1->f0x2560_64;
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        v16 = (struct s_14094acc0_33 *)v15->f0x18_64;
        v17 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v17 == 1), 0)) {
            VCALL(v15, 0)(v15, 1);
        }
        if (v16 != NULL) {
            v18 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
            if (v18 == 1) {
                VCALL(v16, 0)(v16, 1);
            }
        }
    }
    sub_145429a70(((struct s_14046d2f0_1 *)(((char *)((void *)a1)) + 9288)));
    sub_14094b5c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 9264)));
    sub_14094b950(((struct s_1404251e0_0 *)(((char *)((void *)a1)) + 6688)));
    sub_14094b2a0(((struct s_14094b2a0_0 *)(((char *)((void *)a1)) + 6296)));
    sub_14094b2a0(((struct s_14094b2a0_0 *)(((char *)((void *)a1)) + 5904)));
    sub_14094b2a0(((struct s_14094b2a0_0 *)(((char *)((void *)a1)) + 5512)));
    sub_14094b2a0(((struct s_14094b2a0_0 *)(((char *)((void *)a1)) + 5120)));
    sub_14094b2a0(((struct s_14094b2a0_0 *)(((char *)((void *)a1)) + 4728)));
    sub_14094b2a0(((struct s_14094b2a0_0 *)(((char *)((void *)a1)) + 4336)));
    sub_14094b2a0(((struct s_14094b2a0_0 *)(((char *)((void *)a1)) + 3944)));
    v19 = (void *)a1->f0xc90_64;
    if (v19 != NULL) {
        VCALL(v19, 17)(v19, 1);
    }
    a1->f0xbc0_64 = 5;
    sub_145429a70(((struct s_14046d2f0_1 *)(((char *)((void *)a1)) + 2032)));
    sub_145429a70(((struct s_14046d2f0_1 *)(((char *)((void *)a1)) + 1704)));
    a1->f0x5e0_64 = 16;
    a1->f0x518_64 = 16;
    a1->f0x450_64 = 16;
    a1->f0x388_64 = 16;
    sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 888)));
    sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 864)));
    sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 840)));
    sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 816)));
    a1->f0x260_64 = 16;
    a1->f0x198_64 = 16;
    sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 392)));
    sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 368)));
    sub_14094b690(((struct s_14094b690_0 *)(((char *)((void *)a1)) + 8))); return;
}

void sub_14094b290(struct s_14094b290_0 *a1)
{
    if (a1->f0x18_8 == 1) {
        sub_1411da660(a1); return;
    }
    return;
}

uint64_t sub_14094b2a0(struct s_14094b2a0_0 *a1)
{
    void *v1, *v3, *v6, *v8;
    uint32_t v2, v4, v5, v7, v9, v10;

    a1->f0x100_64 = 8;
    v1 = (void *)a1->f0xf8_64;
    v2 = a1->f0xf4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v1;
        v4 = v2;
        for (;;) {
            if (*(uint64_u *)v3 != 0) {
                v5 = v4 - 1;
                *(uint64_u *)v3 = 0;
                a1->f0xf4_32 = v5;
                v4 = v5;
            }
            v3 = ((char *)(v3)) + 16;
            if (v4 == 0) break;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xf0_32 = 0;
    a1->f0xf8_64 = 0;
    v6 = (void *)a1->f0xe8_64;
    v7 = a1->f0xe4_32;
    if (v7 != 0) {
        v8 = v6;
        v9 = v7;
        for (;;) {
            if (*(uint64_u *)v8 != 0) {
                v10 = v9 - 1;
                *(uint64_u *)v8 = 0;
                a1->f0xe4_32 = v10;
                v9 = v10;
            }
            v8 = ((char *)(v8)) + 16;
            if (v9 == 0) break;
        }
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    a1->f0xe0_32 = 0;
    a1->f0xe8_64 = 0;
    return sub_14094b380(((struct s_1400095a0_32 *)(((char *)((void *)a1)) + 96)));
}

uint64_t sub_14094b380(struct s_14094b380_0 *a1)
{
    sub_145436ab0(a1);
    a1->f0x28_64 = (uint64_t)&g_1463d5f30;
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 104)));
    return sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 80)));
}

uint64_t sub_14094b3c0(struct s_145436af0_0 *a1)
{
    return sub_145436af0(a1);
}

uint64_t sub_14094b3d0(struct s_14094b3d0_0 *a1)
{
    void *v1;
    struct s_144d9c190_0 *v2;
    struct s_140003c80_0 *v3;
    struct s_144d9c190_0 *v4;
    uint32_t v5, v9;
    uint64_t v6, v7, v10, v11, v12;
    struct s_140003c80_0 *v8;

    v1 = ((char *)((void *)a1)) + 48;
    sub_144ea5480(((struct s_1401bd0b0_0 *)(v1)));
    v2 = (struct s_144d9c190_0 *)a1->f0x38_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c180(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 24);
        a1->f0x38_64 = 0;
    }
    v3 = (struct s_140003c80_0 *)a1->f0x40_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_140003c00(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 24);
        a1->f0x40_64 = 0;
    }
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 136)));
    sub_1400039c0(((struct s_140003910_0 *)(((char *)((void *)a1)) + 96)));
    a1->f0x54_32 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 136)));
    v4 = (struct s_144d9c190_0 *)a1->f0xa0_64;
    v5 = a1->f0x9c_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 4;
        do {
            sub_144d9c180(v4);
            v4 = ((struct s_140003c80_0 *)(((char *)((void *)v4)) + 16));
            v6 = v6 - 16;
        } while (v6 != 0);
        v4 = (struct s_144d9c190_0 *)a1->f0xa0_64;
    }
    a1->f0x9c_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    a1->f0x8c_32 = 0;
    v7 = a1->f0x90_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    sub_1400039c0(((struct s_140003910_0 *)(((char *)((void *)a1)) + 96)));
    v8 = (struct s_140003c80_0 *)a1->f0x78_64;
    v9 = a1->f0x74_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 4;
        do {
            sub_140003c00(v8);
            v8 = ((struct s_140003c80_0 *)(((char *)((void *)v8)) + 16));
            v10 = v10 - 16;
        } while (v10 != 0);
        v8 = (struct s_140003c80_0 *)a1->f0x78_64;
    }
    a1->f0x74_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x64_32 = 0;
    v11 = a1->f0x68_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v12 = a1->f0x58_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    return sub_144ea5460(((struct s_1401bd0b0_0 *)(v1)));
}

void sub_14094b5c0(struct s_14094b5c0_0 *a1)
{
    uint64_t v1;

    sub_140c68af0(a1);
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_14094b5f0(struct s_14094b5f0_0 *a1)
{
    void *v1;

    a1->f0x4_32 = 0;
    v1 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!((uint64_t)a1 + 16 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 32;
    a1->f0x8_64 = 0;
    return;
}

void sub_14094b640(struct s_14094b640_0 *a1)
{
    void *v1;

    a1->f0xc_32 = 0;
    v1 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!((uint64_t)a1 + 24 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_32 = 16;
    a1->f0x10_64 = 0;
    return;
}

void sub_14094b690(struct s_14094b690_0 *a1)
{
    void *v1;
    uint32_t v2, v6;
    uint64_t v3, v4;
    struct s_14094b690_32 *v5;

    if (a1->f0xc_32 != 0) {
        sub_140998460(a1);
    }
    if (a1->f0x138_64 != 0) {
        for (;;) {
            sub_1418b6940(((struct s_1409a1c30_44 *)(((char *)((void *)a1)) + 296)), ((struct s_1418b6940_1 *)(a1->f0x128_64)));
            if (a1->f0x138_64 == 0) break;
        }
    }
    if (a1->f0x118_64 != 0) {
        for (;;) {
            sub_1418b6940(((struct s_1409a1c30_44 *)(((char *)((void *)a1)) + 264)), ((struct s_1418b6940_1 *)(a1->f0x108_64)));
            if (a1->f0x118_64 == 0) break;
        }
    }
    if (a1->f0xf8_64 != 0) {
        for (;;) {
            sub_1418b6940(((struct s_1409a1c30_44 *)(((char *)((void *)a1)) + 232)), ((struct s_1418b6940_1 *)(a1->f0xe8_64)));
            if (a1->f0xf8_64 == 0) break;
        }
    }
    if (a1->f0xd8_64 != 0) {
        for (;;) {
            sub_1418b6940(((struct s_1409a1c30_44 *)(((char *)((void *)a1)) + 200)), ((struct s_1418b6940_1 *)(a1->f0xc8_64)));
            if (a1->f0xd8_64 == 0) break;
        }
    }
    if (a1->f0xb8_64 != 0) {
        for (;;) {
            sub_1418b6940(((struct s_1409a1c30_44 *)(((char *)((void *)a1)) + 168)), ((struct s_1418b6940_1 *)(a1->f0xa8_64)));
            if (a1->f0xb8_64 == 0) break;
        }
    }
    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            v5 = ((struct s_140034e90_1 *)(*(ptr_u *)(((char *)(v1)) + v4 + 8)));
            if (v5 == NULL) goto continue_b29;
            v6 = atomic_add32((uint64_t)&v5->f0x30_32, 0xffffffff);
            if (v6 == 1) {
                sub_144e3f350(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
            }
        continue_b29:
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (__builtin_expect(!!((uint64_t)a1 + 24 != (uint64_t)v1 && v1 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_32 = 8;
    a1->f0x10_64 = 0;
    return;
}

uint64_t sub_14094b880(uint64_t a1, uint32_t a2)
{
    struct s_14094b880_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
    v2 = (a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, ((void *)(a1)));
    }
    return a1;
}

void sub_14094b950(struct s_14094b950_0 *a1)
{
    uint32_t v1, v21;
    uint64_t v2, v3, v22, v23;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40;

    sub_14094b2a0(((struct s_14094b2a0_0 *)(((char *)((void *)a1)) + 2168)));
    sub_14094b2a0(((struct s_14094b2a0_0 *)(((char *)((void *)a1)) + 1776)));
    v1 = a1->f0x390_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint64_t)v1 * 208;
        v3 = 0;
        do {
            v4 = ((char *)((void *)a1)) + v3;
            v5 = ((char *)(v4)) + 928;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 952)));
            }
            v6 = ((char *)(v4)) + 929;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 964)));
            }
            v7 = ((char *)(v4)) + 930;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 976)));
            }
            v8 = ((char *)(v4)) + 931;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 988)));
            }
            v9 = ((char *)(v4)) + 932;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 1000)));
            }
            v10 = ((char *)(v4)) + 933;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 1012)));
            }
            v11 = ((char *)(v4)) + 934;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 1024)));
            }
            v12 = ((char *)(v4)) + 935;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 1036)));
            }
            v13 = ((char *)(v4)) + 936;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 1048)));
            }
            v14 = ((char *)(v4)) + 937;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 1060)));
            }
            v15 = ((char *)(v4)) + 938;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 1072)));
            }
            v16 = ((char *)(v4)) + 939;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 1084)));
            }
            v17 = ((char *)(v4)) + 940;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 1096)));
            }
            v18 = ((char *)(v4)) + 941;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 1108)));
            }
            v19 = ((char *)(v4)) + 942;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 1120)));
            }
            v20 = ((char *)(v4)) + 943;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 1132)));
            }
            v3 = v3 + 208;
        } while (v2 != v3);
    }
    a1->f0x390_64 = 4;
    v21 = a1->f0x30_32;
    if (v21 == 0) {
        a1->f0x30_64 = 4;
        return;
    }
    v22 = (uint64_t)v21 * 208;
    v23 = 0;
    do {
        v24 = ((char *)((void *)a1)) + v23;
        v25 = ((char *)(v24)) + 64;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v24)) + 88)));
        }
        v26 = ((char *)(v24)) + 65;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v24)) + 100)));
        }
        v27 = ((char *)(v24)) + 66;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v24)) + 112)));
        }
        v28 = ((char *)(v24)) + 67;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v24)) + 124)));
        }
        v29 = ((char *)(v24)) + 68;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v24)) + 136)));
        }
        v30 = ((char *)(v24)) + 69;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v24)) + 148)));
        }
        v31 = ((char *)(v24)) + 70;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v24)) + 160)));
        }
        v32 = ((char *)(v24)) + 71;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v24)) + 172)));
        }
        v33 = ((char *)(v24)) + 72;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v24)) + 184)));
        }
        v34 = ((char *)(v24)) + 73;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v24)) + 196)));
        }
        v35 = ((char *)(v24)) + 74;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v24)) + 208)));
        }
        v36 = ((char *)(v24)) + 75;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v24)) + 220)));
        }
        v37 = ((char *)(v24)) + 76;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v24)) + 232)));
        }
        v38 = ((char *)(v24)) + 77;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v24)) + 244)));
        }
        v39 = ((char *)(v24)) + 78;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v24)) + 256)));
        }
        v40 = ((char *)(v24)) + 79;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
            sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)(v24)) + 268)));
        }
        v23 = v23 + 208;
    } while (v22 != v23);
    a1->f0x30_64 = 4;
    return;
}

struct class_1463d6d70 *class_1463d6d70::vf17(uint32_t a2)
{
    struct s_14094be50_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1463d6d70::ctor()
{
    this->vt = ((struct class_1463d6d70_vtbl *)((void *)&g_1463d6d70));
    return;
}

void sub_14094bf40(int32_t a1)
{
    uint64_t v1;

    if (a1 < 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14763b258)));
    v1 = (uint64_t)((uint32_t)a1 & 0x1f) * 4896;
    if (*(uint32_u *)(g_147615634 + v1) == (uint32_t)a1) {
        sub_14094bfa0(((struct s_140030be0_0 *)(g_147614330 + v1)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14763b258))); return;
}

uint64_t sub_14094bfa0(struct s_14094bfa0_0 *a1)
{
    uint128_t local_28;

    *(uint64_u *)(((char *)((void *)a1)) + 4868) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 4876) = 5000;
    a1->f0x1315_8 = 1;
    a1->f0x12f8_32 = 0;
    a1->f0x131e_8 = a1->f0x131e_8 & 0xfc;
    a1->f0x150_32 = 0;
    sub_144f7ac60(&local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 3888) = local_28;
    sub_144f7ac60(&local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 3904) = local_28;
    sub_144f7ac60(&local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 3952) = local_28;
    sub_144f7ac60(&local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 3968) = local_28;
    sub_144f7ac60(&local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 3984) = local_28;
    sub_144f7ac60(&local_28);
    *(uint128_t *)(((char *)((void *)a1)) + 4000) = local_28;
    sub_140526b10(a1);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140aabc60)(a1, 0)));
}

void sub_14094c090(struct s_14094c090_0 *a1)
{
    struct s_1452e2b10_0 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;

    sub_14094c5d0(a1, 0);
    v1 = (struct s_1452e2b10_0 *)a1->f0x1210_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, a1->f0x1208_16);
    }
    a1->f0x1210_64 = 0;
    if (a1->f0x11f2_16 != 0) {
        v2 = a1->f0x11e8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x1162_16 != 0) {
        v3 = a1->f0x1158_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x10d2_16 != 0) {
        v4 = a1->f0x10c8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x1042_16 != 0) {
        v5 = a1->f0x1038_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0xfb2_16 != 0) {
        v6 = a1->f0xfa8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0xf22_16 != 0) {
        v7 = a1->f0xf18_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a1->f0xe92_16 != 0) {
        v8 = a1->f0xe88_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a1->f0xe02_16 != 0) {
        v9 = a1->f0xdf8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0xd72_16 != 0) {
        v10 = a1->f0xd68_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (a1->f0xce2_16 != 0) {
        v11 = a1->f0xcd8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (a1->f0xc52_16 != 0) {
        v12 = a1->f0xc48_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (a1->f0xbc2_16 != 0) {
        v13 = a1->f0xbb8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (a1->f0xb32_16 != 0) {
        v14 = a1->f0xb28_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (a1->f0xaa2_16 != 0) {
        v15 = a1->f0xa98_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    if (a1->f0xa12_16 != 0) {
        v16 = a1->f0xa08_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    if (a1->f0x982_16 != 0) {
        v17 = a1->f0x978_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (a1->f0x8f2_16 != 0) {
        v18 = a1->f0x8e8_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    if (a1->f0x862_16 != 0) {
        v19 = a1->f0x858_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    if (a1->f0x7d2_16 != 0) {
        v20 = a1->f0x7c8_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    if (a1->f0x742_16 != 0) {
        v21 = a1->f0x738_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    if (a1->f0x6b2_16 != 0) {
        v22 = a1->f0x6a8_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    if (a1->f0x622_16 != 0) {
        v23 = a1->f0x618_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    if (a1->f0x592_16 != 0) {
        v24 = a1->f0x588_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    if (a1->f0x502_16 != 0) {
        v25 = a1->f0x4f8_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    if (a1->f0x472_16 != 0) {
        v26 = a1->f0x468_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    if (a1->f0x3e2_16 != 0) {
        v27 = a1->f0x3d8_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    if (a1->f0x352_16 != 0) {
        v28 = a1->f0x348_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    if (a1->f0x2c2_16 != 0) {
        v29 = a1->f0x2b8_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
    }
    if (a1->f0x232_16 != 0) {
        v30 = a1->f0x228_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    if (a1->f0x1a2_16 != 0) {
        v31 = a1->f0x198_64;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
    }
    if (a1->f0x112_16 != 0) {
        v32 = a1->f0x108_64;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    if (__builtin_expect(!!(a1->f0x82_16 != 0), 0)) {
        v33 = a1->f0x78_64;
        if (v33 != 0) {
            sub_144d9c130(v33); return;
        }
    }
    return;
}

void sub_14094c5d0(struct s_14094c5d0_0 *a1, uint8_t a2)
{
    struct s_14094c5d0_33 *v1;
    void *v2;

    if (a1->f0x1200_64 != 0) {
        sub_140a00ce0(a1);
        if (__builtin_expect(!!(a2 == 0), 0)) {
            sub_140afc390(a1, 0);
        }
        sub_140a010a0(a1, 0);
        sub_14541a710(*(uint32_u *)(a1->f0x1200_64 + 156), ((char *)((void *)a1)) + 4648, 0);
        a1->f0x1200_64 = 0;
    }
    v1 = (struct s_14094c5d0_33 *)a1->f0x1210_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((char *)((void *)a1)) + 4616;
        sub_143410d60(a1, v1->f0x9c_32);
        sub_144fdb1c0(((struct s_140c8d450_0 *)(v2)), 0); return;
    }
    return;
}

void sub_14094c670(struct s_14094c670_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    sub_141489680(a1);
    v1 = a1->f0x140_64;
    sub_1400b0740(((char *)((void *)a1)) + 320);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    if (__builtin_expect(!!(a1->f0x182_16 != 0), 0)) {
        v2 = a1->f0x178_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_14094c990(((char *)((void *)a1)) + 320);
    if (a1->f0x13a_16 != 0) {
        v3 = a1->f0x130_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x12a_16 != 0) {
        v4 = a1->f0x120_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x11a_16 != 0) {
        v5 = a1->f0x110_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x10a_16 != 0) {
        v6 = a1->f0x100_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0xfa_16 != 0) {
        v7 = a1->f0xf0_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a1->f0xea_16 != 0) {
        v8 = a1->f0xe0_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a1->f0xda_16 != 0) {
        v9 = a1->f0xd0_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0xca_16 != 0) {
        v10 = a1->f0xc0_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (a1->f0xba_16 != 0) {
        v11 = a1->f0xb0_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (a1->f0xaa_16 != 0) {
        v12 = a1->f0xa0_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (a1->f0x9a_16 != 0) {
        v13 = a1->f0x90_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (a1->f0x8a_16 != 0) {
        v14 = a1->f0x80_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (a1->f0x7a_16 != 0) {
        v15 = a1->f0x70_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    if (a1->f0x6a_16 != 0) {
        v16 = a1->f0x60_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v17 = a1->f0x50_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (a1->f0x4a_16 != 0) {
        v18 = a1->f0x40_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    if (a1->f0x3a_16 != 0) {
        v19 = a1->f0x30_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v20 = a1->f0x20_64;
        if (v20 != 0) {
            sub_144d9c130(v20); return;
        }
    }
    return;
}

uint128_t sub_14094c990(void *a1)
{
    return sub_1400b0740(a1);
}

void sub_14094c9a0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5;
    struct s_1452e2b10_0 *v6;

    v1 = a2;
    v2 = (v1 << 4) + (v1 << 7);
    v3 = 0;
    do {
        v4 = ((char *)(a1)) + v3;
        v5 = ((char *)(v4)) + 8;
        v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            sub_1452e2b10(v6, *(uint16_u *)v4);
        }
        *(uint64_u *)v5 = 0;
        v3 = v3 + 144;
    } while (v2 != v3);
    if (a1 != NULL) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}
