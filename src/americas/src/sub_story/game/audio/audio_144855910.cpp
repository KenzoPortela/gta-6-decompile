#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144855910.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1417b5120.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"

void class_1461de710::vf2(struct s_144855910_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    struct s_144855910_1 *v3;
    void *v4, *v8, *v9;
    uint64_t v5, v6;
    int32_t v7;

    v1 = a6;
    v2 = a5;
    if (a2 == NULL) {
        return;
    }
    this->f0xe0_64 = (uint64_t)a2;
    ((struct class_146682670 *)((struct class_146682670 *)this))->vf2(((struct s_1417b5360_1 *)(a2)), ((void *)(a3)), a4, v2, v1);
    v3 = (struct s_144855910_1 *)this->f0xe0_64;
    if (v3 != NULL) {
        this->f0xe8_64 = v3->f0x25_64;
        this->f0xf0_8 = v3->f0x2d_8 != 0;
        if (v3->f0x2e_8 != 0) {
            v4 = ((char *)((void *)this)) + 244;
            v5 = 0;
            v6 = 47;
            do {
                v7 = this->f0x144_32;
                v5 = v5 + 1;
                this->f0x144_32 = v7 + 1;
                v8 = ((char *)((void *)v3)) + v6;
                v9 = ((char *)(v4)) + (int64_t)v7 * 5;
                *(uint8_t *)(((char *)(v9)) + 4) = *(uint8_t *)(((char *)(v8)) + 4);
                *(uint32_u *)v9 = *(uint32_u *)v8;
                v3 = (struct s_144855910_1 *)this->f0xe0_64;
                v6 = v6 + 5;
            } while (v5 < v3->f0x2e_8);
        }
    }
    return;
}
