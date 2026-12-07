#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14197cb60.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/peds/peds_1412d8710.h"
#include "americas/src/sub_story/game/network/network_141626510.h"
#include "americas/src/sub_story/game/physics/physics_143e09cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

struct class_14654fd08 *class_14654fd08::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_14654fd08::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    this->vt = ((struct class_14654fd08_vtbl *)((void *)&g_14654fd08));
    v1 = this->f0x158_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x158_64 = 0;
    sub_1412d8710(this);
    v2 = this->f0x178_64;
    if (v2 != 0) {
        sub_143e09cb0(v2);
        this->f0x178_64 = 0;
    }
    v3 = this->f0x160_64;
    if (((uint8_t)~(uint32_t)v3 & 7) == 0) {
        sub_1416265a0(v3);
        this->f0x160_64 = 0;
    }
    v4 = this->f0x100_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = this->f0x98_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = this->f0xa0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v7 = this->f0xa8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = this->f0xb0_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v9 = this->f0xe8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    v10 = this->f0xf0_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    v11 = this->f0x170_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x144_32 = 0;
    v12 = this->f0x148_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x140_32 = 0;
    this->f0x148_64 = 0;
    this->f0x8c_32 = 0;
    v13 = this->f0x90_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x7c_32 = 0;
    v14 = this->f0x80_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x6c_32 = 0;
    v15 = this->f0x70_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x5c_32 = 0;
    v16 = this->f0x60_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x4c_32 = 0;
    v17 = this->f0x50_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    v18 = this->f0x40_64;
    this->f0x3c_32 = 0;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    v19 = this->f0x30_64;
    this->f0x2c_32 = 0;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->vt = ((struct class_14654fd08_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}
