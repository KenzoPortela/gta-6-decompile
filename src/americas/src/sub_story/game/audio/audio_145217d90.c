#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145217d90.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"

int8_t sub_145217d90(struct s_145006910_0 *a1, uint64_t a2, struct s_145217d90_2 *a3)
{
    uint64_t v1;

    v1 = sub_145006910(a1, a2);
    if (v1 != 0) {
        a3->f0x0_64 = v1;
        a3->f0x8_64 = (uint64_t)a1;
    }
    return v1 != 0;
}
