#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451c95c0.h"
#include "americas/src/sub_story/game/peds/peds_1403050b0.h"

void class_146681ab0::vf5()
{
    void *v1, *v4, *v15, *v16, *v17, *v18, *v19, *v21, *v22, *v23, *v24, *v25, *v26, *v27;
    int32_t v2, v28;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    v256_t v20;

    if (this->f0x28_32 == 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 48;
    v2 = 0;
    do {
        v3 = (int64_t)(int32_t)v2 * 912;
        v4 = ((char *)(v1)) + v3;
        v5 = v3 + (uint64_t)this + 724;
        v6 = 0x12810;
        v7 = v3 + 684;
        v8 = 0;
        v9 = 224;
        v10 = v3 + 704;
        v11 = 44;
        v12 = 0x123d8;
        v13 = 0x92ce;
        v14 = 544;
        do {
            v15 = ((char *)((void *)this)) + v6;
            v16 = ((char *)((void *)this)) + v8;
            *(float_u *)v15 = *(float_u *)v15 + *(float_u *)(((char *)((void *)this)) + v7);
            v17 = (void *)(v5 + (v11 << 1));
            sub_1451c9970(((char *)(v16)) + 0x1219c, *(uint32_u *)(((char *)(v17)) - 764), this->f0x12820_32);
            sub_1451c9970(((char *)(v16)) + 0x121a0, *(uint32_u *)(((char *)(v17)) - 760), this->f0x12824_32);
            sub_1451c9970(((char *)(v16)) + 0x121a4, *(uint32_u *)(((char *)(v17)) - 756), this->f0x12828_32);
            sub_1451c9970(((char *)(v16)) + 0x121a8, *(uint32_u *)(((char *)(v17)) - 752), this->f0x1282c_32);
            sub_1451c9970(((char *)(v16)) + 0x121ac, *(uint32_u *)(((char *)(v17)) - 748), this->f0x12830_32);
            sub_1451c9970(((char *)(v16)) + 0x121b0, *(uint32_u *)(((char *)(v17)) - 744), this->f0x12834_32);
            sub_1451c9970(((char *)(v16)) + 0x121b4, *(uint32_u *)(((char *)(v17)) - 740), this->f0x12838_32);
            sub_1451c9970(((char *)(v16)) + 0x121b8, *(uint32_u *)(((char *)(v17)) - 736), this->f0x1283c_32);
            sub_1451c9970(((char *)(v16)) + 0x121bc, *(uint32_u *)(((char *)(v17)) - 732), this->f0x12840_32);
            sub_1451c9970(((char *)(v16)) + 0x121c0, *(uint32_u *)(((char *)(v17)) - 728), this->f0x12844_32);
            sub_1451c9970(((char *)(v16)) + 0x121c4, *(uint32_u *)(((char *)(v17)) - 724), this->f0x12848_32);
            v18 = ((char *)((void *)this)) + v12;
            v19 = ((char *)(v18)) - 32;
            v20 = *(v256_u *)v18;
            v21 = (void *)(v5 + v9);
            *(v256_u *)v19 = v_fadd32x8(*(v256_u *)v19, *(v256_u *)(((char *)(v21)) - 724));
            *(v256_u *)v18 = v_fadd32x8(v20, *(v256_u *)(((char *)(v21)) - 692));
            v22 = ((char *)((void *)this)) + (v13 << 1);
            v23 = ((char *)(v22)) - 24;
            v24 = (void *)(v5 + v14);
            *(uint128_u *)v23 = v_fadd32x4(*(uint128_u *)v23, *(uint128_u *)(((char *)(v24)) - 724));
            v25 = ((char *)(v22)) - 8;
            *(uint64_u *)v25 = v_fadd32x4((uint128_t)*(uint64_u *)v25, (uint128_t)*(uint64_u *)(((char *)(v24)) - 708));
            *(float_u *)v22 = *(float_u *)v22 + *(float_u *)(((char *)(v24)) - 700);
            v26 = ((char *)((void *)this)) + (v6 << 3);
            v27 = ((char *)((void *)this)) + v10;
            if (*(float_u *)((uint64_t)v26 + 0xfffffffffff7e624) > *(float_u *)(((char *)(v27)) + 20)) {
                *(v256_u *)((uint64_t)v26 + 0xfffffffffff7e610) = *(v256_u *)v27;
            }
            v6 = v6 + 4;
            v7 = v7 + 4;
            v8 = v8 + 44;
            v9 = v9 + 64;
            v10 = v10 + 32;
            v11 = v11 + 22;
            v12 = v12 + 64;
            v13 = v13 + 14;
            v14 = v14 + 28;
        } while (v8 != 176);
        if (this->f0x127a4_f32 > *(float_u *)(((char *)(v4)) + 804)) {
            *(v256_u *)(((char *)((void *)this)) + 0x12790) = *(v256_u *)(((char *)(v4)) + 784);
        }
        if (this->f0x127c4_f32 > *(float_u *)(((char *)(v4)) + 836)) {
            *(v256_u *)(((char *)((void *)this)) + 0x127b0) = *(v256_u *)(((char *)(v4)) + 816);
        }
        if (this->f0x127e4_f32 > *(float_u *)(((char *)(v4)) + 868)) {
            *(v256_u *)(((char *)((void *)this)) + 0x127d0) = *(v256_u *)(((char *)(v4)) + 848);
        }
        if (this->f0x12804_f32 > *(float_u *)(((char *)(v4)) + 900)) {
            *(v256_u *)(((char *)((void *)this)) + 0x127f0) = *(v256_u *)(((char *)(v4)) + 880);
        }
        sub_1451c9990(((struct s_1451c9990_0 *)(v4)));
        v28 = v2 + 1;
        v2 = v28;
    } while (v2 < this->f0x28_32);
    return;
}

void sub_1451c9970(void *a1, uint128_t a2, uint32_t a3)
{
    float v1;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (a3 != 1) {
            return;
        }
        v1 = f32_max_x86(*(float_u *)a1, as_f32((uint32_t)a2));
    } else {
        v1 = as_f32((uint32_t)a2) + *(float_u *)a1;
    }
    *(float_u *)a1 = v1;
    return;
}

void sub_1451c9990(struct s_1451c9990_0 *a1)
{
    a1->f0x2a8_8 = 0;
    memset(a1, 0, 652);
    *(uint128_t *)(((char *)((void *)a1)) + 656) = 0;
    a1->f0x2a0_64 = 0x4cbebc2000000000;
    a1->f0x2c8_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 688) = 0;
    a1->f0x2c0_64 = 0x4cbebc2000000000;
    a1->f0x2e8_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 720) = 0;
    a1->f0x2e0_64 = 0x4cbebc2000000000;
    a1->f0x308_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 752) = 0;
    a1->f0x300_64 = 0x4cbebc2000000000;
    a1->f0x328_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 784) = 0;
    a1->f0x320_64 = 0x4cbebc2000000000;
    a1->f0x348_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 816) = 0;
    a1->f0x340_32 = 0;
    a1->f0x368_8 = 0;
    a1->f0x344_32 = 0x4cbebc20;
    *(uint128_t *)(((char *)((void *)a1)) + 848) = 0;
    a1->f0x360_64 = 0x4cbebc2000000000;
    a1->f0x388_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 880) = 0;
    a1->f0x380_64 = 0x4cbebc2000000000;
    return;
}
