#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404674d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/physics/physics_1416bb6c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144fb9a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1450064f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/scene/scene_1450069a0.h"
#include "americas/src/sub_story/game/audio/audio_145292060.h"
#include "americas/src/sub_story/game/audio/audio_1452920f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1404674d0(uint64_t a1, struct s_1404674d0_1 *a2, struct s_1404674d0_2 *a3)
{
    uint64_t r12;
    uint64_t v1, v2, v6, v8, v11, v29;
    uint8_t v3, v4, v5, v7, v12, v14, v15, v16, v17, v18, v19, v22, v23, v25, v26;
    uint16_t v9;
    int32_t v10, v27;
    struct s_1404674d0_34 *v13;
    void *v20, *v28;
    int32_t v21;
    uint128_t v24;
    uint8_t local_14c[8];
    uint32_t local_144;
    uint64_t local_140;
    uint8_t local_138[124];
    uint8_t local_bc[21];
    uint8_t local_a0[102];

    sub_1450069a0(&local_140, a1);
    *(uint32_u *)&local_14c[4] = 0x5fffffff;
    *(uint32_u *)&local_138[40] = 0;
    *(uint32_u *)&local_138[68] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    *(uint64_u *)&local_138[92] = 0xffffffffffffffff;
    *(uint64_u *)&local_138[100] = 0x3f8000003f800000;
    *(uint64_u *)&local_138[108] = 0xffffffff00000000;
    *(uint64_u *)&local_138[116] = 0x3f800000;
    sub_144ddb0d0(local_bc);
    *(uint64_u *)&local_bc[2] = 0xffffffffffffffff;
    *(uint8_t *)&local_bc[10] = 255;
    *(uint64_u *)&local_bc[11] = 0xa8000ffffff0000;
    *(uint8_t *)&local_bc[19] = 0;
    *(uint8_t *)&local_bc[20] = (*(uint8_t *)&local_bc[20] & 0x80) | 8;
    *(uint128_u *)&local_138[72] = 0;
    *(uint8_t *)&local_138[88] = 0;
    v1 = local_140;
    sub_1450064f0(local_138, v1);
    ((void (*)(FD_ANYARGS))sub_1452920f0)(&local_144, v1, a3, a2,   &v2);
    v3 = a3->f0x396_8;
    v4 = a3->f0x391_8;
    v5 = ((r12 & 0xffffffffffffff00) | v3) << 2;
    if (v4 != 255) {
        v6 = (v2 & 0xffffffffffffff00) | v4;
    } else {
        v6 = sub_145292060();
    }
    *(uint8_t *)&local_14c[6] = v6;
    v7 = v5 & 0x60;
    v8 = a3->f0x2b0_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = (uint32_t)mulhi_u64(v8 - *(uint64_u *)&g_14a9246e8, 0xf3a0d52cba872337) >> 11;
    } else {
        v9 = 0xffff;
    }
    *(uint16_u *)&local_14c[4] = v9;
    v10 = a3->f0x308_32;
    *(uint8_t *)&local_14c[7] = ((v3 << 1) & 0x80) | (v7 | (uint8_t)(v10 != 9 ? (uint32_t)((uint8_t)v10 & 0x1f) : 31));
    *(uint16_u *)&local_bc[6] = a3->f0x384_16;
    sub_144fb9a80(local_bc, a3->f0x37a_16);
    *(uint8_t *)&local_bc[8] = a3->f0x380_8;
    *(uint8_t *)&local_bc[9] = a3->f0x382_8;
    *(uint64_u *)&local_138[72] = a3->f0x370_64;
    v11 = a3->f0x2e0_64;
    v12 = *(uint8_t *)&local_bc[19];
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v13 = *(ptr_u *)&g_149f148e0;
        v11 = (v11 - v13->f0x10_64) / v13->f0x28_64;
        *(uint16_u *)&local_bc[2] = v11;
        v14 = v12 | 1;
    } else {
        v14 = v12;
    }
    v15 = *(uint8_t *)&local_bc[17] & 0xc0;
    *(uint8_t *)&local_bc[16] = (*(uint8_t *)&local_bc[16] & 0x80) | (a3->f0x394_8 & 0x7f);
    *(uint8_t *)&local_bc[15] = a3->f0x395_8;
    *(uint8_t *)&local_bc[13] = a3->f0x392_8;
    *(uint8_t *)&local_bc[14] = a3->f0x393_8;
    v16 = a3->f0x397_8;
    v17 = (uint8_t)(((v11 & 0xffffffffffffff00) | v16) << 2) & 0x40;
    *(uint8_t *)&local_bc[20] = (*(uint8_t *)&local_bc[20] & 0xbf) | v17;
    v18 = a3->f0x379_8 & 0x3f;
    *(uint8_t *)&local_bc[17] = v15 | v18;
    v19 = (a3->f0x396_8 >> 4) & 2;
    *(uint8_t *)&local_bc[19] = (v14 & 0xfd) | v19;
    *(uint8_t *)&local_bc[18] = (*(uint8_t *)&local_bc[18] & 0x3f) | (v16 << 6);
    *(uint32_u *)&local_138[120] = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, v19, v18, v17);
    v20 = (void *)a3 + 836;
    *(uint32_u *)&local_138[108] = a3->f0x388_32;
    if ((void *)local_138 != v20) {
        v21 = a3->f0x36c_32;
        *(uint32_u *)&local_138[40] = v21;
        if (v21 != 0) {
            memcpy(local_138, v20, (int64_t)v21 << 2);
        }
    }
    *(uint32_u *)&local_138[100] = a3->f0x27c_32;
    *(uint8_t *)&local_138[88] = a3->f0x378_8;
    *(uint8_t *)&local_bc[10] = a3->f0x277_8;
    v22 = a3->f0x398_8;
    v23 = *(uint8_t *)&local_bc[16] & 0x7f;
    *(uint8_t *)&local_bc[20] = (*(uint8_t *)&local_bc[20] & 0xef) | ((v22 << 4) & 0x10);
    *(uint8_t *)&local_bc[16] = v23 | (a3->f0x386_8 << 7);
    ((struct s_1404679c0_0 * (*)(FD_ANYARGS))sub_1404679c0)(local_a0, __noarg);
    *(ptr_u *)local_a0 = a2;
    *(uint64_u *)&local_a0[8] = a3->f0x2a8_64;
    *(uint128_u *)&local_a0[64] = *(uint128_u *)((void *)a3 + 48);
    v24 = *(uint128_u *)((void *)a3 + 752);
    *(uint128_u *)&local_a0[80] = v_shuffle32x4(v24, v24, 0, 1, 3, 2);
    v25 = a3->f0x396_8;
    *(uint8_t *)&local_a0[96] = (v25 >> 1) & 1;
    *(uint8_t *)&local_a0[97] = v25 >> 7;
    *(uint32_u *)&local_a0[56] = a3->f0x288_32;
    v26 = a3->f0x397_8;
    *(uint8_t *)&local_a0[98] = (v26 >> 3) & 1;
    *(uint64_u *)&local_a0[16] = a3->f0x2b8_64;
    v27 = local_144;
    *(v256_u *)&local_a0[24] = *(v256_u *)((void *)a3 + 704);
    *(uint8_t *)&local_a0[99] = (v26 & 0xc0) == 64;
    v28 = (void *)a3 + 64;
    *(uint8_t *)&local_a0[100] = (v26 >> 5) & 1;
    *(uint8_t *)&local_a0[101] = (v22 >> 1) & 1;
    if (__builtin_expect(!!(v27 + 2 > 2), 0)) {
        v29 = sub_1416bbbb0(v27, local_14c, local_138, local_a0, v28);
    } else {
        v29 = sub_140467a10(v1, local_14c, local_138, local_a0, v28);
    }
    sub_144de1380(local_bc);
    return (void *)v29;
}

uint64_t class_1465fc0b0__vf1(void)
{
    return 0xb1852ddc;
}

struct s_1404679c0_0 *sub_1404679c0(struct s_1404679c0_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = 0;
    a1->f0x34_8 = (a1->f0x34_8 & 0xf8) | 4;
    a1->f0x2c_64 = 0;
    a1->f0x28_32 = 0xffffffff;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    *(uint64_u *)((void *)a1 + 80) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 88) = 0xffffffff;
    a1->f0x60_16 = 256;
    a1->f0x62_32 = 0;
    return a1;
}

uint64_t sub_140467a10(uint64_t a1, struct s_14045f6e0_2 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint64_t local_30;

    v1 = a5;
    sub_1450069a0(&local_30, a1);
    v2 = local_30;
    return sub_14045f6e0(sub_145006910(sub_144ddb100(1), v2), 0, a2, a3, a4, v1, 1);
}
