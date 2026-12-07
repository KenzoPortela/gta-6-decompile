#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a6350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14143ef20.h"
#include "americas/src/sub_story/game/peds/peds_14143f030.h"
#include "americas/src/sub_story/game/script/script_1416a6520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void class_146353160::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v10;
    struct s_1450cb0e0_0 *v6;

    this->vt = ((struct class_146353160_vtbl *)((void *)&g_146353160));
    sub_1416a6520(((struct s_14143f0e0_0 *)(((char *)((void *)this)) + 224)));
    this->f0xcc_32 = 0;
    v1 = this->f0xd0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    this->f0xbc_32 = 0;
    v2 = this->f0xc0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    this->f0xac_32 = 0;
    v3 = this->f0xb0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    this->f0x94_32 = 0;
    v4 = this->f0x98_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->f0x84_32 = 0;
    v5 = this->f0x88_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    v6 = (struct s_1450cb0e0_0 *)this->f0x68_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 104);
    }
    this->f0x68_64 = 0;
    this->f0x5c_32 = 0;
    v7 = this->f0x60_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x4c_32 = 0;
    v8 = this->f0x50_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v9 = this->f0x40_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x24_32 = 0;
    v10 = this->f0x28_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}
