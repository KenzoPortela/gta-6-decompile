#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14388d960.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

void sub_14388d960(uint32_t a1, float a2, float a3, uint8_t a4, uint32_t a5)
{
    int32_t v1, v4;
    struct s_14388d960_32 *v2;
    struct s_14388d960_33 *v3;
    uint8_t v5;
    void *v6, *v10;
    uint64_t v7, v8, v9, v11, v12, v13;

    v1 = a5;
    v2 = (struct s_14388d960_32 *)sub_144e4f2e0(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14388d960_33 *)v2->f0xd8_64;
    if (((v3 != NULL) & (v2->f0x121_8 >> 2)) != 1) {
        return;
    }
    v4 = v3->f0x1c4_32;
    if (v4 <= v1) {
        return;
    }
    if (v1 < 0) {
        if (v4 != 0) {
            v5 = (a4 << 5) & 0x40;
            v6 = (void *)v3->f0x1c8_64;
            v7 = 0;
            v8 = 0;
            do {
                v9 = (uint64_t)v6 + v7 + 304;
                v8 = v8 + 1;
                *(uint8_t *)v9 = (*(uint8_t *)v9 & 0xbf) | v5;
                v6 = (void *)v3->f0x1c8_64;
                v10 = v6 + v7;
                *(float_u *)(v10 + 340) = a3;
                *(float_u *)(v10 + 336) = a3;
                *(float_u *)(v10 + 332) = a2;
                v7 = v7 + 656;
            } while (v8 < v3->f0x1c4_32);
        }
    } else {
        v11 = (uint64_t)(uint32_t)v1 * 656;
        v12 = v3->f0x1c8_64 + v11 + 304;
        *(uint8_t *)v12 = (*(uint8_t *)v12 & 0xbf) | ((a4 << 5) & 0x40);
        v13 = v3->f0x1c8_64 + v11;
        *(float_u *)(v13 + 340) = a3;
        *(float_u *)(v13 + 336) = a3;
        *(float_u *)(v13 + 332) = a2;
    }
    return;
}
