#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14469e450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_140137a60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/script/script_140655960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079c080.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414941d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/camera/camera_14159f6d0.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/text/text_1418a3aa0.h"
#include "americas/src/sub_story/game/audio/audio_141b9c450.h"
#include "americas/src/sub_story/game/network/network_141de4d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3dca0.h"
#include "americas/src/sub_story/game/task/ai_142648ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/physics/physics_144687fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e70.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456edd90.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc6d20.h"

struct class_146661580 *class_146661580::ctor()
{
    ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->ctor();
    this->f0x18_32 = 51;
    this->f0x1c_8 = 0;
    this->vt = ((struct class_146661580_vtbl *)((void *)&g_146661580));
    ((struct class_146205310 *)((struct class_146205310 *)((uint64_t)this + 32)))->deleting_dtor_2();
    this->f0x690_64 = 0;
    this->f0x698_32 = 0;
    this->f0x6a0_64 = 0;
    this->f0x6b8_32 = 0;
    this->f0x6bc_8 = 0;
    return this;
}

struct class_1466612b0 *class_1466612b0::ctor()
{
    ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->ctor();
    this->f0x18_32 = 39;
    this->f0x1c_8 = 0;
    this->vt = ((struct class_1466612b0_vtbl *)((void *)&g_1466612b0));
    return this;
}

struct class_146661500 *class_146661500::ctor()
{
    struct s_14469e4e0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;

    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->f0x30_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->vt = ((struct class_146661500_vtbl *)((void *)&g_146661500));
    v1 = (struct s_14469e4e0_32 *)sub_144d9c140(8, 144);
    v2 = this->f0x2c_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(this->f0x30_64)), ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5));
    }
    v3 = this->f0x30_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x30_64 = (uint64_t)v1;
    this->f0x28_32 = 3;
    v4 = this->f0x2c_32;
    if (v4 != 3) {
        v5 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
        memset(((char *)((void *)v1)) + v5, 0, (96 - v5) / 48 * 48 + 48);
        v1 = (struct s_14469e4e0_32 *)this->f0x30_64;
    }
    this->f0x2c_32 = 3;
    v1->f0x18_64 = (uint64_t)sub_1446a0170;
    v1->f0x8_64 = (uint64_t)sub_1446a01a0;
    v1->f0x48_64 = (uint64_t)sub_1446a0230;
    v1->f0x38_64 = (uint64_t)sub_1446a0290;
    v1->f0x78_64 = (uint64_t)sub_1446a0300;
    v1->f0x68_64 = (uint64_t)sub_140004810;
    return this;
}

struct class_146661530 *class_146661530::ctor()
{
    struct s_14469e5f0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;

    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->f0x30_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->vt = ((struct class_146661530_vtbl *)((void *)&g_146661530));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x48_32 = 0;
    v1 = (struct s_14469e5f0_32 *)sub_144d9c140(8, 96);
    v2 = this->f0x2c_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(this->f0x30_64)), ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5));
    }
    v3 = this->f0x30_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x30_64 = (uint64_t)v1;
    this->f0x28_32 = 2;
    v4 = this->f0x2c_32;
    if (v4 != 2) {
        v5 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
        memset(((char *)((void *)v1)) + v5, 0, (48 - v5) / 48 * 48 + 48);
        v1 = (struct s_14469e5f0_32 *)this->f0x30_64;
    }
    this->f0x2c_32 = 2;
    v1->f0x18_64 = (uint64_t)sub_14469fd70;
    v1->f0x8_64 = (uint64_t)sub_14469fd80;
    v1->f0x48_64 = (uint64_t)sub_14469fdd0;
    v1->f0x58_64 = (uint64_t)sub_14469fdf0;
    v1->f0x30_64 = (uint64_t)sub_14469fe40;
    v1->f0x38_64 = (uint64_t)sub_14469fe50;
    return this;
}

struct class_146661430 *class_146661430::ctor()
{
    ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->ctor();
    this->f0x18_32 = 46;
    this->f0x1c_8 = 0;
    this->vt = ((struct class_146661430_vtbl *)((void *)&g_146661430));
    return this;
}

uint64_t sub_14469e740(uint64_t a1, uint32_t a2)
{
    struct s_14469e740_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
    v2 = (a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, ((void *)(a1)));
    }
    return a1;
}

int32_t sub_14469e810(struct s_14469e810_0 *a1, struct s_14469e810_1 *a2, uint128_t a3)
{
    int64_t v1, v4;
    int32_t v2, v5;
    void *v3, *v10;
    uint32_t v6, v8, v9;
    struct s_14469e810_32 *v7;
    uint64_t v11;

    ((struct class_146660ef0 *)((struct class_146660ef0 *)a1))->vf7(a2, a3);
    v1 = sub_14101e8a0(((struct class_146660ef0 *)(a1)));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (!(a1->f0x8_f32 > 60.0f)) {
        return v1;
    }
    v2 = a2->f0x1c98_32;
    if (v2 < 1) {
        return v1;
    }
    v3 = ((char *)((void *)a2)) + 5336;
    v4 = 0;
    v5 = v2;
    do {
        v6 = *(uint32_u *)v3;
        if (v6 == 0x1ffff) goto continue_b10;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b10;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b10;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b10;
        v11 = sub_14526f780(*(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156));
        if (v11 != 0) {
            sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v11))))), 52, 0, 2000, 21);
            v5 = a2->f0x1c98_32;
        }
    continue_b10:
        v4 = v4 + 1;
        v1 = v5;
        v3 = ((char *)(v3)) + 40;
    } while (v4 < v1);
    return v1;
}

uint64_t sub_14469e900(void *a1, struct s_14101e930_0 *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_14101e930(a2)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    return VCALL(a1, 9)(a1, a2, v1);
}

void sub_14469e940(uint64_t a1, uint64_t a2, void *a3)
{
    sub_14101ec80(a3, 0x17a29b58, 15.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0xcb9b46ed, 10.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0xfa835e0b, 10.0f, 5000, 1, 0, 0, 0);
    sub_14101ec80(a3, 0x769b543, 25.0f, 2000, 0, 1, 0, 0);
    return;
}

