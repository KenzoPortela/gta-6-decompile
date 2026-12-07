#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_144e7df20.h"

uint64_t sub_144e7de50(struct s_144e7de50_0 *a1, uint32_t a2)
{
    struct s_144e7df20_0 *v1;

    v1 = (struct s_144e7df20_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        return sub_144e7df20(v1, a1, a2);
    }
    return 0;
}
