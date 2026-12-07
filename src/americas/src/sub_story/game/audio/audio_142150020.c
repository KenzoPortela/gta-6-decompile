#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142150020.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/peds/peds_140424680.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"

void sub_142150020(struct s_144e62380_0 *a1, struct s_142150020_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint8_t local_9;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0), 0)) {
            sub_140424690(v1, local_9); return;
        }
    }
    return;
}