void *sub_14469ea20(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1e893f3e;
    return a2;
}

void sub_14469ea30(uint64_t a1, struct s_14469ea30_1 *a2, uint8_t a3)
{
    sub_14469ea40(a2->f0x9c_32, a3); return;
}

void sub_14469ea40(uint32_t a1, uint8_t a2)
{
    void *v1, *v3;
    struct s_141508910_0 *v2;

    v1 = (void *)sub_14526f780(a1);
    if (v1 != NULL) {
        v2 = (struct s_141508910_0 *)sub_145451dc0(v1);
        v3 = ((char *)(v1)) + 7384;
        if ((a2 & 2) == 0) {
            sub_141702310(v2, v3); return;
        }
        sub_141508900(v2, 57, 5, v3, 5000);
    }
    return;
}

int8_t sub_14469eab0(struct class_146660ef0 *a1, struct s_14101e930_0 *a2, uint128_t a3)
{
    ((struct class_146660ef0 *)(a1))->vf7(a2, a3);
    return sub_14101e8a0(a1);
}

void sub_14469ead0(uint64_t a1, uint64_t a2, void *a3)
{
    sub_14101ec80(a3, 0x769b543, 25.0f, 0x2710, 0, 1, 0, 0);
    sub_14101ec80(a3, 0x17a29b58, 15.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0xcb9b46ed, 10.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0xfa835e0b, 10.0f, 5000, 1, 0, 0, 0);
    return;
}

void *sub_14469ebb0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2ccf62e3;
    return a2;
}

