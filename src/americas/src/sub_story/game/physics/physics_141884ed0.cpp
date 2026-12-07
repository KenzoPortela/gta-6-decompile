#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141884ed0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/physics/physics_1416aac30.h"
#include "americas/src/sub_story/game/renderer/renderer_141805410.h"
#include "americas/src/sub_story/game/peds/peds_1418056d0.h"
#include "americas/src/sub_story/game/physics/physics_141885350.h"

struct class_146545c08 *class_146545c08::ctor()
{
    uint32_t v1, v4, v7, v17, v25, v33, v41, v49;
    uint64_t v2, v3, v5, v6;
    uint128_t v8, v9, v15, v23, v31, v39, v47, v55;
    v256_t v10, v11, v12, v13, v14, v16, v18, v19, v20, v21, v22, v24, v26, v27, v28, v29, v30, v32, v34,
        v35, v36, v37, v38, v40, v42, v43, v44, v45, v46, v48, v50, v51, v52, v53, v54, v56;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_146545c08_vtbl *)((void *)&g_146545c08));
    this->f0x30_64 = 6;
    this->f0x3a0_64 = 6;
    this->f0x5f0_64 = 6;
    this->f0x660_64 = 6;
    memset(((char *)((void *)this)) + 1936, 0, 664);
    this->f0x7c8_32 = 6;
    this->f0xa20_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2576) = 0;
    this->f0x798_64 = (uint64_t)&g_146546910;
    ((struct class_146559660 *)((struct class_146559660 *)((uint64_t)this + 2608)))->ctor();
    *(uint64_u *)(((char *)((void *)this)) + 3328) = 0x4974240000000000;
    *(uint64_u *)(((char *)((void *)this)) + 3336) = 6;
    this->f0xda0_32 = 0;
    v1 = this->f0x5f4_32;
    if (v1 > 5) {
        this->f0x5f4_32 = 6;
        v2 = 3344;
    } else {
        v3 = (uint64_t)v1 << 4;
        memset(((char *)((void *)this)) + v3 + 1528, 0, 1616 - (uint64_t)((uint32_t)v3 + 1520));
        v4 = this->f0xd0c_32;
        this->f0x5f4_32 = 6;
        if (v4 > 5) {
            if (v4 == 6) goto L_b4;
            v5 = (uint64_t)v4 * 24 - 144;
            v6 = 0;
            do {
                *(uint64_u *)(((char *)((void *)this)) + v6 + 3488) = 4;
                v6 = v6 + 24;
            } while (v5 != v6);
            goto L_b4;
        }
        v2 = (uint64_t)v4 * 24 + 3344;
    }
    do {
        *(uint64_u *)(((char *)((void *)this)) + v2) = 4;
        v2 = v2 + 24;
    } while (v2 != 3488);
