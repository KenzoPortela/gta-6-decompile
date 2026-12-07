#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e57710.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_14172f830.h"
#include "americas/src/sub_story/game/scene/scene_141fe1ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

struct class_146387140 *class_146387140::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v5, v8, v11, v12, v15;
    void *v2, *v6, *v7, *v9, *v13, *v14;
    uint32_t v3, v10;

    this->vt = ((struct class_146387140_vtbl *)((void *)&g_146387140));
    if (this->f0x5a_16 != 0) {
        v1 = this->f0x50_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = (void *)this->f0x40_64;
    v3 = this->f0x3c_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            *(uint32_u *)(((char *)(v6)) + 28) = 0;
            v7 = ((char *)(v6)) + 32;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(((char *)(v6)) + 24) = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 40;
        } while (v4 != v5);
        v2 = (void *)this->f0x40_64;
    }
    this->f0x3c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    v9 = (void *)this->f0x30_64;
    v10 = this->f0x2c_32;
    if (v10 != 0) {
        v11 = ((uint64_t)v10 << 4) + ((uint64_t)v10 << 5);
        v12 = 0;
        do {
            v13 = ((char *)(v9)) + v12;
            *(uint32_u *)(((char *)(v13)) + 28) = 0;
            v14 = ((char *)(v13)) + 32;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(((char *)(v13)) + 24) = 0;
            *(uint64_u *)v14 = 0;
            v12 = v12 + 48;
        } while (v11 != v12);
        v9 = (void *)this->f0x30_64;
    }
    this->f0x2c_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}