int32_t class_146661430::vf7(struct class_14638e010 *a2, uint128_t a3)
{
    uint32_t v1, v25, v37, v38, v39, v40, v41, v63, v67;
    void *v2, *v8, *v9, *v10, *v15, *v65, *v72;
    int64_t v3, v48, v49, v50, v51, v52, v54, v56, v62, v66;
    uint32_t v4, v6, v7, v11, v16, v23, v26, v31, v47, v61, v68, v70, v71, v73;
    struct s_14469ebc0_32 *v5;
    struct s_14469ebc0_33 *v12;
    uint64_t v13, v22, v27, v28, v30, v32, v33, v34, v35, v36, v42, v43, v45, v46, v53, v55, v57, v58,
        v60, v74;
    struct s_142648ca0_2 *v14;
    uint128_t v17, v18, v19, v20;
    float v21, v29, v44, v64;
    struct s_14469ebc0_34 *v24;
    struct s_14469ebc0_35 *v59;
    struct s_14469ebc0_36 *v69;
    uint8_t local_4b8[48];
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint8_t local_408[16];
    uint8_t local_3f8[16];
    uint8_t local_3e8[24];
    uint8_t local_3d0[804];

    ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->vf7(a2, a3);
    v1 = (uint32_t)sub_14469f390(a2, 47);
    if (v1 <= 1) {
        *(uint32_u *)&local_3d0[800] = 0;
        if ((int32_t)a2->f0x1c98_32 >= 1) {
            v2 = ((char *)((void *)a2)) + 5320;
            v3 = 0;
            do {
                v4 = *(uint32_u *)(((char *)(v2)) + v3 * 40 + 16);
                if (v4 == 0x1ffff) goto continue_b9;
                v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) != 0) goto continue_b9;
                if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b9;
                v8 = (void *)v5->f0x0_64;
                if (v8 == NULL) goto continue_b9;
                v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
                v10 = ((char *)(v9)) + 156;
                if ((uint8_t)sub_1410211a0(*(uint32_u *)v10, 47) != 0) goto continue_b9;
                if ((uint8_t)sub_1414941d0(((struct s_1400016d0_33 *)(v9))) != 0) goto continue_b9;
                v11 = *(uint32_u *)v10;
                v12 = (struct s_14469ebc0_33 *)sub_145311f50(v11);
                v13 = sub_14526f780(v11);
                if (v12 == NULL || v13 == 0 || v12->f0x110_32 != 1) goto continue_b9;
                if (v12->f0x124_8 != 1) goto continue_b9;
                if ((uint8_t)sub_145311e60(((char *)((void *)v12)) + 80) == 0) goto continue_b9;
                v14 = (struct s_142648ca0_2 *)v12->f0xe0_64;
                if (v14 == NULL) goto continue_b9;
                sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311e70(v12))), &local_488, 0);
                local_418 = local_488;
                v15 = ((char *)(v9)) + 112;
                local_458 = *(uint128_t *)v15;
                sub_144dc3790(&local_458, local_3e8);
                if ((uint8_t)sub_1405bb530(v14, local_3e8, &local_418, 2.0f, 0x40000000) == 0) goto continue_b9;
                local_438 = local_488;
                local_468 = *(uint128_t *)v15;
                sub_144dc3790(&local_468, local_408);
                if ((uint8_t)sub_142648ca0(&local_428, local_3f8, v14, local_408, ((uint64_t)(&local_438))) == 0) goto continue_b9;
                local_478 = *(uint128_t *)v15;
                sub_144dc3790(&local_478, &local_448);
                v16 = *(uint32_u *)v10;
                v17 = v_fsub32x4(local_428, local_448);
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = as_f32((uint32_t)(v20 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v22 = ((uint64_t)(sub_145311f50(v16)));
                if (v22 == 0) {
                    v23 = v16;
                } else {
                    v24 = (struct s_14469ebc0_34 *)sub_145311e70(((void *)(v22)));
                    if ((uint8_t)sub_14079c3e0(v24->f0x10_32, v24->f0x48_32) != 0) goto L_b24;
                    v23 = *(uint32_u *)v10;
                }
                if ((uint8_t)sub_144f47310(v23, 1) != 0) {
                    v21 = -400.0f - as_f32((uint32_t)v20);
                }
            L_b24:
                v25 = *(uint32_u *)&local_3d0[800];
                v26 = v25 + 1;
                *(uint32_u *)&local_3d0[800] = v26;
                v27 = (uint64_t)local_4b8 + ((int64_t)v25 << 4);
                *(ptr_u *)(v27 + 232) = v9;
                *(float_u *)(v27 + 240) = v21;
                if (v25 < 1) goto continue_b9;
                v28 = (uint64_t)local_4b8 + ((uint64_t)v26 << 4);
                v29 = *(float_u *)(v28 + 224);
                v30 = *(uint64_u *)(v28 + 216);
                v31 = *(uint32_u *)(v28 + 228);
                v33 = (uint64_t)v26 - 1;
                v32 = (uint64_t)v26 - 2;
                for (;;) {
                    v34 = v32 >> 1;
                    v35 = (uint64_t)local_4b8 + (v34 << 4);
                    if (!(v29 > *(float_u *)(v35 + 240))) break;
                    *(uint128_u *)(local_4b8 + (v33 << 4) + 232) = *(uint128_u *)(v35 + 232);
                    if (v32 <= 1) {
                        v33 = 0;
                        break;
                    }
                    v32 = v34 - 1;
                    v33 = v34;
                }
                v36 = (uint64_t)local_4b8 + (v33 << 4);
                *(uint64_u *)(v36 + 232) = v30;
                *(float_u *)(v36 + 240) = v29;
                *(uint32_u *)(v36 + 244) = v31;
            continue_b9:
                v3 = v3 + 1;
            } while (v3 < (int32_t)a2->f0x1c98_32);
        }
        v37 = 2 - v1;
        v38 = v37 > 1 ? v37 : 1;
        v39 = 0;
        do {
            v40 = *(uint32_u *)&local_3d0[800];
            if (v39 >= v40) break;
            if (v40 < 2) {
                v41 = v40;
            } else {
                v42 = (uint64_t)(uint32_t)v40 << 4;
                v43 = (uint64_t)local_4b8 + v42;
                v44 = *(float_u *)(v43 + 224);
                v45 = v43 + 216;
                v46 = *(uint64_u *)v45;
                v47 = *(uint32_u *)(v43 + 228);
                *(uint128_u *)v45 = *(uint128_u *)local_3d0;
                v48 = v42 - 16;
                v49 = (v48 >> 4) - 1;
                v50 = v49 >> 1;
                if (__builtin_expect(!!(v50 < 1), 1)) {
                    v51 = 0;
                } else {
                    v52 = 0;
                    do {
                        v53 = v52 << 1;
                        v51 = v53 + 1;
                        v54 = v53 + 2;
                        if (__builtin_expect(!!(!(*(float_u *)(local_4b8 + (v51 << 4) + 240) > *(float_u *)(local_4b8 + (v54 << 4) + 240))), 1)) {
                            v51 = v54;
                        }
                        *(uint128_u *)(local_4b8 + (v52 << 4) + 232) = *(uint128_u *)(local_4b8 + (v51 << 4) + 232);
                        v52 = v51;
                    } while (v52 < v50);
                }
                if (((uint8_t)v48 & 0x10) == 0 && v51 == v50) {
                    *(uint128_u *)(local_4b8 + (v50 << 4) + 232) = *(uint128_u *)(local_4b8 + (v49 << 4) + 232);
                    v51 = v49;
                }
                if (v51 >= 1) {
                    for (;;) {
                        v55 = v51 - 1;
                        v56 = v55 >> 1;
                        v57 = (uint64_t)local_4b8 + (v56 << 4);
                        if (!(v44 > *(float_u *)(v57 + 240))) break;
                        *(uint128_u *)(local_4b8 + (v51 << 4) + 232) = *(uint128_u *)(v57 + 232);
                        if (v55 <= 1) {
                            v51 = 0;
                            break;
                        }
                        v51 = v56;
                    }
                }
                v58 = (uint64_t)local_4b8 + (v51 << 4);
                *(uint64_u *)(v58 + 232) = v46;
                *(float_u *)(v58 + 240) = v44;
                *(uint32_u *)(v58 + 244) = v47;
                v41 = *(uint32_u *)&local_3d0[800];
            }
            v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_3d0 + ((int64_t)v41 << 4) - 16)));
            *(uint32_u *)&local_3d0[800] = v41 - 1;
            sub_140d00480(v59, 47);
            v60 = sub_14526f780(v59->f0x9c_32);
            if (v60 != 0) {
                sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v60))))), 52, 0, 5000, 21);
            }
            v61 = v39 + 1;
            v39 = v61;
        } while (v39 != v38);
    }
    v62 = sub_14101e8a0(((struct class_146660ef0 *)(this)));
    if ((uint8_t)v62 == 0) {
        return v62;
    }
    v63 = a2->f0x1c98_32;
    if (v63 < 1) {
        return v62;
    }
    v64 = this->f0x8_f32;
    v65 = ((char *)((void *)a2)) + 5336;
    v66 = 0;
    v67 = v63;
    do {
        v68 = *(uint32_u *)v65;
        if (v68 == 0x1ffff) goto continue_b62;
        v69 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v70 = v68 & 0x1ffff;
        v71 = *(uint32_u *)(v69->f0x28_64 + ((uint64_t)v70 << 2));
        if ((~v71 & v69->f0x30_32) != 0) goto continue_b62;
        if ((v71 & 0x7fe0000) != (v68 & 0xfffe0000)) goto continue_b62;
        v72 = (void *)v69->f0x0_64;
        if (v72 == NULL) goto continue_b62;
        v73 = *(uint32_u *)(((char *)(v72)) + v70 * v69->f0x8_32 + 156);
        if ((uint8_t)sub_1410211a0(v73, 47) == 0 && !(v64 > 30.0f)) goto continue_b62;
        v74 = sub_14526f780(v73);
        if (v74 != 0) {
            sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v74))))), 52, 0, 2000, 21);
            v67 = a2->f0x1c98_32;
        }
    continue_b62:
        v66 = v66 + 1;
        v62 = v67;
        v65 = ((char *)(v65)) + 40;
    } while (v66 < v62);
    return v62;
}

