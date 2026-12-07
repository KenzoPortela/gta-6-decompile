#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140071d70.h"
#include "americas/src/sub_story/game/physics/physics_1408319a0.h"

int8_t class_14652b910::vf18(struct s_140a64300_1 *a2)
{
    struct s_140a64300_32 *v1;
    void *v2;
    uint64_t v3;

    if ((uint8_t)sub_140a64340(__noarg, a2) != 0) {
        v1 = (struct s_140a64300_32 *)a2->f0x80_64;
        if (v1 != NULL) {
            v2 = (void *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = sub_1408319a0(((struct s_1408319a0_0 *)(((char *)(v2)) + 16)));
                return (uint8_t)v3 ^ 1;
            }
        }
    }
    return 0;
}

uint64_t sub_140a64340(uint64_t a1, void *a2)
{
    return VCALL(a2, 1)(a2, a2);
}
