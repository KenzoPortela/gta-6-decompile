#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14180e380.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140279eb0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9f6a0.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct s_14007b980_0 *class_1465f4800::sub_14180e380(void *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1;
    uint32_t v2, v3, v7;
    void *v4;
    struct s_14180e510_0 *v5;
    uint64_t v6, v8, v9;

    v1 = a5;
    v2 = a6;
    v4 = (void *)this->f0x18_64;
    v3 = this->f0x14_32;
    this->f0x14_32 = v3 + 1;
    v5 = ((struct s_14007b980_0 *)(((char *)(v4)) + (uint64_t)v3 * 2080));
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v6 = 0;
    } else {
        *(uint64_u *)(((char *)((void *)v5)) + 1936) = 2;
        *(uint32_u *)(((char *)((void *)v5)) + 2064) = 0;
        v6 = this->f0x18_64;
    }
    v7 = v2 != -1 ? v2 : 200;
    v8 = sub_144eef150(v6, v5);
    sub_14180e510(v5, (uint32_t)v8, a3, (uint8_t)a4, v1, v7);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v9);
    *(uint32_u *)(((char *)((void *)v5)) + 2064) = v9;
    return v5;
}

void sub_14180e440(struct s_14180e440_0 *a1, void *a2, uint64_t a3)
{
    uint16_t v1;
    uint64_t v2, v3, v9, v15, v16;
    void *v4, *v5;
    uint32_t v6, v7, v8, v10, v11, v12, v13, v17;
    bool v14;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x28_16;
    if (__builtin_expect(!!(v1 == a1->f0x2a_16), 0)) {
        v2 = (uint64_t)v1 + 16;
        sub_14180e7e0(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 32)), v2, v1);
        v3 = a1->f0x28_16;
        a3 = (uint32_t)a3;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x20_64;
    a1->f0x28_16 = v3 + 1;
    v5 = ((char *)(v4)) + (uint64_t)(uint16_t)v3 * 40;
    *(ptr_u *)v5 = a2;
    *(uint32_u *)(((char *)(v5)) + 16) = a3;
    *(uint32_u *)(((char *)(v5)) + 24) = v1;
    v6 = a1->f0x0_32;
    if (a1->f0x8_32 - a1->f0x4_32 >= v6) {
        return;
    }
    v7 = v6;
    do {
        v8 = v7 - 1;
        v9 = a1->f0x8_32;
        for (;;) {
            v10 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)((uint32_t)v9 & v8) << 2));
            if (v10 != (uint32_t)v9) {
                v11 = a1->f0x8_32;
                if (v10 < (uint32_t)v9) break;
                v9 = v11;
            } else {
                v12 = v9 + 1;
                v13 = atomic_cas32((uint64_t)&a1->f0x8_32, (uint32_t)v9, v12);
                v14 = (uint32_t)v9 == v13;
                v15 = v14 ? v9 : (uint64_t)v13;
                if ((uint32_t)v9 == v13) {
                    v16 = (uint64_t)((uint32_t)v15 & v8) << 2;
                    *(uint32_u *)(a1->f0x18_64 + v16) = v1;
                    *(uint32_u *)(a1->f0x10_64 + v16) = v12;
                    return;
                }
                v9 = v15;
            }
        }
        v17 = a1->f0x0_32;
        v7 = v17;
    } while (v11 - a1->f0x4_32 < v7);
    return;
}