void class_146661430__vf9(uint64_t a1, uint64_t a2, void *a3)
{
    sub_14101ec80(a3, 0x17a29b58, 15.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0xcb9b46ed, 10.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0xfa835e0b, 10.0f, 5000, 1, 0, 0, 0);
    sub_14101ec80(a3, 0x769b543, 25.0f, 2000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0x72c90b9c, 1.0f, 2000, 0, 1, 0, 0);
    return;
}

void *class_146661430__vf13(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe5371de1;
    return a2;
}

int32_t sub_14469f390(struct s_14469f390_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint32_t v2, v6, v7, v8;
    struct s_14469f390_32 *v3;
    uint64_t v4, v5;
    void *v9;

    v1 = a1->f0x1c98_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = ((int64_t)v1 << 3) + ((int64_t)v1 << 5);
        v5 = 0;
        v2 = 0;
        do {
            v6 = *(uint32_u *)(((char *)((void *)a1)) + v5 + 5336);
            if (v6 == 0x1ffff) goto continue_b7;
            v7 = v6 & 0x1ffff;
            v8 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v3->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b7;
            v9 = (void *)v3->f0x0_64;
            if (v9 != NULL) {
                v2 = v2 + (uint8_t)sub_1410211a0(*(uint32_u *)(((char *)(v9)) + v7 * v3->f0x8_32 + 156), a2);
            }
        continue_b7:
            v5 = v5 + 40;
        } while (v4 != v5);
    }
    return v2;
}

uint64_t sub_14469f440(struct s_140d00420_0 *a1, uint64_t a2, struct s_14469f440_2 *a3)
{
    struct s_14469f440_32 *v1;
    void *v2, *v3, *v4;
    struct s_14578f8a0_0 *v5;
    struct s_14469f440_33 *v6;
    struct s_140d5d640_0 *v7;

    v1 = (struct s_14469f440_32 *)sub_144fa1860(a3->f0x9c_32);
    v1->f0x1570_f32 = f32_max_x86(*(float_u *)&g_149e405d4, 0.0f);
    v2 = (void *)sub_1452da260(a3);
    if (v2 != NULL) {
        v3 = ((char *)(v2)) + 24;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
        sub_141b9c450(((struct s_141b9c450_0 *)(((char *)(v2)) + 4256)), *(uint32_u *)&g_149e405d0, 2000);
        v4 = ((char *)(v2)) + 5408;
        sub_140d005a0(((struct s_140d005a0_0 *)(v4)));
        *(uint8_t *)v4 = *(uint8_t *)v4 | 4;
        sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(v2))), 55, 0, 2000, 21);
    }
    v5 = (struct s_14578f8a0_0 *)sub_144eda820(a3->f0x9c_32);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = (struct s_14469f440_33 *)sub_14578f8a0(v5);
        if (v6 != NULL) {
            v6->f0x0_f32 = f32_max_x86(*(float_u *)&g_149e405dc, 0.0f);
            v6->f0xc_f32 = f32_max_x86(*(float_u *)&g_149e405d8, 0.0f);
        }
    }
    v7 = (struct s_140d5d640_0 *)sub_144eda700(a3->f0x9c_32);
    if (v7 != NULL) {
        sub_140d5d640(v7, 0x25b5f931);
    }
    return sub_140d00420(a1, a2, a3);
}

uint64_t sub_14469f560(uint64_t a1, uint64_t a2, struct s_14469f560_2 *a3)
{
    uint32_t v1, v3;
    struct s_14469f560_32 *v2;
    struct s_14469f560_33 *v4;
    struct s_14469f560_34 *v5;
    struct s_14469f560_35 *v6;
    struct s_140d5d560_0 *v7;

    v1 = a3->f0x9c_32;
    v2 = (struct s_14469f560_32 *)sub_144fa1860(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0x1570_32 = 0x3f800000;
        v3 = a3->f0x9c_32;
    }
    v4 = (struct s_14469f560_33 *)sub_14526f780(v3);
    if (v4 != NULL) {
        v4->f0x18_8 = v4->f0x18_8 & 0xfd;
        sub_141b9c450(((struct s_141b9c450_0 *)(((char *)((void *)v4)) + 4256)), 1.0f, 0);
        v3 = a3->f0x9c_32;
    }
    v5 = (struct s_14469f560_34 *)sub_144eda820(v3);
    if (v5 != NULL) {
        v6 = (struct s_14469f560_35 *)v5->f0x110_64;
        if (v6 != NULL) {
            v6->f0x0_32 = 0x3f800000;
            v6->f0xc_32 = 0x3f800000;
            v3 = a3->f0x9c_32;
        }
    }
    v7 = (struct s_140d5d560_0 *)sub_144eda700(v3);
    if (v7 != NULL) {
        sub_140d5d560(v7);
        a2 = __clobbered_rdx;
    }
    return sub_140a23290(__noarg, a2, a3);
}

void sub_14469f610(uint64_t a1, struct s_14469f610_1 *a2)
{
    int32_t v1;
    uint64_t v2;
    void *v3, *v8, *v9;
    uint32_t v4, v6, v7;
    struct s_14469f610_32 *v5;

    v1 = a2->f0x1c98_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = ((char *)((void *)a2)) + 5336;
    do {
        if (v2 >= a2->f0x1c98_32) goto continue_b9;
        v4 = *(uint32_u *)v3;
        if (v4 == 0x1ffff) goto continue_b9;
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) goto continue_b9;
        if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b9;
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) goto continue_b9;
        v9 = (void *)sub_1452da260(((struct s_1400016d0_33 *)(((char *)(v8)) + v6 * v5->f0x8_32)));
        if (v9 != NULL) {
            sub_141b9c450(((struct s_141b9c450_0 *)(((char *)(v9)) + 4256)), *(uint32_u *)&g_149e405d0, 2000);
            sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(v9))), 55, 0, 2000, 21);
        }
    continue_b9:
        v2 = v2 + 1;
        v3 = ((char *)(v3)) + 40;
    } while ((uint64_t)v1 != v2);
    return;
}

