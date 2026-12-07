#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd2d0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145080170.h"
#include "americas/src/sub_story/game/physics/physics_145080420.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1401bd2d0(struct s_1401bd2d0_0 *a1, struct s_1401bd2d0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_145080170_2 *v1;
    struct s_1401bd2d0_32 *v2;
    struct s_145080170_2 *v3;
    void *v4, *v5;
    struct s_1401bd2d0_33 *v6;
    uint64_t v7, v8, v11;
    struct s_1401bd2d0_34 *v9;
    uint32_t v10;
    uint8_t local_44a0[16];
    uint8_t local_4488[109];
    uint8_t local_4410[52];
    uint8_t local_43d8[64];
    uint8_t local_4390[40];
    uint8_t local_4368[150];
    uint8_t local_4278[153];
    uint8_t local_4188[128];
    uint8_t local_4108[136];
    uint8_t local_4080[16384];
    uint8_t local_80[40];

    __chkstk();
    *(uint64_u *)&local_4278[136] = 0;
    *(uint8_t *)&local_4278[149] = 0;
    *(uint64_u *)&local_4368[136] = 0;
    *(uint8_t *)&local_4368[149] = 0;
    *(v256_u *)&local_4278[96] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_4278[128] = 0;
    *(v256_u *)&local_4368[96] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_4368[128] = 0;
    v1 = (struct s_145080170_2 *)a1->f0x140_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1401bd2d0_32 *)a6;
    v3 = (struct s_145080170_2 *)a5;
    v4 = (void *)a2 + 1088;
    v5 = (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 ? NULL : v4;
    sub_145080170(local_4278, 0, v1, 0, a2->f0x478_64, a2->f0x470_64, a3 + 144, a3 + 208, local_4108, a4 + 144, a4 + 208, v5);
    *(uint8_t *)&local_4278[152] = a1->f0x165_8;
    *(uint32_u *)&local_4278[60] = a2->f0x488_32;
    *(v256_u *)local_43d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_43d8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_43d8 = 0x3f800000;
    *(uint32_u *)&local_43d8[20] = 0x3f800000;
    *(uint32_u *)&local_43d8[40] = 0x3f800000;
    v6 = (struct s_1401bd2d0_33 *)v2->f0x40_64;
    if (v6 == NULL) {
        v7 = 0xffffffffffffffff;
        v8 = 0xffffffffffffffff;
    } else {
        v7 = v6->f0x100_64;
        v8 = v6->f0xf8_64;
    }
    *(uint128_u *)local_44a0 = 0;
    sub_145080170(local_4368, 0, v3, 1, v8, v7, local_43d8, local_43d8, local_4188, *(uint64_u *)local_44a0, *(uint64_u *)&local_44a0[8], v5);
    *(uint128_t *)local_4488 = 0;
    *(ptr_u *)local_4410 = (void *)&g_146622c88;
    *(uint16_u *)&local_4390[16] = 0;
    *(uint128_u *)&local_4390[24] = 0;
    *(ptr_u *)local_4390 = local_4278;
    *(ptr_u *)&local_4410[8] = a2;
    *(ptr_u *)&local_4410[16] = a1;
    *(uint64_u *)&local_4410[24] = a3;
    *(ptr_u *)&local_4410[32] = v3;
    *(ptr_u *)&local_4410[40] = v2;
    *(ptr_u *)&local_4390[8] = local_4368;
    *(uint32_u *)&local_4410[48] = 0xffff;
    *(uint64_u *)&local_80[32] = 0;
    *(uint8_t *)&local_80[24] = 0;
    *(ptr_u *)&local_80[8] = local_4080;
    *(ptr_u *)&local_80[16] = local_80;
    *(ptr_u *)local_80 = local_4080;
    *(uint64_u *)&local_4488[16] = *(uint64_u *)&g_14a95dee0 + 304;
    *(uint128_u *)&local_4488[24] = 0;
    *(uint64_u *)&local_4488[40] = 0;
    *(ptr_u *)&local_4488[48] = local_4080;
    *(ptr_u *)&local_4488[56] = local_4390;
    *(uint32_u *)&local_4488[72] = 1;
    *(uint64_u *)&local_4488[80] = 0x3c23d70a3c23d70a;
    *(uint64_u *)&local_4488[88] = 0x3c23d70a3c23d70a;
    *(uint32_u *)&local_4488[96] = 0xffffffff;
    *(uint16_u *)&local_4488[106] = 0;
    *(uint8_t *)&local_4488[103] = 1;
    *(uint16_u *)&local_4488[100] = 1;
    *(uint8_t *)&local_4488[108] = 0;
    v9 = (struct s_1401bd2d0_34 *)a2->f0x0_64;
    if (v9->f0x1e_8 == 3 && v9->f0x166_8 == 1) {
        *(uint8_t *)&local_4488[100] = 0;
    }
    if (v9->f0x18_16 == 0 || (v9->f0x1f_8 & 7) == 6) {
        *(uint8_t *)&local_4488[101] = 1;
    }
    *(uint8_t *)&local_4488[102] = 0;
    *(uint8_t *)&local_4488[104] = (a1->f0x1f_8 & 0x20) == 0;
    *(uint8_t *)&local_4488[105] = 0;
    *(ptr_u *)&local_4488[64] = local_4410;
    sub_145080420(local_4488, 0, 0);
    v10 = ((uint64_t)v3 & 0xffffffffffffff00) | *(uint8_t *)&local_4410[51];
    if (*(uint8_t *)&local_80[24] == 1) {
        v11 = *(uint64_u *)&local_80[8];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    return v10;
}
