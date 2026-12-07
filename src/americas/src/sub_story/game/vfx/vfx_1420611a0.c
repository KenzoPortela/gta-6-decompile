#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420611a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

void *sub_1420611a0(uint32_t a1, uint32_t a2)
{
    struct s_1420611a0_32 *v1;
    struct s_1420611a0_33 *v2;
    uint32_t v3;
    void *v4, *v9;
    uint64_t v5, v6, v7;
    uint8_t v8;
    bool v10;

    v1 = (struct s_1420611a0_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1420611a0_33 *)v1->f0xd8_64;
    if (((v2 != NULL) & (v1->f0x121_8 >> 2)) != 1) {
        return NULL;
    }
    v3 = v2->f0x1c4_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)v2->f0x1c8_64;
    v5 = (uint64_t)v3 * 656;
    v6 = (uint64_t)a2 * 656;
    v7 = 0;
    do {
        v8 = a2 == -1;
        v9 = (void *)sub_14152eca0(*(uint32_u *)(v4 + v7 + 120));
        v10 = v6 == v7;
        if (v9 != NULL && (v8 | v10) != 0) {
            return v9;
        }
        v7 = v7 + 656;
    } while (v5 != v7);
    return NULL;
}