void *sub_14469f710(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8757e061;
    return a2;
}

uint64_t sub_14469f720(uint64_t a1, struct s_1452da260_0 *a2)
{
    void *v1;

    v1 = (void *)sub_1452da260(a2);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        sub_141b9c450(((struct s_141b9c450_0 *)(((char *)(v1)) + 4256)), *(uint32_u *)&g_149e405d0, 2000);
        v1 = (void *)sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(v1))), 55, 0, 2000, 21);
    }
    return (uint64_t)v1;
}

struct class_146662d60 *class_146662d60::ctor(uint32_t a2)
{
    uint64_t v1, v2, v5, v9, v11;
    struct s_14469f780_32 *v3;
    int32_t v4, v6, v7, v8, v10;
    bool v12;

    this->vt = ((struct class_146662d60_vtbl *)((void *)&g_146662d60));
    this->f0x20_64 = (uint64_t)&g_146661530;
    this->f0x5c_32 = 0;
    v1 = this->f0x60_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x20_64 = (uint64_t)&g_146662c80;
    this->f0x4c_32 = 0;
    v2 = this->f0x50_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = v3->f0x20_64;
    v6 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0x7f000000) | v4) + 0x1000000;
    v7 = (v6 & 0x7f000000) != 0 ? v6 : (v4 & 0xffffff) | 0x1000000;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v10 = v7 & 0x7f000000;
    v9 = v7 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v5 & 0xffffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v5 == v11;
        if (v5 != v11) {
            v5 = v12 ? v5 : v11;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}

uint64_t class_146662d60::vf2(struct s_140068730_0 *a2)
{
    void *v1, *v5;
    uint64_t v2, v4, v10;
    int32_t v3;
    uint32_t v6, v8, v9;
    struct s_14469f8b0_32 *v7;

    this->f0x18_64 = (uint64_t)a2;
    this->f0x40_64 = (uint64_t)a2;
    v1 = ((char *)((void *)this)) + 32;
    v2 = ((struct class_146661530 *)((struct class_146661530 *)v1))->vf5();
    v3 = a2->f0x1c98_32;
    if (v3 < 1) {
        return v2;
    }
    v4 = 0;
    v5 = ((char *)((void *)a2)) + 5336;
    do {
        v2 = a2->f0x1c98_32;
        if (v4 >= v2) goto continue_b8;
        v6 = *(uint32_u *)v5;
        if (v6 == 0x1ffff) goto continue_b8;
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if (__builtin_expect(!!((~v9 & v7->f0x30_32) != 0), 0)) {
            v2 = v8;
            goto continue_b8;
        }
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v2 = v8;
            goto continue_b8;
        }
        v10 = v7->f0x0_64;
        if (v10 == 0) {
            v2 = v8;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_14469f9e0)(v1, v10 + v8 * v7->f0x8_32,   &v2);
        }
    continue_b8:
        v4 = v4 + 1;
        v5 = ((char *)(v5)) + 40;
    } while ((uint64_t)v3 != v4);
    return v2;
}

uint64_t sub_14469f970(void *a1)
{
    return ((uint64_t)(sub_14469f9e0(((struct class_146661500 *)(((char *)(a1)) + 32)))).reg[0]);
}

int32_t sub_14469f980(struct s_14469f980_0 *a1, uint64_t a2, uint128_t a3)
{
    a1->f0x18_64 = a2;
    a1->f0x40_64 = a2;
    return sub_1453085b0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 32)), a3);
}

int32_t class_146662d60::vf10()
{
    return sub_14469f9c0(this->f0x28_32);
}

void *sub_14469f9b0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x72b66137;
    return a2;
}

int32_t sub_14469f9c0(uint32_t a1)
{
    return a1 != 0 ? (a1 != 1 ? (uint32_t)0 : 69) : 12;
}

__regs_t sub_14469f9e0(struct s_14469f9e0_0 *a1)
{
    uint64_t rdx;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x30_64;
    v2 = *(uint64_u *)(((char *)(v1)) + (uint64_t)a1->f0x8_32 * 48 + 24);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return __regs(  v2,   xmm0);
    }
    __indirect_jump(v2,   v2,   a1,   rdx,   v1,   r9,   r10,   r11);
}

int32_t class_146661530::vf5()
{
    this->f0x48_32 = *(uint32_u *)&g_14abbef40;
    return sub_145309ff0(((struct s_14012eab0_0 *)(this)), 1);
}

struct class_146662c80 *sub_14469fa20(struct class_146662c80 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->vt = ((struct class_146662c80_vtbl *)((void *)&g_146662c80));
    a1->f0x2c_32 = 0;
    v1 = a1->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56);
    }
    return a1;
}

