#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141347ba0.h"
#include "americas/src/sub_story/game/task/ai_1402b5a80.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"

uint64_t class_1466861c0::vf43()
{
    ((struct class_146685fb0 *)((struct class_146685fb0 *)this))->vf43();
    return ((struct class_146688960 *)((struct class_146688960 *)((uint64_t)this + 448)))->vf5();
}

uint64_t class_146688960::vf5()
{
    sub_141347ce0(*(uint64_u *)(this->f0x8_64 + 688), ((char *)((void *)this)) + 416, ((char *)((void *)this)) + 596);
    return ((uint64_t (*)(FD_ANYARGS))sub_140a21bd0)(((char *)((void *)this)) + 832, __noarg);
}

void class_146685fb0::vf43()
{
    void *v1, *v2;

    v1 = (void *)this->f0x128_64;
    if (v1 != NULL) {
        VCALL(v1, 5)(v1);
    }
    v2 = (void *)this->f0x110_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 5)(v2); return;
    }
    return;
}

int32_t sub_141347c70(struct s_141347c70_0 *a1, uint64_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    a1->f0x18_64 = a2;
    v1 = a1->f0x24_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x28_64 + (v2 << 3));
        if (v4 != NULL) {
            VCALL(v4, 5)(v4);
            v3 = a1->f0x24_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return v3;
}

uint64_t class_1465372b0::vf5(uint64_t a2)
{
    uint64_t v1;

    v1 = sub_140a21bd0(((char *)((void *)this)) + 32);
    this->f0x18_64 = a2;
    return v1;
}

void sub_141347ce0(uint64_t a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v10, v12, v29;
    v256_t v7, v8, v9, v16, v17, v18, v20, v23, v28, v30, v31, v34;
    uint128_t v11, v13, v14, v15, v19, v21, v22, v24, v25, v26, v27, v32, v33, v35, v36;

    v1 = (uint32_t)a1 << 7;
    v2 = (uint32_t)a1 << 8;
    v3 = (uint32_t)a1 << 6;
    v4 = (uint32_t)a1 >> 2;
    v5 = (uint32_t)a1 >> 16;
    v6 = (uint32_t)a1 >> 22;
    v7 = v_shuffle64x4(zext256_64(a1), zext256_64(a1), 0, 0, 0, 0);
    v8 = v_lshrv64x4(v7, *(v256_u *)&g_146181a80);
    v9 = v_lshrv64x4(v7, *(v256_u *)&g_146181aa0);
    v10 = (uint32_t)a1 >> 3;
    v11 = insert128((uint128_t)(uint32_t)(a1 >> 9), (uint32_t)a1 >> 8, 32, 32);
    v12 = (uint32_t)a1 << 11;
    v13 = insert128(insert128(insert128((uint128_t)((uint32_t)a1 << 23), *(uint32_u *)a2, 32, 32), v3, 64, 32), v2, 96, 32);
    __unknown("unlifted vpermd",   trunc128_256(v8),   u128(0x200000000, 0x0),   extract128_256(v8, 128),   u128(0x6, 0x4),   &v14,   &v15);
    v16 = v_shuffle32x8(concat256_128(v14, v15), zext256_128(v11), 8, 9, 2, 3, 4, 5, 6, 7);
    v17 = zext256_32((uint32_t)a1);
    v18 = v_shuffle32x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0);
    v19 = v_shuffle32x4(trunc128_256(v9), extract128_256(v9, 128), 0, 2, 4, 6);
    v20 = and256(concat256_128(insert128(insert128(insert128((uint128_t)v1, v2, 32, 32), v3, 64, 32), v4, 96, 32), v13), *(v256_u *)&g_146181ae0);
    __unknown("unlifted vpermd",   trunc128_256(v16),   u128(0x300000002, 0x100000000),   extract128_256(v16, 128),   u128(0x6, 0x300000004),   &v21,   &v22);
    v23 = or256(v20, and256(v_shuffle32x8(concat256_128(v21, v22), concat256_128(v19, trunc128_256(v18)), 0, 1, 2, 3, 4, 5, 6, 15), *(v256_u *)&g_146181ac0));
    __unknown("unlifted vpermd",   v19,   u128(0x200000001, 0x0),   0,   0x300000000,   &v24,   &v25);
    v26 = trunc128_256(v23) | extract128_256(v23, 128);
    v27 = v26 | v_shuffle32x4(v26, v26, 2, 3, 2, 3);
    *(uint32_u *)a2 = (uint32_t)v27 | (uint32_t)v_shuffle32x4(v27, v27, 1, 1, 1, 1);
    v28 = and256(concat256_128(v_shuffle32x4(v_shlv32x4(trunc128_256(v18), u128(0xb00000004, 0x1200000003)), v_lshrv32x4(trunc128_256(v18), u128(0xb00000004, 0x1200000003)), 0, 5, 2, 7), insert128(insert128(insert128((uint128_t)v10, (uint32_t)a1, 32, 32), v12, 64, 32), v5, 96, 32)), *(v256_u *)&g_146181b00);
    v29 = (((uint32_t)a1 & 8) << 18) | (*(uint32_u *)a3 & 0x9990033f);
    v30 = zext256_32((uint32_t)(a1 >> 24));
    v31 = v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(concat256_128(v24, v25), zext256_32(v6), 8, 1, 2, 3, 4, 5, 6, 7), v_shuffle32x8(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shl32x8(v18, 8), 0, 1, 2, 3, 4, 5, 6, 15);
    __unknown("unlifted vpermd",   trunc128_256(v31),   u128(0x300000002, 0x100000000),   extract128_256(v31, 128),   u128(0x700000006, 0x500000002),   &v32,   &v33);
    v34 = or256(v28, and256(concat256_128(v32, v33), *(v256_u *)&g_146181b20));
    v35 = trunc128_256(v34) | extract128_256(v34, 128);
    v36 = v35 | v_shuffle32x4(v35, v35, 2, 3, 2, 3);
    *(uint32_u *)a3 = ((uint32_t)(v36 | v_shuffle32x4(v36, v36, 1, 1, 1, 1)) | v29) ^ 0x1000;
    return;
}
