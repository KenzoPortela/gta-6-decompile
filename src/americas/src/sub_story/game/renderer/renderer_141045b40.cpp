#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141045b40.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141045d70.h"
#include "americas/src/sub_story/game/scene/scene_1424521a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1461d8dd0::dtor()
{
    struct s_1424521a0_0 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10;

    this->vt = ((struct class_1461d8dd0_vtbl *)((void *)&g_1461d8dd0));
    sub_1402629a0(((struct class_1461d94a0 *)(this)), 0xffffffff);
    if (this->f0x3dc_8 == 0) {
        v1 = ((struct s_1407af4e0_0 *)(*(ptr_u *)&g_14ab5cdf8));
        if (v1 != NULL) {
            sub_1424521a0(v1, this);
        }
    }
    this->f0x314_32 = 0;
    v2 = this->f0x318_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x310_32 = 0;
    this->f0x318_64 = 0;
    this->f0x304_32 = 0;
    v3 = this->f0x308_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x300_32 = 0;
    this->f0x308_64 = 0;
    this->f0x2f4_32 = 0;
    v4 = this->f0x2f8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x2f0_32 = 0;
    this->f0x2f8_64 = 0;
    this->f0x2e4_32 = 0;
    v5 = this->f0x2e8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x2e0_32 = 0;
    this->f0x2e8_64 = 0;
    this->f0x2d4_32 = 0;
    v6 = this->f0x2d8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x2d0_32 = 0;
    this->f0x2d8_64 = 0;
    this->f0x2c4_32 = 0;
    v7 = this->f0x2c8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x2c0_32 = 0;
    this->f0x2c8_64 = 0;
    this->f0x2b4_32 = 0;
    v8 = this->f0x2b8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x2b0_32 = 0;
    this->f0x2b8_64 = 0;
    this->f0x2a4_32 = 0;
    v9 = this->f0x2a8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x2a0_32 = 0;
    this->f0x2a8_64 = 0;
    this->f0x294_32 = 0;
    v10 = this->f0x298_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x290_32 = 0;
    this->f0x298_64 = 0;
    sub_141045d70(((struct s_140838910_0 *)(((char *)((void *)this)) + 224)));
    sub_141045d70(((struct s_140838910_0 *)(((char *)((void *)this)) + 8))); return;
}