uint64_t sub_14469fa80(struct s_14469fa80_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v15, *v28;
    uint64_t v2, v3, v5, v6, v14, v16, v18, v19, v27, v29, v31, v32, v40;
    int32_t v4, v17, v30;
    struct s_14469fa80_32 *v7, *v20, *v33;
    uint32_t v8, v10, v11, v12, v13, v21, v23, v24, v25, v26, v34, v36, v37, v38, v39;
    struct s_14469fa80_35 *v9;
    struct s_14469fa80_34 *v22;
    struct s_14469fa80_33 *v35;

    if (a3 == 2) {
        v1 = (void *)a1->f0x30_64;
        v2 = (uint64_t)a2 * 48;
        if (*(uint64_u *)(((char *)(v1)) + v2 + 40) == 0) {
            v3 = *(uint64_u *)(((char *)(v1)) + v2 + 16);
            if (v3 == 0) {
                return 0;
            }
            return ((fn_t)v3)(a1);
        }
        v4 = *(uint32_u *)(a1->f0x20_64 + 7320);
        if (v4 < 1) {
            v3 = *(uint64_u *)(((char *)(v1)) + v2 + 16);
            if (v3 == 0) {
                return 0;
            }
            return ((fn_t)v3)(a1);
        }
        v5 = 0;
        v6 = 5336;
        do {
            v7 = (struct s_14469fa80_32 *)a1->f0x20_64;
            if (v5 >= v7->f0x1c98_32) goto continue_b36;
            v8 = *(uint32_u *)(((char *)((void *)v7)) + v6);
            if (v8 == 0x1ffff) goto continue_b36;
            v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            v12 = ~v11 & v9->f0x30_32;
            if (v12 != 0) goto continue_b36;
            v13 = v11 & 0x7fe0000;
            if (v13 != (v8 & 0xfffe0000)) goto continue_b36;
            v14 = v9->f0x0_64;
            if (v14 != 0) {
                ((fn_t)*(uint64_u *)(a1->f0x30_64 + v2 + 40))(a1, v14 + v10 * v9->f0x8_32, v13, v12);
            }
        continue_b36:
            v5 = v5 + 1;
            v6 = v6 + 40;
        } while ((uint64_t)v4 != v5);
        v1 = (void *)a1->f0x30_64;
        v3 = *(uint64_u *)(((char *)(v1)) + v2 + 16);
    } else if (a3 == 1) {
        v15 = (void *)a1->f0x30_64;
        v16 = (uint64_t)a2 * 48;
        if (*(uint64_u *)(((char *)(v15)) + v16 + 32) == 0) {
            v3 = *(uint64_u *)(((char *)(v15)) + v16 + 8);
            if (v3 == 0) {
                return 0;
            }
            return ((fn_t)v3)(a1);
        }
        v17 = *(uint32_u *)(a1->f0x20_64 + 7320);
        if (v17 < 1) {
            v3 = *(uint64_u *)(((char *)(v15)) + v16 + 8);
            if (v3 == 0) {
                return 0;
            }
            return ((fn_t)v3)(a1);
        }
        v18 = 0;
        v19 = 5336;
        do {
            v20 = (struct s_14469fa80_32 *)a1->f0x20_64;
            if (v18 >= v20->f0x1c98_32) goto continue_b24;
            v21 = *(uint32_u *)(((char *)((void *)v20)) + v19);
            if (v21 == 0x1ffff) goto continue_b24;
            v22 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v23 = v21 & 0x1ffff;
            v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
            v25 = ~v24 & v22->f0x30_32;
            if (v25 != 0) goto continue_b24;
            v26 = v24 & 0x7fe0000;
            if (v26 != (v21 & 0xfffe0000)) goto continue_b24;
            v27 = v22->f0x0_64;
            if (v27 != 0) {
                ((fn_t)*(uint64_u *)(a1->f0x30_64 + v16 + 32))(a1, v27 + v23 * v22->f0x8_32, v26, v25);
            }
        continue_b24:
            v18 = v18 + 1;
            v19 = v19 + 40;
        } while ((uint64_t)v17 != v18);
        v15 = (void *)a1->f0x30_64;
        v3 = *(uint64_u *)(((char *)(v15)) + v16 + 8);
    } else {
        if (a3 != 0) {
            return 0;
        }
        v28 = (void *)a1->f0x30_64;
        v29 = (uint64_t)a2 * 48;
        if (*(uint64_u *)(((char *)(v28)) + v29 + 24) == 0) {
            v3 = *(uint64_u *)(((char *)(v28)) + v29);
            if (v3 == 0) {
                return 0;
            }
            return ((fn_t)v3)(a1);
        }
        v30 = *(uint32_u *)(a1->f0x20_64 + 7320);
        if (v30 < 1) {
            v3 = *(uint64_u *)(((char *)(v28)) + v29);
            if (v3 == 0) {
                return 0;
            }
            return ((fn_t)v3)(a1);
        }
        v31 = 0;
        v32 = 5336;
        do {
            v33 = (struct s_14469fa80_32 *)a1->f0x20_64;
            if (v31 >= v33->f0x1c98_32) goto continue_b12;
            v34 = *(uint32_u *)(((char *)((void *)v33)) + v32);
            if (v34 == 0x1ffff) goto continue_b12;
            v35 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v36 = v34 & 0x1ffff;
            v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
            v38 = ~v37 & v35->f0x30_32;
            if (v38 != 0) goto continue_b12;
            v39 = v37 & 0x7fe0000;
            if (v39 != (v34 & 0xfffe0000)) goto continue_b12;
            v40 = v35->f0x0_64;
            if (v40 != 0) {
                ((fn_t)*(uint64_u *)(a1->f0x30_64 + v29 + 24))(a1, v40 + v36 * v35->f0x8_32, v39, v38);
            }
        continue_b12:
            v31 = v31 + 1;
            v32 = v32 + 40;
        } while ((uint64_t)v30 != v31);
        v28 = (void *)a1->f0x30_64;
        v3 = *(uint64_u *)(((char *)(v28)) + v29);
    }
    if (v3 == 0) {
        return 0;
    }
    return ((fn_t)v3)(a1);
}

struct class_146661530 *class_146661530::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146661530_vtbl *)((void *)&g_146661530));
    this->f0x3c_32 = 0;
    v1 = this->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->vt = ((struct class_146661530_vtbl *)((void *)&g_146662c80));
    this->f0x2c_32 = 0;
    v2 = this->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void sub_14469fd70(uint64_t a1, struct s_1452da260_0 *a2)
{
    sub_140d00480(a2, 12); return;
}

int32_t sub_14469fd80(struct s_14469fd80_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 > a1->f0x48_32 + 1200) {
        a1->f0x48_32 = v1;
        if ((uint8_t)sub_14159f850(*(uint32_u *)(a1->f0x20_64 + 7320)) != 0) {
            sub_145309ff0(a1, 1);
        }
    }
    return 0;
}

