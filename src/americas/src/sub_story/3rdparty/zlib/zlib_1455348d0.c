#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455348d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000f250.h"
#include "americas/src/sub_story/game/audio/audio_1420d4d10.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1455348d0_0 *sub_1455348d0(struct s_1455348d0_0 *a1)
{
    uint128_t v1;

    memset(a1, 0, 960);
    a1->f0x3c0_16 = a1->f0x3c0_16 | 0x7fff;
    a1->f0x3c2_8 = a1->f0x3c2_8 & 0xfe;
    a1->f0x3c4_16 = a1->f0x3c4_16 | 0x7fff;
    a1->f0x3c6_8 = a1->f0x3c6_8 & 0xfe;
    a1->f0x3c8_16 = a1->f0x3c8_16 | 0x7fff;
    a1->f0x3ca_8 = a1->f0x3ca_8 & 0xfe;
    a1->f0x3cc_16 = a1->f0x3cc_16 | 0x7fff;
    a1->f0x3ce_8 = a1->f0x3ce_8 & 0xfe;
    a1->f0x3d0_16 = a1->f0x3d0_16 | 0x7fff;
    a1->f0x3d2_8 = a1->f0x3d2_8 & 0xfe;
    a1->f0x3d4_16 = a1->f0x3d4_16 | 0x7fff;
    a1->f0x3d6_8 = a1->f0x3d6_8 & 0xfe;
    a1->f0x3d8_16 = a1->f0x3d8_16 | 0x7fff;
    a1->f0x3da_8 = a1->f0x3da_8 & 0xfe;
    a1->f0x3dc_16 = a1->f0x3dc_16 | 0x7fff;
    a1->f0x3de_8 = a1->f0x3de_8 & 0xfe;
    a1->f0x3e0_16 = a1->f0x3e0_16 | 0x7fff;
    a1->f0x3e2_8 = a1->f0x3e2_8 & 0xfe;
    a1->f0x3e4_16 = a1->f0x3e4_16 | 0x7fff;
    a1->f0x3e6_8 = a1->f0x3e6_8 & 0xfe;
    a1->f0x3e8_16 = a1->f0x3e8_16 | 0x7fff;
    a1->f0x3ea_8 = a1->f0x3ea_8 & 0xfe;
    a1->f0x3ec_16 = a1->f0x3ec_16 | 0x7fff;
    a1->f0x3ee_8 = a1->f0x3ee_8 & 0xfe;
    a1->f0x3f0_16 = a1->f0x3f0_16 | 0x7fff;
    a1->f0x3f2_8 = a1->f0x3f2_8 & 0xfe;
    a1->f0x3f4_16 = a1->f0x3f4_16 | 0x7fff;
    a1->f0x3f6_8 = a1->f0x3f6_8 & 0xfe;
    a1->f0x3f8_16 = a1->f0x3f8_16 | 0x7fff;
    a1->f0x3fa_8 = a1->f0x3fa_8 & 0xfe;
    a1->f0x458_64 = (uint64_t)&g_146682388;
    a1->f0x470_64 = (uint64_t)&g_146682388;
    a1->f0x488_64 = (uint64_t)&g_146682388;
    a1->f0x4a0_64 = (uint64_t)&g_146682388;
    a1->f0x4b8_64 = (uint64_t)&g_146682388;
    a1->f0x4d0_64 = (uint64_t)&g_146682388;
    a1->f0x460_64 = 0x469c40003f35c28f;
    a1->f0x4e8_64 = (uint64_t)&g_146682388;
    a1->f0x46d_8 = 0;
    a1->f0x46c_8 = 13;
    a1->f0x468_32 = 0;
    a1->f0x46e_8 = 0;
    a1->f0x478_64 = 0x3f35c28f;
    a1->f0x485_8 = 0;
    a1->f0x484_8 = 13;
    a1->f0x480_32 = 0;
    a1->f0x486_8 = 0;
    a1->f0x490_64 = 0x3f35c28f;
    a1->f0x49d_8 = 0;
    a1->f0x49c_8 = 13;
    a1->f0x498_32 = 0;
    a1->f0x49e_8 = 0;
    a1->f0x4a8_64 = 0x3f35c28f;
    a1->f0x4b5_8 = 0;
    a1->f0x4b4_8 = 13;
    a1->f0x4b0_32 = 0;
    a1->f0x4b6_8 = 0;
    a1->f0x4c0_64 = 0x3f35c28f;
    a1->f0x4cd_8 = 0;
    a1->f0x4cc_8 = 13;
    a1->f0x4c8_32 = 0;
    a1->f0x4ce_8 = 0;
    a1->f0x4d8_64 = 0x3f35c28f;
    a1->f0x4e5_8 = 0;
    a1->f0x4e4_8 = 13;
    a1->f0x4e0_32 = 0;
    a1->f0x4e6_8 = 0;
    a1->f0x4f0_64 = 0x3f35c28f;
    a1->f0x4fd_8 = 0;
    a1->f0x4fc_8 = 13;
    a1->f0x4f8_32 = 0;
    a1->f0x4fe_8 = 0;
    a1->f0x500_64 = 0;
    *(v256_u *)((void *)a1 + 1408) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1376) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1344) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1312) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x5a0_64 = 0;
    a1->f0x5a8_8 = 5;
    *(uint128_t *)((void *)a1 + 1296) = 0;
    sub_144ddb0d0((void *)a1 + 1460);
    a1->f0x5b6_16 = 0xffff;
    a1->f0x5ba_16 = 0xffff;
    a1->f0x5bc_8 = 0;
    __unknown("unlifted vcvtps2ph",   *(uint32_u *)&g_149c60e28,   &v1);
    a1->f0x5b0_16 = v1;
    a1->f0x5b2_16 = 0;
    a1->f0x5b9_8 = a1->f0x5b9_8 & 0xc0;
    *(v256_u *)((void *)a1 + 1076) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1052) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1020) = v256(0, 0, 0, 0);
    return a1;
}
