#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f56700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14116f520.h"
#include "americas/src/sub_story/game/network/network_142f56640.h"

void sub_142f56700(uint32_t a1, struct s_14116f820_1 *a2)
{
    uint64_t v1;

    v1 = sub_142f56640(a1);
    if (v1 == 0) {
        return;
    }
    sub_14116f820(v1 + 0x2e70, a2); return;
}
