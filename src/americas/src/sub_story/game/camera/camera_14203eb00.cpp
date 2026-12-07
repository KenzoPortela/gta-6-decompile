#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203eb00.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_1400039c0.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

void class_146187b70::dtor()
{
    struct s_140003c80_0 *v1;
    uint32_t v2, v6;
    uint64_t v3, v4, v7, v8;
    struct s_144d9c190_0 *v5;

    this->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 24)));
    sub_1400039c0(((struct s_140003910_0 *)(((char *)((void *)this)) + 64)));
    sub_1400039c0(((struct s_140003910_0 *)(((char *)((void *)this)) + 64)));
    v1 = (struct s_140003c80_0 *)this->f0x58_64;
    v2 = this->f0x54_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_140003c00(v1);
            v1 = ((struct s_140003c80_0 *)(((char *)((void *)v1)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_140003c80_0 *)this->f0x58_64;
    }
    this->f0x54_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x44_32 = 0;
    v4 = this->f0x48_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 24)));
    v5 = (struct s_144d9c190_0 *)this->f0x30_64;
    v6 = this->f0x2c_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 4;
        do {
            sub_144d9c180(v5);
            v5 = ((struct s_140003c80_0 *)(((char *)((void *)v5)) + 16));
            v7 = v7 - 16;
        } while (v7 != 0);
        v5 = (struct s_144d9c190_0 *)this->f0x30_64;
    }
    this->f0x2c_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v8 = this->f0x20_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}
