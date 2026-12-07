#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

void *sub_144e4f2a0(uint32_t a1)
{
    struct s_144e4f2a0_32 *v1;
    struct s_144e4f2a0_33 *v2;
    struct s_144e4f2a0_34 *v3;

    v1 = (struct s_144e4f2a0_32 *)sub_144e4f2e0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_144e4f2a0_33 *)v1->f0x88_64;
        if (v2 != NULL) {
            v3 = (struct s_144e4f2a0_34 *)v2->f0x108_64;
            if (v3 != NULL) {
                return v3->f0x30_8 == 2 ? (void *)v3 : NULL;
            }
        }
    }
    return NULL;
}
