#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e501d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144429970.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"

int32_t class_146602570::vf4(struct s_14004dc20_0 *a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    struct s_145e501d0_32 *v1;
    struct s_145e501d0_33 *v2;
    uint32_t v3;
    uint16_t v4;
    uint64_t v5, v6, v8, v9, v10, v14;
    v256_t v7, v11, v15, v16, v17, v18, v20, v23, v24, v25;
    uint128_t v12, v13, v19, v21, v22, v26, v27;

    v1 = (struct s_145e501d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145e501d0_33 *)sub_14534c940(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (uint32_t)sub_1439eaf70(v2->f0x10_8);
    if (v3 == 0) {
        return 0;
    }
    v4 = this->f0x20_16;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = this->f0x18_64;
        v7 = concat256_128(ymm4h, xmm4);
        v8 = (uint64_t)v4 + 0x3fffffffffffffff;
        v9 = v8 & 0x3fffffffffffffff;
        v10 = v9 - ((uint32_t)v8 & 7) + 8;
        v11 = or256(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v12 = 0;
        v13 = 0;
        v14 = 0;
        do {
            v15 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
            v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
            v17 = v_shuffle64x4(v16, v16, 0, 2, 1, 3);
            v18 = xor256(v17, v_eq32x8(v7, v7));
            v19 = ((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18));
            v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v6,   v14,   trunc128_256(v20),   extract128_256(v20, 128),   &v21,   &v22);
            v14 = v14 + 8;
            v23 = concat256_128(v13, v12);
            v24 = or256(v_shlv32x8(v256(0x100000001, 0x100000001, 0x100000001, 0x100000001), concat256_128(v21, v22)), v23);
            v12 = trunc128_256(v24);
            v13 = extract128_256(v24, 128);
        } while (v10 != v14);
        v25 = v_select32x8(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v23, v24);
        v26 = trunc128_256(v25) | extract128_256(v25, 128);
        v27 = v26 | v_shuffle32x4(v26, v26, 2, 3, 6, 7);
        v5 = (uint32_t)(v27 | v_shuffle32x4(v27, v27, 1, 1, 5, 5));
    }
    return (v5 & 0xffffffffffffff00) | (uint8_t)(((uint32_t)v5 & v3) != 0);
}
