#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143989e10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1411870f0.h"
#include "americas/src/sub_story/game/audio/audio_1418d08e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14373f040.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_143989e10(uint32_t a1, struct s_144e6e530_1 *a2, uint64_t a3)
{
    struct s_143989e10_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_143989e80_0 *v6;

    if (((a1 == 0) | (a2 == NULL)) != 0) {
        return;
    }
    v1 = (struct s_143989e10_32 *)sub_14373f040(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 != NULL) {
            sub_143989e80(v6, a2, a3);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}

void sub_143989e80(struct s_143989e80_0 *a1, struct s_144e6e530_1 *a2, uint64_t a3)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    if ((uint8_t)sub_1411870f0(a1->f0x0_64, a2) != 0) {
        v1 = a1->f0x10_16;
        if (v1 != 0) {
            v2 = (void *)a1->f0x8_64;
            v3 = (uint32_t)v1 << 3;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(v2 + v4);
                VCALL(v5, 7)(v5, a2, a3);
                v4 = v4 + 8;
            } while (v3 != v4);
        }
    }
    return;
}
