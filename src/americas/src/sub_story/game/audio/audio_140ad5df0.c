#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140ad5df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400058e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abbd0.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/physics/physics_140a357a0.h"
#include "americas/src/sub_story/game/audio/audio_142142100.h"
#include "americas/src/sub_story/game/physics/physics_144896330.h"
#include "americas/src/sub_story/game/audio/audio_1451dcc20.h"
#include "americas/src/sub_story/game/network/network_1455d9b80.h"
#include "americas/src/sub_story/game/network/network_1455d9bb0.h"
#include "americas/src/sub_story/game/network/network_1455d9bf0.h"

struct s_140ad5df0_0 *sub_140ad5df0(struct s_140ad5df0_0 *a1, uint64_t a2, struct class_146187b70 *a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = a2;
    a1->f0x10_64 = (uint64_t)a3;
    a1->f0x18_32 = v1;
    a1->f0x1c_64 = 0;
    sub_144896330((void *)a1 + 40, sub_1451dcc20, *(uint32_u *)&g_14a95df14);
    a1->f0x7a0_32 = 0;
    sub_144896330((void *)a1 + 1960, sub_142142100, 5);
    a1->f0xfd0_64 = 0;
    *(v256_u *)((void *)a1 + 3992) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 3896) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 3928) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 3960) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 4011) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 3872) = 0;
    a1->f0xf30_32 = 0;
    *(v256_u *)((void *)a1 + 4056) = v256(0x0, 0xff7fffff, 0x0, 0xff7fffff);
    *(v256_u *)((void *)a1 + 4088) = v256(0x0, 0xff7fffff, 0x0, 0xff7fffff);
    *(v256_u *)((void *)a1 + 4120) = v256(0x0, 0xff7fffff, 0x0, 0xff7fffff);
    *(v256_u *)((void *)a1 + 4152) = v256(0x0, 0xff7fffff, 0x0, 0xff7fffff);
    *(v256_u *)((void *)a1 + 4184) = v256(0x0, 0xff7fffff, 0x0, 0xff7fffff);
    a1->f0x1078_64 = 0xff7fffff;
    a1->f0x1080_64 = 0;
    a1->f0x1088_32 = 0xff7fffff;
    *(v256_u *)((void *)a1 + 4236) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 4252) = v256(0, 0, 0, 0);
    a1->f0x10bc_8 = a1->f0x10bc_8 & 0xfc;
    a1->f0x1158_64 = 0;
    *(v256_u *)((void *)a1 + 4384) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 4288) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 4320) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 4352) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 4403) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 4448) = v256(0x0, 0xff7fffff, 0x0, 0xff7fffff);
    *(v256_u *)((void *)a1 + 4480) = v256(0x0, 0xff7fffff, 0x0, 0xff7fffff);
    *(v256_u *)((void *)a1 + 4512) = v256(0x0, 0xff7fffff, 0x0, 0xff7fffff);
    *(v256_u *)((void *)a1 + 4544) = v256(0x0, 0xff7fffff, 0x0, 0xff7fffff);
    *(v256_u *)((void *)a1 + 4576) = v256(0x0, 0xff7fffff, 0x0, 0xff7fffff);
    a1->f0x1200_64 = 0xff7fffff;
    a1->f0x1208_64 = 0;
    a1->f0x1210_32 = 0xff7fffff;
    *(v256_u *)((void *)a1 + 4628) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 4644) = v256(0, 0, 0, 0);
    a1->f0x1244_8 = a1->f0x1244_8 & 0xfc;
    a1->f0x1248_64 = 0;
    a1->f0x1250_16 = 0;
    a1->f0x1254_64 = 0;
    a1->f0x125c_32 = 0;
    sub_1455d9b80((void *)a1 + 4712);
    sub_1455d9b80((void *)a1 + 6256);
    a1->f0x1e78_64 = 0;
    sub_1455d9b80((void *)a1 + 7808);
    sub_1455d9b80((void *)a1 + 9352);
    a1->f0x2a90_64 = 0;
    a1->f0x2a98_32 = 0;
    a1->f0x2aa0_64 = 127;
    a1->f0x2aa8_64 = 127;
    a1->f0x2ab0_8 = 1;
    a1->f0x2ab4_64 = 0;
    sub_1455d9bb0((void *)a1 + 0x2ac0);
    sub_1455d9bb0((void *)a1 + 0x42c8);
    a1->f0x5ad0_64 = 0;
    sub_1455d9bb0((void *)a1 + 0x5ad8);
    sub_1455d9bb0((void *)a1 + 0x72e0);
    a1->f0x8ae8_64 = 0;
    sub_1455d9bf0((void *)a1 + 0x8af0);
    a1->f0x14af8_32 = 0;
    sub_1455d9bf0((void *)a1 + 0x14b00);
    a1->f0x20b08_32 = 0;
    a1->f0x20b46_32 = 0xffff0000;
    *(uint128_u *)((void *)a1 + 0x20b10) = 0;
    a1->f0x20b20_32 = 0;
    *(uint128_u *)((void *)a1 + 0x20b28) = 0;
    a1->f0x20b38_32 = 0;
    a1->f0x20b40_32 = 0;
    a1->f0x20b44_8 = 0;
    a1->f0x20b90_32 = 0;
    a1->f0x20b94_8 = 0;
    a1->f0x20b98_64 = 0;
    a1->f0x20b98_64 = 0;
    a1->f0x20ba8_16 = 0;
    a1->f0x20baa_8 = 1;
    a1->f0x20bab_8 = 1;
    a1->f0x20bac_8 = (a1->f0x20bac_8 & 0xfc) | (a4 << 1);
    *(uint32_u *)&g_14a95ddb8 = 0;
    *(uint32_u *)&g_14a95ddc8 = 0;
    *(uint32_u *)&g_14a95ddd8 = 0;
    *(uint32_u *)&g_14a95dde8 = 0;
    a1->f0x1090_64 = (uint64_t)&g_14a95dd98;
    *(uint32_u *)&g_14a95dd98 = 0;
    a1->f0x1218_64 = (uint64_t)&g_14a95dda8;
    *(uint32_u *)&g_14a95dda8 = 0;
    return a1;
}
