#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1432c6210.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/script/script_141b46aa0.h"
#include "americas/src/sub_story/game/scene/scene_1432c61a0.h"
#include "americas/src/sub_story/game/audio/audio_145741390.h"

void class_1463e9f00::vf3()
{
    uint32_t v1, v6;
    void *v2, *v3, *v7, *v8;
    uint64_t v4, v5;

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
    v3 = *(ptr_u *)&g_14ab83ec0;
    v4 = (uint64_t)v1 << 2;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)(v2)) + v5);
        v7 = (void *)(v6 == 0 ? (uint64_t)v6 : (uint64_t)v3 + v6);
        v8 = ((char *)(v7)) + 26;
        if (*(uint8_t *)v8 == 1) {
            ((struct class_1463e5380 *)((struct class_1463e5380 *)v7))->vf4((uint64_t)(0));
            *(uint8_t *)v8 = 0;
        }
        v5 = v5 + 4;
    } while (v4 != v5);
    this->f0x24_8 = 0;
    return;
}
