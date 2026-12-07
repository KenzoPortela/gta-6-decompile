#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"

void sub_1400bd870(struct s_1400bd870_0 *a1, struct s_1400bd870_1 *a2)
{
    struct s_1400bd870_32 *v1;

    a1->f0x70_64 = 0;
    v1 = (struct s_1400bd870_32 *)sub_144ed8740(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x5c_8 & 4) != 0), 0)) {
        a1->f0x70_64 = (uint64_t)v1;
    }
    return;
}
