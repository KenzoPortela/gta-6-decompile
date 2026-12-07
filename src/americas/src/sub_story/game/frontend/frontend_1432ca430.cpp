#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1432ca430.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432ca3c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7b2c0.h"

void class_1463e96b0::vf3()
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
            ((struct class_1466c7160 *)((struct class_1466c7160 *)v8))->class_1463e4060__vf4_off1((uint64_t)(0));
            v5 = *(ptr_u *)&g_14ab83ec0;
            *(uint8_t *)((v7 ? (uint64_t)v6 : (uint64_t)v5 + v6) + 26) = 0;
        }
        v4 = v4 + 4;
    } while (v3 != v4);
    this->f0x24_8 = 0;
    return;
}
