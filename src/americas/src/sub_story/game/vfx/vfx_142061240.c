#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142061240.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

int8_t sub_142061240(uint32_t a1, void *a2)
{
    struct s_142061240_32 *v1;
    struct s_142061240_33 *v2;
    uint32_t v3;
    void *v4, *v7;
    uint64_t v5, v6, v8;

    v1 = (struct s_142061240_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142061240_33 *)v1->f0xd8_64;
    if (((v2 != NULL) & (v1->f0x121_8 >> 2)) != 1) {
        return 0;
    }
    v3 = v2->f0x1c4_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x1c8_64;
    v5 = (uint64_t)v3 * 656;
    v6 = 0;
    do {
        v7 = v4 + v6;
        v8 = *(uint64_u *)(v7 + 232);
        if (v8 != 0 && v8 == (uint64_t)a2 && *(uint8_t *)(v7 + 241) != 0) {
            return 1;
        }
        v6 = v6 + 656;
    } while (v5 != v6);
    return 0;
}
