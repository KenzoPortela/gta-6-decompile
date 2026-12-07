#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14032a440.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14032a110.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"

uint64_t sub_14032a440(uint32_t a1, void *a2, struct s_144e8fdd0_0 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;

    v1 = a5;
    if (a1 > v1) {
        v2 = *(ptr_u *)(a2 + ((uint64_t)v1 << 3));
        if (v2 != NULL) {
            sub_144ebb7c0(a3, *(uint8_t *)(v2 + 98), *(uint8_t *)(v2 + 99), 0);
            return sub_144e8fd70(a3, 0, a4, 0, 0);
        }
    }
    return sub_144ebb6e0(a3);
}
