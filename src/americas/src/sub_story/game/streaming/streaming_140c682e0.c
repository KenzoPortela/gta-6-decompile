#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c682e0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/physics/physics_1450a7200.h"

void sub_140c682e0(struct s_140c682e0_0 *a1, void *a2, int32_t a3)
{
    a1->f0x624_32 = 0;
    sub_140c68300((void *)a1 + 32, a2, (uint32_t)a3); return;
}

void sub_140c68300(struct s_140c68300_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1;

    a1->f0x0_64 = 256;
    if (a2 != NULL) {
        if (a3 >= 1) {
            v1 = 0;
            do {
                sub_1450a7200(a1, *(uint64_u *)(a2 + (v1 << 3)));
                v1 = v1 + 1;
            } while ((uint32_t)a3 != v1);
        }
    }
    return;
}
