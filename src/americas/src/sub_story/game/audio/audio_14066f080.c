#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14066f080.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_140ba38d0.h"
#include "americas/src/sub_story/game/peds/peds_140ba38e0.h"
#include "americas/src/sub_story/game/peds/peds_140ba38f0.h"

void sub_14066f080(uint64_t a1, struct s_14066f080_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = a1 & 0xfffffffffffffff0;
        sub_140ba38e0(a2);
        a2->f0x48_64 = v1;
        a2->f0x50_32 = 1;
        sub_140ba38f0(a2);
        sub_140ba38d0(a2); return;
    }
    return;
}
