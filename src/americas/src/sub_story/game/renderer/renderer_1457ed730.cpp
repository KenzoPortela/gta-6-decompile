#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ed730.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3ca80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e5c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void class_1463df640::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24;
    uint16_t v13;

    this->vt = ((struct class_1463df640_vtbl *)((void *)&g_1463df640));
    v1 = this->f0x308_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 12);
    }
    if (this->f0x3ea_16 != 0) {
        v2 = this->f0x3e0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x3ba_16 != 0) {
        v3 = this->f0x3b0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x3aa_16 != 0) {
        v4 = this->f0x3a0_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0x38a_16 != 0) {
        v5 = this->f0x380_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (this->f0x342_16 != 0) {
        v6 = this->f0x338_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x302_16 != 0) {
        v7 = this->f0x2f8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (this->f0x2ca_16 != 0) {
        v8 = this->f0x2c0_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (this->f0x2b2_16 != 0) {
        v9 = this->f0x2a8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (this->f0x2a2_16 != 0) {
        v10 = this->f0x298_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (this->f0x292_16 != 0) {
        v11 = this->f0x288_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (this->f0x282_16 != 0) {
        v12 = this->f0x278_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    v13 = this->f0x26a_16;
    if (v13 != 0) {
        sub_1432e5c30(((void *)(this->f0x260_64)), v13);
    }
    this->f0x24c_32 = 0;
    v14 = this->f0x250_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x248_32 = 0;
    this->f0x250_64 = 0;
    if (this->f0x182_16 != 0) {
        v15 = this->f0x178_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    if (this->f0x13a_16 != 0) {
        v16 = this->f0x130_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    if (this->f0x12a_16 != 0) {
        v17 = this->f0x120_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (this->f0x11a_16 != 0) {
        v18 = this->f0x110_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    if (this->f0xda_16 != 0) {
        v19 = this->f0xd0_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    this->f0x94_32 = 0;
    v20 = this->f0x98_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->f0x84_32 = 0;
    v21 = this->f0x88_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->f0x64_32 = 0;
    v22 = this->f0x68_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x54_32 = 0;
    v23 = this->f0x58_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x44_32 = 0;
    v24 = this->f0x48_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    sub_144fb0750(((void *)(this->f0x28_64)));
    sub_144fb0750(((void *)(this->f0x8_64))); return;
}
