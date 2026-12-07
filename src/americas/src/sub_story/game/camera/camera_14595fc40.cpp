#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14595fc40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ae860.h"
#include "americas/src/sub_story/game/camera/camera_141c80690.h"
#include "americas/src/sub_story/game/stats/stats_141cb41e0.h"

struct class_1465af680 *class_1465af680::ctor(struct s_14595fc40_1 *a2)
{
    struct s_14595fc40_32 *v1;
    uint32_t v2, v3;
    uint128_t local_38;

    ((struct class_1465ae2f0 *)((struct class_1465ae2f0 *)this))->ctor(((struct s_141c80690_1 *)(a2)));
    this->vt = ((struct class_1465af680_vtbl *)((void *)&g_1465af680));
    this->f0x2d0_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 728) = 0;
    this->f0x2f0_64 = 127;
    this->f0x2e8_64 = 0xffffffff00000000;
    this->f0x2f8_32 = 0;
    this->f0x304_32 = 1000;
    *(v256_u *)(((char *)((void *)this)) + 776) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 792) = v256(0, 0, 0, 0);
    this->f0x340_64 = 0xffffffff;
    this->f0x348_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 848) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 872) = v256(0, 0, 0, 0);
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 912)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 940)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 968)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 996)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1024)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1052)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1080)));
    this->f0x454_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 1112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1128) = v256(0, 0, 0, 0);
    this->f0x488_64 = 0xffffffffffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 1168) = 0;
    this->f0x4a0_8 = 0;
    this->f0x4a1_8 = this->f0x4a1_8 & 0xfe;
    sub_14595fe20(this);
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_38)), ((struct s_140481920_32 *)(*(uint64_u *)(this->f0x2d0_64 + 128))));
    v1 = (struct s_14595fc40_32 *)this->f0x480_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)this)) + 1144) = local_38;
    return this;
}

struct class_1465ae2f0 *class_1465ae2f0::ctor(struct s_141c80690_1 *a2)
{
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->ctor(a2);
    this->vt = ((struct class_1465ae2f0_vtbl *)((void *)&g_1465ae2f0));
    this->f0x2c0_8 = 0;
    this->f0x2c4_32 = 0;
    return this;
}

void sub_14595fe20(struct class_1465af680 *a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    struct s_14595fe20_32 *v1;
    uint16_t v2;
    v256_t v3, v6, v7, v15, v16, v17, v18, v19, v20, v22, v23;
    uint64_t v4, v5, v12;
    uint128_t v8, v9, v10, v11, v13, v14, v21;

    a1->f0x30c_32 = 0;
    v1 = (struct s_14595fe20_32 *)a1->f0x2d0_64;
    v2 = v1->f0x40_16;
    if (v2 == 0 || v1->f0xd8_8 != 1) {
        return;
    }
    if (a1->f0x308_32 < v2) {
        sub_140054850(((struct s_140054850_0 *)(((char *)((void *)a1)) + 776)), v2);
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    a1->f0x30c_32 = v2;
    v3 = concat256_128(ymm5h, xmm5);
    v4 = a1->f0x310_64;
    v5 = ((uint32_t)v2 + 7) & 0xfffffff8;
    v6 = zext256_64((uint64_t)v2 - 1);
    v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v8 = u128(0x1, 0x0);
    v9 = u128(0x3, 0x2);
    v10 = u128(0x5, 0x4);
    v11 = u128(0x7, 0x6);
    v12 = 0;
    v13 = u128(0x300000002, 0x100000000);
    v14 = u128(0x700000006, 0x500000004);
    do {
        v15 = concat256_128(v9, v8);
        v16 = concat256_128(v11, v10);
        v17 = v_add64x4(v15, v256(0x8, 0x8, 0x8, 0x8));
        v18 = v_add64x4(v16, v256(0x8, 0x8, 0x8, 0x8));
        v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
        v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v_eq32x8(v3, v3));
        v21 = ((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20));
        v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v4,   v12,   v13,   trunc128_256(v22),   v14,   extract128_256(v22, 128));
        v12 = v12 + 8;
        v23 = v_add32x8(concat256_128(v14, v13), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v8 = trunc128_256(v17);
        v9 = extract128_256(v17, 128);
        v10 = trunc128_256(v18);
        v11 = extract128_256(v18, 128);
        v13 = trunc128_256(v23);
        v14 = extract128_256(v23, 128);
    } while (v5 != v12);
    return;
}