L_b4:
    this->f0xd0c_32 = 6;
    v7 = this->f0xd14_32;
    if (v7 > 3) {
        v8 = __clobbered_xmm2;
        v9 = __clobbered_ymm2h;
    } else {
        v10 = concat256_128(__clobbered_ymm2h, __clobbered_xmm2);
        v11 = zext256_32((20 - (uint32_t)(((uint64_t)v7 << 2) + 8)) >> 2);
        v12 = v_shuffle64x4(v11, v11, 0, 0, 0, 0);
        v13 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v12, *(v256_u *)&g_14615b2c0)), v_truncsats32to16x8(xor256(v_slt64x4(v12, v256(0x3, 0x2, 0x1, 0x0)), v_eq32x8(v10, v10))));
        v14 = v_shuffle64x4(v13, v13, 0, 2, 1, 3);
        v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
        v16 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v15, v15, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v7,   this,   trunc128_256(v16),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v16, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
        v8 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
        v9 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
    }
    this->f0xd14_32 = 4;
    v17 = this->f0xd2c_32;
    if (v17 <= 3) {
        v18 = concat256_128(v9, v8);
        v19 = zext256_32((20 - (uint32_t)(((uint64_t)v17 << 2) + 8)) >> 2);
        v20 = v_shuffle64x4(v19, v19, 0, 0, 0, 0);
        v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v20, *(v256_u *)&g_14615b2c0)), v_truncsats32to16x8(xor256(v_slt64x4(v20, v256(0x3, 0x2, 0x1, 0x0)), v_eq32x8(v18, v18))));
        v22 = v_shuffle64x4(v21, v21, 0, 2, 1, 3);
        v23 = ((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22));
        v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v17,   this,   trunc128_256(v24),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v24, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
        v8 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
        v9 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
    }
    this->f0xd2c_32 = 4;
    v25 = this->f0xd44_32;
    if (v25 <= 3) {
        v26 = concat256_128(v9, v8);
        v27 = zext256_32((20 - (uint32_t)(((uint64_t)v25 << 2) + 8)) >> 2);
        v28 = v_shuffle64x4(v27, v27, 0, 0, 0, 0);
        v29 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v28, *(v256_u *)&g_14615b2c0)), v_truncsats32to16x8(xor256(v_slt64x4(v28, v256(0x3, 0x2, 0x1, 0x0)), v_eq32x8(v26, v26))));
        v30 = v_shuffle64x4(v29, v29, 0, 2, 1, 3);
        v31 = ((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30));
        v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v25,   this,   trunc128_256(v32),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v32, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
        v8 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
        v9 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
    }
    this->f0xd44_32 = 4;
    v33 = this->f0xd5c_32;
    if (v33 <= 3) {
        v34 = concat256_128(v9, v8);
        v35 = zext256_32((20 - (uint32_t)(((uint64_t)v33 << 2) + 8)) >> 2);
        v36 = v_shuffle64x4(v35, v35, 0, 0, 0, 0);
        v37 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v36, *(v256_u *)&g_14615b2c0)), v_truncsats32to16x8(xor256(v_slt64x4(v36, v256(0x3, 0x2, 0x1, 0x0)), v_eq32x8(v34, v34))));
        v38 = v_shuffle64x4(v37, v37, 0, 2, 1, 3);
        v39 = ((uint128_t)v_truncsats32to16x4(extract128_256(v38, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v38));
        v40 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v39, v39, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v33,   this,   trunc128_256(v40),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v40, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
        v8 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
        v9 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
    }
    this->f0xd5c_32 = 4;
    v41 = this->f0xd74_32;
    if (v41 <= 3) {
        v42 = concat256_128(v9, v8);
        v43 = zext256_32((20 - (uint32_t)(((uint64_t)v41 << 2) + 8)) >> 2);
        v44 = v_shuffle64x4(v43, v43, 0, 0, 0, 0);
        v45 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v44, *(v256_u *)&g_14615b2c0)), v_truncsats32to16x8(xor256(v_slt64x4(v44, v256(0x3, 0x2, 0x1, 0x0)), v_eq32x8(v42, v42))));
        v46 = v_shuffle64x4(v45, v45, 0, 2, 1, 3);
        v47 = ((uint128_t)v_truncsats32to16x4(extract128_256(v46, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v46));
        v48 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v47, v47, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v41,   this,   trunc128_256(v48),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v48, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
        v8 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
        v9 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
    }
    this->f0xd74_32 = 4;
    v49 = this->f0xd8c_32;
    if (v49 <= 3) {
        v50 = concat256_128(v9, v8);
        v51 = zext256_32((20 - (uint32_t)(((uint64_t)v49 << 2) + 8)) >> 2);
        v52 = v_shuffle64x4(v51, v51, 0, 0, 0, 0);
        v53 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v52, *(v256_u *)&g_14615b2c0)), v_truncsats32to16x8(xor256(v_slt64x4(v52, v256(0x3, 0x2, 0x1, 0x0)), v_eq32x8(v50, v50))));
        v54 = v_shuffle64x4(v53, v53, 0, 2, 1, 3);
        v55 = ((uint128_t)v_truncsats32to16x4(extract128_256(v54, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v54));
        v56 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v55, v55, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v49,   this,   trunc128_256(v56),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v56, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
    }
    this->f0xd8c_32 = 4;
    this->f0xda0_32 = 0x80000000;
    return this;
}