void sub_14469fdd0(struct s_14469fdd0_0 *a1, struct s_1452da260_0 *a2)
{
    a1->f0x4c_8 = 1;
    sub_140d00480(a2, 69); return;
}

void sub_14469fdf0(struct s_14469fdf0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v7;
    void *v4, *v6;
    uint64_t v5;

    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)a1->f0x40_64;
        v5 = v2;
        v6 = ((char *)(v4)) + (v5 << 3);
        if (*(uint64_u *)v6 == a2) {
            v7 = v3 - 1;
            if (v7 != v2) {
                *(uint64_u *)v6 = *(uint64_u *)(((char *)(v4)) + ((uint64_t)v7 << 3));
                v5 = a1->f0x3c_32 - 1;
            }
            a1->f0x3c_32 = v5;
            v3 = v5;
        } else {
            v2 = v2 + 1;
        }
    } while (v2 < v3);
    return;
}

int32_t sub_14469fe40(struct s_14469fe40_0 *a1)
{
    a1->f0x4c_8 = 1;
    return 0;
}

int32_t sub_14469fe50(struct s_14469fe50_0 *a1)
{
    uint32_t v1;

    sub_14469fe80(((struct s_14469fe80_0 *)(a1)));
    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 > a1->f0x48_32 + 1200) {
        a1->f0x48_32 = v1;
    }
    return 0;
}

void sub_14469fe80(struct s_14469fe80_0 *a1)
{
    if (a1->f0x4c_8 == 1) {
        sub_142e833e0(((struct s_142e833e0_0 *)(a1->f0x20_64)));
        sub_142e834d0(((struct s_140068730_0 *)(a1->f0x20_64)));
        a1->f0x4c_8 = 0;
    }
    return;
}

struct class_146662bd0 *class_146662bd0::ctor(uint32_t a2)
{
    uint64_t v1, v4, v8, v10;
    struct s_14469feb0_32 *v2;
    int32_t v3, v5, v6, v7, v9;
    bool v11;

    this->vt = ((struct class_146662bd0_vtbl *)((void *)&g_146662bd0));
    this->f0x20_64 = (uint64_t)&g_146662c80;
    this->f0x4c_32 = 0;
    v1 = this->f0x50_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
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
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

uint64_t class_146662bd0::vf2(struct s_140068730_0 *a2)
{
    void *v1, *v5;
    uint64_t v2, v4, v10;
    int32_t v3;
    uint32_t v6, v8, v9;
    struct s_14469ffc0_32 *v7;

    this->f0x18_64 = (uint64_t)a2;
    this->f0x40_64 = (uint64_t)a2;
    v1 = ((char *)((void *)this)) + 32;
    v2 = ((struct class_146661500 *)((struct class_146661500 *)v1))->vf5();
    v3 = a2->f0x1c98_32;
    if (v3 < 1) {
        return v2;
    }
    v4 = 0;
    v5 = ((char *)((void *)a2)) + 5336;
    do {
        v2 = a2->f0x1c98_32;
        if (v4 >= v2) goto continue_b8;
        v6 = *(uint32_u *)v5;
        if (v6 == 0x1ffff) goto continue_b8;
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if (__builtin_expect(!!((~v9 & v7->f0x30_32) != 0), 0)) {
            v2 = v8;
            goto continue_b8;
        }
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v2 = v8;
            goto continue_b8;
        }
        v10 = v7->f0x0_64;
        if (v10 == 0) {
            v2 = v8;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_14469f9e0)(v1, v10 + v8 * v7->f0x8_32,   &v2);
        }
    continue_b8:
        v4 = v4 + 1;
        v5 = ((char *)(v5)) + 40;
    } while ((uint64_t)v3 != v4);
    return v2;
}

struct s_1446a0080_16 *sub_1446a0080(uint64_t a1, uint64_t a2, struct s_1446a0080_2 *a3)
{
    struct s_1446a0080_16 *v1;

    v1 = (struct s_1446a0080_16 *)sub_144eda820(a3->f0x9c_32);
    v1->f0x11_8 = v1->f0x11_8 & 0xfb;
    return v1;
}

int32_t class_146662bd0::vf10()
{
    return sub_1446a00c0(this->f0x28_32);
}

void *sub_1446a00b0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x367c9e8a;
    return a2;
}

int32_t sub_1446a00c0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 2) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_146663394 + ((uint64_t)a1 << 2));
    }
    return v1;
}

int32_t class_146661500::vf5()
{
    struct s_142e843d0_0 *v1;
    uint64_t v2;
    struct class_146663320 *v3;
    uint8_t local_58[64];

    v1 = (struct s_142e843d0_0 *)this->f0x20_64;
    *(ptr_u *)local_58 = (void *)&g_146663320;
    *(ptr_u *)&local_58[56] = local_58;
    v2 = sub_142e843d0(v1, ((struct class_146663320 *)(local_58)));
    v3 = ((struct class_146663320 *)(*(ptr_u *)&local_58[56]));
    if (v3 != NULL) {
        v3->vt->vf4(v3, (void *)v3 != local_58);
    }
    return sub_145309ff0(((struct s_14012eab0_0 *)(this)), (uint8_t)v2);
}

struct class_146663320 *sub_1446a0140(uint64_t a1, struct class_146663320 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146663320_vtbl *)((void *)&g_146663320));
    }
    return a2;
}

int8_t class_146663320__vf2(uint64_t a1, struct s_1450a0e20_0 *a2)
{
    return sub_1450a0e20(a2, 0);
}

struct s_1446a0170_16 *sub_1446a0170(uint64_t a1, struct s_1446a0170_1 *a2)
{
    struct s_1446a0170_16 *v1;

    sub_140d00480(a2, 44);
    v1 = (struct s_1446a0170_16 *)sub_144eda820(a2->f0x9c_32);
    v1->f0x11_8 = v1->f0x11_8 | 4;
    return v1;
}

