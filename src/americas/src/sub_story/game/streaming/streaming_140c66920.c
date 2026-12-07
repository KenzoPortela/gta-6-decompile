#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c66920.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1451ab760.h"

void *sub_140c66920(struct s_140c66920_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint16_t v2, v6;
    uint64_t v4, v5;

    v1 = (void *)a1 + 24;
    sub_140004b40(v1);
    v2 = a1->f0x10_16;
    if (v2 == 0) {
        v3 = NULL;
        sub_144d9dab0(v1);
        return v3;
    }
    v4 = 0;
    v5 = 0;
    v6 = v2;
    do {
        v3 = (void *)(a1->f0x8_64 + v4);
        if (*(uint32_u *)(v3 + 28) != a2) goto continue_b3;
        if ((uint32_t)sub_1451ab760(*(uint64_u *)(v3 + 16), a2) <= 1) {
            sub_140c669b0(v3);
            sub_144d9dab0(v1);
            return v3;
        }
        v6 = a1->f0x10_16;
    continue_b3:
        v5 = v5 + 1;
        v4 = v4 + 64;
    } while (v5 < v6);
    v3 = NULL;
    sub_144d9dab0(v1);
    return v3;
}

void sub_140c669b0(struct s_140c669b0_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x34_32, 1);
    return;
}
