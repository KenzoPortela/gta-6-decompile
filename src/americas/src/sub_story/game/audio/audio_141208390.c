#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141208390.h"
#include "americas/src/sub_story/game/audio/audio_141208150.h"
#include "americas/src/sub_story/game/animation/animation_145742bb0.h"

int32_t sub_141208390(struct s_141208390_0 *a1, uint64_t a2, uint64_t a3)
{
    uint16_t v1;
    uint32_t v2;
    void *v3, *v5, *v7, *v8;
    uint64_t v4, v6;

    v1 = a1->f0x70_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x68_64;
        v4 = 0;
        v2 = 0;
        do {
            v5 = v3 + (v4 << 3);
            if (*(uint32_u *)v5 == (uint32_t)a2) {
                return v2;
            }
            v2 = v2 + *(uint32_u *)(v5 + 4);
            v4 = v4 + 1;
        } while (v1 != v4);
    }
    if (v1 == a1->f0x72_16) {
        sub_145742bb0((void *)a1 + 104, (uint64_t)v1 + 16, v1);
        v6 = a1->f0x70_16;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        v2 = v2;
    } else {
        v6 = v1;
    }
    v7 = (void *)a1->f0x68_64;
    a1->f0x70_16 = v6 + 1;
    v8 = v7 + ((uint64_t)(uint16_t)v6 << 3);
    *(uint32_u *)v8 = a2;
    *(uint32_u *)(v8 + 4) = a3;
    return v2;
}
