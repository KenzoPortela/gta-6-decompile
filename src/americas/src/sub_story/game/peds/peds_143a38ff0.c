#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a38ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773ce0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

struct s_143a38ff0_0 *sub_143a38ff0(struct s_143a38ff0_0 *a1, struct s_143a38ff0_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v19, *v20;
    uint8_t v15, v17;
    uint32_t v16, v18, v21;

    v1 = (void *)a1 + 64;
    v2 = (void *)a2 + 64;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v1, *(uint128_u *)v2)) & 7) != 0) {
        *(uint128_t *)v1 = *(uint128_t *)v2;
    }
    v3 = (void *)a1 + 96;
    v4 = (void *)a2 + 96;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v3, *(uint128_u *)v4)) & 7) != 0) {
        *(uint128_t *)v3 = *(uint128_t *)v4;
    }
    v5 = (void *)a1 + 128;
    v6 = (void *)a2 + 128;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v5, *(uint128_u *)v6)) & 7) != 0) {
        *(uint128_t *)v5 = *(uint128_t *)v6;
    }
    v7 = (void *)a1 + 160;
    v8 = (void *)a2 + 160;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v7, *(uint128_u *)v8)) & 7) != 0) {
        *(uint128_t *)v7 = *(uint128_t *)v8;
    }
    v9 = (void *)a1 + 192;
    v10 = (void *)a2 + 192;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v9, *(uint128_u *)v10)) & 7) != 0) {
        *(uint128_t *)v9 = *(uint128_t *)v10;
    }
    v11 = (void *)a1 + 224;
    v12 = (void *)a2 + 224;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v11, *(uint128_u *)v12)) & 7) != 0) {
        *(uint128_t *)v11 = *(uint128_t *)v12;
    }
    v13 = (void *)a1 + 256;
    v14 = (void *)a2 + 256;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v13, *(uint128_u *)v14)) & 7) != 0) {
        *(uint128_t *)v13 = *(uint128_t *)v14;
    }
    sub_141773ce0((void *)a1 + 272, (void *)a2 + 272);
    a1->f0x13c_32 = a2->f0x13c_32;
    a1->f0x15c_32 = a2->f0x15c_32;
    a1->f0x17c_32 = a2->f0x17c_32;
    v15 = a2->f0x198_8;
    if (v15 != a1->f0x198_8) {
        a1->f0x198_8 = v15;
    }
    v16 = a2->f0x1b0_32;
    if (v16 != a1->f0x1b0_32) {
        a1->f0x1b0_32 = v16;
    }
    v17 = a2->f0x1c8_8;
    if (v17 != a1->f0x1c8_8) {
        a1->f0x1c8_8 = v17;
    }
    v18 = a2->f0x1e0_32;
    if (v18 != a1->f0x1e0_32) {
        a1->f0x1e0_32 = v18;
    }
    v19 = (void *)a1 + 512;
    v20 = (void *)a2 + 512;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v19, *(uint128_u *)v20)) & 7) != 0) {
        *(uint128_t *)v19 = *(uint128_t *)v20;
    }
    sub_1453c60b0((void *)a1 + 528, (void *)a2 + 528);
    v21 = a2->f0x238_32;
    if (v21 != a1->f0x238_32) {
        a1->f0x238_32 = v21;
    }
    *(v256_u *)((void *)a1 + 576) = *(v256_u *)((void *)a2 + 576);
    return a1;
}
