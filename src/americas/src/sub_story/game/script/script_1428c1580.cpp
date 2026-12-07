#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428c1580.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/network/network_140091790.h"
#include "americas/src/sub_story/game/network/network_141a741f0.h"
#include "americas/src/sub_story/game/camera/camera_142657680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1462faea0::dtor()
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = ((struct class_1462faea0_vtbl *)((void *)&g_1462faea0));
    this->sub_1428c1640();
    this->f0x54_32 = 0;
    v1 = this->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x44_32 = 0;
    v2 = this->f0x48_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x34_32 = 0;
    v3 = this->f0x38_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v4 = this->f0x28_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v5 = this->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

void class_1462faea0::sub_1428c1640()
{
    uint64_t v1, v2, v3, v4, v5;

    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_64 = 0;
    this->f0x10_32 = 0;
    this->f0x34_32 = 0;
    v2 = this->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x38_64 = 0;
    this->f0x30_32 = 0;
    this->f0x24_32 = 0;
    v3 = this->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x28_64 = 0;
    this->f0x20_32 = 0;
    this->f0x44_32 = 0;
    v4 = this->f0x48_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x48_64 = 0;
    this->f0x40_32 = 0;
    this->f0x54_32 = 0;
    v5 = this->f0x58_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x58_64 = 0;
    this->f0x50_32 = 0;
    return;
}

int32_t class_1462faea0::vf1()
{
    uint64_t v1;

    this->sub_1428c1640();
    this->sub_1426579e0();
    v1 = this->sub_1428c1720();
    this->f0x8_32 = 1;
    return v1;
}

int32_t class_1462faea0::sub_1428c1720()
{
    uint32_t v1;
    uint128_t v2;

    v1 = *(uint32_u *)&g_14ab5cdd0;
    this->f0x60_32 = v1;
    v2 = *(uint128_u *)&g_14ab5cdc4;
    *(uint64_u *)(((char *)((void *)this)) + 100) = *(uint64_u *)&g_14ab5cdd4;
    *(uint64_u *)(((char *)((void *)this)) + 108) = v2;
    this->f0x74_32 = (uint32_t)(v2 >> 64);
    return v1;
}