int32_t sub_1446a01a0(struct s_1446a01a0_0 *a1)
{
    struct s_142e843d0_0 *v1;
    uint64_t v2;
    struct class_146663320 *v3;
    struct s_1446a01a0_32 *v4;
    uint8_t local_58[64];

    v1 = (struct s_142e843d0_0 *)a1->f0x20_64;
    *(ptr_u *)local_58 = (void *)&g_146663320;
    *(ptr_u *)&local_58[56] = local_58;
    v2 = sub_142e843d0(v1, ((struct class_146663320 *)(local_58)));
    v3 = ((struct class_146663320 *)(*(ptr_u *)&local_58[56]));
    if (v3 != NULL) {
        v3->vt->vf4(v3, (void *)v3 != local_58);
    }
    if ((uint8_t)v2 != 0) {
        sub_145309ff0(a1, 1);
    }
    v4 = ((struct s_1446a01a0_32 *)(*(ptr_u *)&g_149e40e48));
    v4->f0x4_64 = v4->f0x4_64 | 0x100000001;
    if (2.0f > v4->f0x10_f32) {
        v4->f0x10_32 = 0x40000000;
    }
    return 0;
}

struct s_1446a0230_16 *sub_1446a0230(struct s_1446a0230_0 *a1, struct s_1446a0230_1 *a2)
{
    uint64_t v1;
    struct s_1446a0230_16 *v2;

    sub_140d00480(a2, 44);
    if (3.0f > a1->f0x10_f32) {
        if ((uint8_t)sub_1450a0e20(a2, 0) == 0) {
            v1 = sub_14526f780(a2->f0x9c_32) + 5408;
            *(uint8_t *)v1 = *(uint8_t *)v1 | 0x10;
        }
    }
    v2 = (struct s_1446a0230_16 *)sub_144eda820(a2->f0x9c_32);
    v2->f0x11_8 = v2->f0x11_8 | 4;
    return v2;
}

int32_t sub_1446a0290(struct s_1446a0290_0 *a1)
{
    struct s_142e844a0_0 *v1;
    uint64_t v2;
    struct class_146663350 *v3;
    uint8_t local_58[64];

    if (!(a1->f0x10_f32 > 5.0f)) {
        return 0;
    }
    v1 = (struct s_142e844a0_0 *)a1->f0x20_64;
    *(ptr_u *)local_58 = (void *)&g_146663350;
    *(ptr_u *)&local_58[56] = local_58;
    v2 = sub_142e844a0(v1, ((struct class_146663350 *)(local_58)));
    v3 = ((struct class_146663350 *)(*(ptr_u *)&local_58[56]));
    if (v3 != NULL) {
        v3->vt->vf4(v3, (void *)v3 != local_58);
    }
    if ((uint8_t)v2 != 0) {
        sub_145309ff0(a1, 2);
    }
    return 0;
}

struct s_1446a0300_16 *sub_1446a0300(uint64_t a1, struct s_1446a0300_1 *a2)
{
    struct s_1446a0300_16 *v1;

    sub_140d00480(a2, 45);
    v1 = (struct s_1446a0300_16 *)sub_144eda820(a2->f0x9c_32);
    v1->f0x11_8 = v1->f0x11_8 | 4;
    return v1;
}

struct class_146663350 *sub_1446a0330(uint64_t a1, struct class_146663350 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146663350_vtbl *)((void *)&g_146663350));
    }
    return a2;
}

int32_t class_146663350__vf2(uint64_t a1, struct s_1446a0350_1 *a2)
{
    return sub_1446a0360(a2->f0x9c_32);
}

int32_t sub_1446a0360(uint32_t a1)
{
    struct s_1405bb7f0_0 *v1, *v2;

    v1 = (struct s_1405bb7f0_0 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1) + 1616))), 434);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_1405bb7f0_0 *)sub_1405bb7f0(v1, 1);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

void *sub_1446a03a0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2b06b04e;
    return a2;
}

uint64_t class_1466612b0::vf7(struct class_14638e010 *a2, uint128_t a3)
{
    return ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->vf7(a2, a3);
}

void class_1466612b0__vf9(uint64_t a1, uint64_t a2, void *a3)
{
    sub_14101ec80(a3, 0x458d413c, 10.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0x505defaf, 10.0f, 5000, 1, 0, 0, 0);
    return;
}

void *class_1466612b0__vf13(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xedd3f611;
    return a2;
}

struct class_146661580 *class_146661580::vf0(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v10, v14, v16;
    struct s_1452e2b10_0 *v7;
    struct s_1446a0450_32 *v8;
    int32_t v9, v11, v12, v13, v15;
    bool v17;

    this->vt = ((struct class_146661580_vtbl *)((void *)&g_146661580));
    v1 = this->f0x69a_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x690_64;
        v3 = (uint32_t)v1 << 5;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            v6 = ((char *)(v5)) + 8;
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
            if (v7 != NULL) {
                sub_1452e2b10(v7, *(uint16_u *)v5);
            }
            *(uint64_u *)v6 = 0;
            v4 = v4 + 32;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    ((struct class_146205310 *)((struct class_146205310 *)((uint64_t)this + 32)))->dtor();
    if (a2 == 0) {
        return this;
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
    v9 = ((uint64_t)this - v8->f0x0_64) / v8->f0x8_32;
    v10 = v8->f0x20_64;
    v11 = ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0x7f000000) | v9) + 0x1000000;
    v12 = (v11 & 0x7f000000) != 0 ? v11 : (v9 & 0xffffff) | 0x1000000;
    v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
    v15 = v12 & 0x7f000000;
    v14 = v12 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v10 & 0xffffff) | v15;
        v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v10, ((v10 & 0xffffffff00000000) | v14) + 0x100000000);
        v17 = v10 == v16;
        if (v10 != v16) {
            v10 = v17 ? v10 : v16;
        } else {
            break;
        }
    }
    if (v8->f0x18_64 != 0) {
        sub_140189080(v8, this);
    }
    return this;
}
