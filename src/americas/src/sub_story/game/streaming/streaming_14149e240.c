#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e240.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/physics/physics_144da6210.h"
#include "americas/src/sub_story/game/audio/audio_144ede720.h"

void sub_14149e240(struct s_144ede720_0 *a1, struct s_14149e240_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint32_t local_c;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
            sub_14149e280(v1, local_c); return;
        }
    }
    return;
}

void sub_14149e280(void *a1, uint32_t a2)
{
    sub_14149e290(a1 + 96, a2); return;
}

void sub_14149e290(struct s_14149e290_0 *a1, uint32_t a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(a2 != 0x19408eca), 0)) {
        if (a2 != 0x80088597) {
            if (a2 != 0xe6e18ee3) {
                if (a2 != 0x5326c5d0) {
                    return;
                }
                v1 = 0;
            } else {
                v1 = 2;
            }
        } else {
            v1 = 3;
        }
    } else {
        v1 = 1;
    }
    a1->f0x10_8 = v1;
    return;
}
