#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c8900.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_141883ff0.h"
#include "americas/src/sub_story/game/audio/audio_141aa7aa0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c8890.h"

void class_1463e98e0::vf3()
{
    uint32_t v1, v6;
    void *v2, *v5, *v8;
    uint64_t v3, v4;
    bool v7;

    if (this->f0x24_8 != 1) {
        this->f0x24_8 = 0;
        return;
    }
    v1 = this->f0x14_32;
    if (v1 == 0) {
        this->f0x24_8 = 0;
        return;
    }
    v2 = (void *)this->f0x18_64;
    v3 = (uint64_t)v1 << 2;
    v4 = 0;
    v5 = *(ptr_u *)&g_14ab83ec0;
    do {
        v6 = *(uint32_u *)(((char *)(v2)) + v4);
        v7 = v6 == 0;
        v8 = (void *)(v7 ? (uint64_t)v6 : (uint64_t)v5 + v6);
        if (*(uint8_t *)(((char *)(v8)) + 26) == 1) {
            ((struct class_1463e4420 *)((struct class_1463e4420 *)v8))->vf4((uint64_t)(0));
            v5 = *(ptr_u *)&g_14ab83ec0;
            *(uint8_t *)((v7 ? (uint64_t)v6 : (uint64_t)v5 + v6) + 26) = 0;
        }
        v4 = v4 + 4;
    } while (v3 != v4);
    this->f0x24_8 = 0;
    return;
}
