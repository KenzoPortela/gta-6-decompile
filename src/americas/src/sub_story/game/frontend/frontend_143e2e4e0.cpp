#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2e4e0.h"
#include "americas/src/sub_story/game/task/ai_141abc0e0.h"
#include "americas/src/sub_story/game/stats/stats_14209f200.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2e490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14655bb00 *class_14655bb00::vf3()
{
    struct class_14655bb00 *v1;
    uint16_t v2, v7, v28, v36, v46;
    uint64_t v3, v4, v6, v11, v12, v13, v15, v16, v25, v27, v29, v30, v31, v33, v35, v37, v38, v39, v41,
        v43, v47, v48, v49, v52;
    void *v5, *v8, *v17, *v26, *v32, *v34, *v40, *v42, *v50, *v51, *v53, *v56;
    v256_t v9, v10, v14, v18, v19, v20, v21, v22, v24, v44, v45, v54, v55;
    uint128_t v23;

    v1 = (struct class_14655bb00 *)sub_144f97130(200);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_14655bb00_vtbl *)((void *)&g_14655bb00));
    v1->f0x8_32 = this->f0x8_32;
    v1->f0x10_64 = 0;
    v1->f0x18_32 = 0;
    v2 = this->f0x18_16;
    if (v2 != 0) {
        v1->f0x18_16 = v2;
        v1->f0x1a_16 = v2;
        v3 = (uint32_t)v2 << 2;
        v4 = sub_144d9c140(4, v3);
        v1->f0x10_64 = v4;
        v5 = (void *)this->f0x10_64;
        v6 = 0;
        do {
            *(uint32_u *)(v4 + v6) = *(uint32_u *)(((char *)(v5)) + v6);
            v6 = v6 + 4;
        } while (v3 != v6);
    }
    v1->f0x20_64 = 0;
    v1->f0x28_32 = 0;
    v7 = this->f0x28_16;
    if (v7 != 0) {
        v1->f0x28_16 = v7;
        v1->f0x2a_16 = v7;
        v8 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
        v9 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v10 = v_eq32x8(v9, v9);
        v11 = (uint64_t)v7 + 0x3fffffffffffffff;
        v12 = v11 & 0x3fffffffffffffff;
        v13 = v12 - ((uint32_t)v11 & 7) + 8;
        v14 = or256(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v15 = 0;
        v16 = 0;
        do {
            v17 = ((char *)(v8)) + v15;
            v15 = v15 + 32;
            v18 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
            v19 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v17 + 24), (uint128_t)((uint64_t)v17 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v17 + 16), (uint128_t)((uint64_t)v17 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v17 + 8), (uint128_t)((uint64_t)v17 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)((uint64_t)v17 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v10);
            v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
            v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v10);
            v23 = (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20)));
            v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v8,   v16,   0,   trunc128_256(v24),   0,   extract128_256(v24, 128));
            v16 = v16 + 8;
        } while (v13 != v16);
        v1->f0x20_64 = (uint64_t)v8;
        v25 = (uint32_t)v7 << 2;
        v26 = (void *)this->f0x20_64;
        v27 = 0;
        do {
            *(uint32_u *)(((char *)(v8)) + v27) = *(uint32_u *)(((char *)(v26)) + v27);
            v27 = v27 + 4;
        } while (v25 != v27);
    }
    v1->f0x30_64 = 0;
    v1->f0x38_32 = 0;
    v28 = this->f0x38_16;
    if (v28 != 0) {
        v29 = (uint64_t)v28 << 3;
        v1->f0x38_16 = v28;
        v1->f0x3a_16 = v28;
        v30 = sub_144d9c140(8, v29);
        v31 = 0;
        do {
            v32 = (void *)(v30 + v31);
            if (v32 != NULL) {
                *(uint64_u *)v32 = 0;
            }
            v31 = v31 + 8;
        } while (v29 != v31);
        v1->f0x30_64 = v30;
        v33 = (uint32_t)v28 << 3;
        v34 = (void *)this->f0x30_64;
        v35 = 0;
        do {
            *(uint64_u *)(v30 + v35) = *(uint64_u *)(((char *)(v34)) + v35);
            v35 = v35 + 8;
        } while (v33 != v35);
    }
    v1->f0x40_64 = 0;
    v1->f0x48_32 = 0;
    v36 = this->f0x48_16;
    if (v36 != 0) {
        v37 = (uint64_t)v36 << 3;
        v1->f0x48_16 = v36;
        v1->f0x4a_16 = v36;
        v38 = sub_144d9c140(8, v37);
        v39 = 0;
        do {
            v40 = (void *)(v38 + v39);
            if (v40 != NULL) {
                *(uint64_u *)v40 = 0;
            }
            v39 = v39 + 8;
        } while (v37 != v39);
        v1->f0x40_64 = v38;
        v41 = (uint32_t)v36 << 3;
        v42 = (void *)this->f0x40_64;
        v43 = 0;
        do {
            *(uint64_u *)(v38 + v43) = *(uint64_u *)(((char *)(v42)) + v43);
            v43 = v43 + 8;
        } while (v41 != v43);
    }
    v1->f0x50_64 = 0;
    v1->f0x58_32 = 0;
    sub_14209f200(((struct s_14209f200_0 *)(((char *)((void *)v1)) + 80)), ((struct s_14209f200_1 *)(((char *)((void *)this)) + 80)));
    v44 = *(v256_u *)(((char *)((void *)this)) + 96);
    v45 = *(v256_u *)(((char *)((void *)this)) + 128);
    *(v256_u *)(((char *)((void *)v1)) + 144) = *(v256_u *)(((char *)((void *)this)) + 144);
    *(v256_u *)(((char *)((void *)v1)) + 128) = v45;
    *(v256_u *)(((char *)((void *)v1)) + 96) = v44;
    v1->f0xb0_64 = 0;
    v1->f0xb8_32 = 0;
    v46 = this->f0xb8_16;
    if (v46 == 0) {
        v1->f0xc0_32 = this->f0xc0_32;
        return v1;
    }
    v1->f0xb8_16 = v46;
    v1->f0xba_16 = v46;
    v47 = (uint64_t)((uint32_t)v46 << 4) * 5;
    v48 = sub_144d9c140(16, v47);
    v49 = 0;
    do {
        v50 = (void *)(v48 + v49);
        if (v50 != NULL) {
            sub_141abc0e0(((struct s_141abc0e0_0 *)(v50)));
        }
        v49 = v49 + 80;
    } while (v47 != v49);
    v1->f0xb0_64 = v48;
    v51 = (void *)this->f0xb0_64;
    v52 = 0;
    do {
        v53 = ((char *)(v51)) + v52;
        v54 = *(v256_u *)v53;
        v55 = *(v256_u *)(((char *)(v53)) + 32);
        v56 = (void *)(v48 + v52);
        *(v256_u *)(((char *)(v56)) + 48) = *(v256_u *)(((char *)(v53)) + 48);
        *(v256_u *)(((char *)(v56)) + 32) = v55;
        *(v256_u *)v56 = v54;
        v52 = v52 + 80;
    } while (v47 != v52);
    v1->f0xc0_32 = this->f0xc0_32;
    return v1;
}
