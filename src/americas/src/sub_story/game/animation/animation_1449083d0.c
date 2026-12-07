#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1449083d0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/animation/animation_1450b3ed0.h"

void sub_1449083d0(struct s_1450b3ee0_0 *a1, struct s_1449083d0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1449083d0_32 *v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = (struct s_1449083d0_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = a5;
        if ((uint8_t)sub_1450b3ed0(a1, a3, v2, &local_c) != 0) {
            v1->f0xac_32 = local_c;
        }
    }
    return;
}