void sub_14180e510(struct s_14180e510_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1, v3;
    uint8_t v2;
    v256_t v4, v5;

    v1 = a6;
    v2 = a5;
    *(v256_u *)(((char *)((void *)a1)) + 544) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 528) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 496) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 464) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 432) = v256(0, 0, 0, 0);
    memset(a1, 0, 288);
    *(v256_u *)(((char *)((void *)a1)) + 816) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 720) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 752) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 784) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 832) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 864) = v256(0x1200000012, 0x1200000012, 0x1200000012, 0x1200000012);
    *(v256_u *)(((char *)((void *)a1)) + 896) = v256(0x1200000012, 0x1200000012, 0x1200000012, 0x1200000012);
    *(v256_u *)(((char *)((void *)a1)) + 928) = v256(0x1200000012, 0x1200000012, 0x1200000012, 0x1200000012);
    *(v256_u *)(((char *)((void *)a1)) + 960) = v256(0x1200000012, 0x1200000012, 0x1200000012, 0x1200000012);
    *(uint64_u *)(((char *)((void *)a1)) + 992) = 0x1200000012;
    *(uint64_u *)(((char *)((void *)a1)) + 1000) = 0x1200000012;
    a1->f0x805_16 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1040) = 0;
    a1->f0x7c4_32 = v1;
    a1->f0x424_32 = 0;
    a1->f0x7c0_32 = 0;
    a1->f0x7f0_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1008) = v256(0, 0, 0, 0);
    a1->f0x7d8_32 = 0xffffffff;
    a1->f0x800_8 = 0;
    a1->f0x809_8 = 0;
    a1->f0x807_8 = v2;
    a1->f0x808_8 = 0;
    v3 = f32_to_i64_trunc(f32_sqrt((float)(int64_t)(uint64_t)a3 + -1.0f));
    a1->f0x7ec_32 = v2 == 0 ? 0 : (v3 < 5 ? v3 : 5);
    a1->f0x7d4_32 = a2;
    a1->f0x804_8 = 0;
    a1->f0x801_16 = 0;
    a1->f0x80b_16 = 0;
    a1->f0x80d_8 = 0;
    a1->f0x7b0_64 = 0;
    a1->f0x7b8_64 = 0x40400000;
    a1->f0x7d0_32 = a3;
    a1->f0x7c8_64 = 0;
    a1->f0x803_8 = a4;
    *(v256_u *)(((char *)((void *)a1)) + 1064) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)(((char *)((void *)a1)) + 1096) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)(((char *)((void *)a1)) + 1128) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)(((char *)((void *)a1)) + 1160) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)(((char *)((void *)a1)) + 1192) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)(((char *)((void *)a1)) + 1224) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)(((char *)((void *)a1)) + 1256) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    memset(((char *)((void *)a1)) + 1288, 0, 288);
    memset(((char *)((void *)a1)) + 1648, 0, 288);
    v4 = concat256_128(__clobbered_ymm0h, __clobbered_xmm0);
    v5 = v_eq32x8(v4, v4);
    a1->f0x668_64 = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 1576) = v5;
    *(v256_u *)(((char *)((void *)a1)) + 1608) = v5;
    *(uint64_u *)(((char *)((void *)a1)) + 2012) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2020) = 0xffffffffffffffff;
    a1->f0x7f8_64 = 1;
    sub_14180e770(a1); return;
}

void sub_14180e770(struct s_14180e770_0 *a1)
{
    struct s_14180e770_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v4;

    if (a1->f0x7d0_32 != 0) {
        v1 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14a923120));
        v2 = 0;
        do {
            v3 = sub_14180e7d0();
            if ((uint32_t)v3 > 0xfffe) break;
            v4 = (int32_t)v2;
            *(uint16_u *)(((char *)((void *)a1)) + (v4 << 1) + 1576) = v3;
            *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 1648) = ((uint64_u)(sub_144d9f6a0(((void *)(v1->f0x28_64)), (uint32_t)v3)));
            v5 = v2 + 1;
            v2 = v5;
        } while (v2 < a1->f0x7d0_32);
    }
    return;
}

int32_t sub_14180e7d0(void)
{
    return sub_144e59e00(((struct s_14005b720_0 *)(*(uint64_u *)&g_14a923120)));
}

void sub_14180e7e0(struct s_14180e7e0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v6, v8;
    void *v2, *v4;
    struct s_14180e7e0_32 *v7;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 5);
    v4 = (void *)sub_144d9c140(8, v3);
    v5 = a3;
    v6 = (v5 << 3) + (v5 << 5);
    memcpy(v4, v2, v6);
    if (a3 != a2) {
        v7 = ((struct s_14180e7e0_32 *)(((char *)(v4)) + v6));
        v8 = v3 - v6;
        do {
            if (v7 != NULL) {
                v7->f0x0_64 = 0;
                *(uint64_u *)(((char *)((void *)v7)) + 8) = 0xe38fcf16;
                *(uint64_u *)(((char *)((void *)v7)) + 16) = 0xffffffffffffffff;
                v7->f0x18_32 = 0xffffffff;
                v7->f0x1c_16 = 0;
                v7->f0x1e_8 = 0;
                v7->f0x20_64 = 0;
            }
            v7 = ((struct s_14180e7e0_32 *)(((char *)((void *)v7)) + 40));
            v8 = v8 - 40;
        } while (v8 != 0);
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v4;
    return;
}
