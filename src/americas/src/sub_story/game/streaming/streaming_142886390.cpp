#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142886390.h"
#include "americas/src/sub_story/game/scene/scene_1415590e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fb960 *sub_142886390(void)
{
    struct class_1462fb960 *v1;

    v1 = (struct class_1462fb960 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(0x62a0, 16);
    if (v1 != NULL) {
        ((struct class_1462fb960 *)(v1))->ctor();
    }
    return v1;
}

void sub_1428863c0(uint64_t a1, struct class_1462fb960 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fb960 *)(a2))->ctor(); return;
}

struct class_1462fb960 *class_1462fb960::ctor()
{
    v256_t v1;
    uint64_t v2;
    void *v3;

    v1 = *(v256_t *)&g_146162ae0;
    this->vt = ((struct class_1462fb960_vtbl *)((void *)&g_1462fb960));
    v2 = 98;
    do {
        v3 = ((char *)((void *)this)) + v2;
        *(uint128_t *)(((char *)(v3)) - 82) = 0;
        *(v256_u *)(((char *)(v3)) - 66) = v1;
        *(uint64_u *)(((char *)(v3)) - 34) = 0x3f800000;
        *(uint32_u *)(((char *)(v3)) - 22) = 0;
        *(uint64_u *)(((char *)(v3)) - 14) = 0x1d632ba100000000;
        *(uint32_u *)(((char *)(v3)) - 6) = 0;
        *(uint8_t *)v3 = 0;
        v2 = v2 + 96;
    } while (v2 != 0x5e22);
    this->f0x5dd0_32 = 0;
    this->f0x5de0_64 = 0;
    this->f0x5df0_64 = 0;
    this->f0x5e00_64 = 0;
    this->f0x5e10_64 = 0;
    this->f0x5e20_64 = 0;
    this->f0x5e30_64 = 0;
    this->f0x5e40_64 = 0;
    this->f0x5e50_64 = 0;
    this->f0x5e60_64 = 0;
    this->f0x5e70_64 = 0;
    this->f0x5e80_64 = 0;
    this->f0x5e90_64 = 0;
    this->f0x5ea0_64 = 0;
    this->f0x5eb0_64 = 0;
    this->f0x5ec0_64 = 0;
    this->f0x5ed0_64 = 0;
    this->f0x5ee0_64 = 0;
    this->f0x5ef0_64 = 0;
    this->f0x5f00_64 = 0;
    this->f0x5f10_64 = 0;
    this->f0x5f20_64 = 0;
    this->f0x5f30_64 = 0;
    this->f0x5f40_64 = 0;
    this->f0x5f50_64 = 0;
    this->f0x5f60_64 = 0;
    this->f0x5f70_64 = 0;
    this->f0x5f80_64 = 0;
    this->f0x5f90_64 = 0;
    this->f0x5fa0_64 = 0;
    this->f0x5fb0_64 = 0;
    this->f0x5fc0_64 = 0;
    this->f0x5fd0_64 = 0;
    this->f0x5fe0_64 = 0;
    this->f0x5ff0_64 = 0;
    this->f0x6000_64 = 0;
    this->f0x6010_64 = 0;
    this->f0x6020_64 = 0;
    this->f0x6030_64 = 0;
    this->f0x6040_64 = 0;
    this->f0x6050_64 = 0;
    this->f0x6060_64 = 0;
    this->f0x6070_64 = 0;
    this->f0x6080_64 = 0;
    this->f0x6090_64 = 0;
    this->f0x60a0_64 = 0;
    this->f0x60b0_64 = 0;
    this->f0x60c0_64 = 0;
    this->f0x60d0_64 = 0;
    this->f0x60e0_64 = 0;
    this->f0x60f0_64 = 0;
    this->f0x6100_64 = 0;
    this->f0x610c_32 = 0;
    this->f0x6114_32 = 0;
    this->f0x611c_32 = 0;
    this->f0x6124_32 = 0;
    this->f0x612c_32 = 0;
    this->f0x6134_32 = 0;
    this->f0x613c_32 = 0;
    this->f0x6144_32 = 0;
    this->f0x614c_32 = 0;
    this->f0x6154_32 = 0;
    this->f0x615c_32 = 0;
    this->f0x6164_32 = 0;
    this->f0x616c_32 = 0;
    this->f0x6174_32 = 0;
    this->f0x617c_32 = 0;
    this->f0x6184_32 = 0;
    this->f0x618c_32 = 0;
    this->f0x6194_32 = 0;
    this->f0x619c_32 = 0;
    this->f0x61a4_32 = 0;
    this->f0x61ac_32 = 0;
    this->f0x61b4_32 = 0;
    this->f0x61bc_32 = 0;
    this->f0x61c4_32 = 0;
    this->f0x61cc_32 = 0;
    this->f0x61d4_32 = 0;
    this->f0x61dc_32 = 0;
    this->f0x61e4_32 = 0;
    this->f0x61ec_32 = 0;
    this->f0x61f4_32 = 0;
    this->f0x61fc_32 = 0;
    this->f0x6204_32 = 0;
    this->f0x620c_32 = 0;
    this->f0x6214_32 = 0;
    this->f0x621c_32 = 0;
    this->f0x6224_32 = 0;
    this->f0x622c_32 = 0;
    this->f0x6234_32 = 0;
    this->f0x623c_32 = 0;
    this->f0x6244_32 = 0;
    this->f0x624c_32 = 0;
    this->f0x6254_32 = 0;
    this->f0x625c_32 = 0;
    this->f0x6264_32 = 0;
    this->f0x626c_32 = 0;
    this->f0x6274_32 = 0;
    this->f0x627c_32 = 0;
    this->f0x6284_32 = 0;
    this->f0x628c_32 = 0;
    this->f0x6294_32 = 0;
    return this;
}
