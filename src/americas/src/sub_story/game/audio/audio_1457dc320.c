#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457dc320.h"
#include "americas/src/sub_story/game/audio/audio_144e37e50.h"

uint64_t sub_1457dc320(uint16_t a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = sub_144e385d0(a1);
    if (v1 != 0) {
        v1 = v1 + 8;
        *(uint64_u *)a2 = v1;
        *(uint64_u *)a3 = 0;
    }
    return v1;
}
