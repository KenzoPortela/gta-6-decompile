#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1444313c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"

void sub_1444313c0(struct s_1444313c0_0 *a1, struct s_1444313c0_1 *a2, uint16_t a3, uint128_t a4, uint16_t a5)
{
    uint16_t v1;
    void *v2, *v12;
    struct s_1444313c0_33 *v3;
    uint128_t v4, v5, v7, v9, v10, v11, v13, v14, v15, v16;
    uint64_t v6;
    struct s_1444313c0_32 *v8;
    v256_t v17, v18, v19;

    v1 = a5;
    v2 = ((char *)((void *)a1)) + 256;
    v3 = ((struct s_140096f50_49 *)(*(ptr_u *)(a2->f0x0_64 + 64)));
    v4 = *(uint128_u *)(((char *)((void *)v3)) + 144);
    v5 = *(uint128_u *)(((char *)((void *)v3)) + 160);
    v6 = v3->f0xb0_64 + (uint64_t)a3 * 6;
    v7 = insert128((uint128_t)*(uint32_u *)v6, *(uint16_u *)(v6 + 4), 32, 16);
    *(uint128_t *)&a1->f0x170_32 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v7, v7, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v4, v4, 0, 1, 2, 0)), v_fconvert32to64x4(v_shuffle32x4(v5, v5, 0, 1, 2, 0))));
    a1->f0x180_32 = a4;
    ((struct class_14667b950 *)((struct class_14667b950 *)v2))->ctor(a4);
    a1->f0x112_16 = v1;
    v8 = (struct s_1444313c0_32 *)a2->f0x0_64;
    v9 = a1->f0x170_32;
    v10 = a1->f0x174_32;
    v11 = a1->f0x178_32;
    v12 = (void *)a2->f0x8_64;
    v13 = *(uint128_t *)v8;
    v14 = *(uint128_t *)(((char *)((void *)v8)) + 16);
    v15 = *(uint128_t *)(((char *)((void *)v8)) + 32);
    v16 = v_fmuladd32x4(v13, v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v8)) + 48));
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v13;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v14;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v15;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_fmuladd32x4(v15, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v16));
    a1->f0x60_64 = (uint64_t)v2;
    a1->f0x2c_32 = (uint16_t)(v13 >> 96);
    a1->f0x3c_32 = v1;
    a1->f0x4c_32 = (uint32_t)(v15 >> 96) & 1;
    *(uint128_u *)(((char *)((void *)a1)) + 104) = v_eq32x4(v13, v13);
    a1->f0x78_64 = (uint64_t)v3;
    a1->f0x5c_32 = 0xbf800000;
    v17 = *(v256_u *)v12;
    v18 = *(v256_u *)(((char *)(v12)) + 32);
    v19 = *(v256_u *)(((char *)(v12)) + 64);
    *(v256_u *)(((char *)((void *)a1)) + 224) = *(v256_u *)(((char *)(v12)) + 96);
    *(v256_u *)(((char *)((void *)a1)) + 192) = v19;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v18;
    *(v256_u *)(((char *)((void *)a1)) + 128) = v17;
    return;
}
