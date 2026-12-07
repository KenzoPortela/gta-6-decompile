#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14136b480.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"

void *sub_14136b480(struct s_14136b480_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint32_t v3;
    struct s_14136b480_32 *v4;

    v1 = a1->f0x118_16;
    v2 = (void *)a1->f0x110_64;
    v3 = (uint32_t)sub_140540ca0(v2, v1, a2);
    if (v3 != -1 && v3 < v1) {
        v4 = *(ptr_u *)(v2 + ((uint64_t)v3 << 3));
        if (v4 != NULL) {
            v5 = (void *)v4->f0x38_64;
            if (v5 != NULL) {
                return v5;
            }
        }
    }
    return (void *)a1->f0x90_64;
}
