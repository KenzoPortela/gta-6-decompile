#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142ae5e60.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1413db1f0_0 *sub_142ae5e60(void)
{
    struct s_1413db1f0_0 *v1;

    v1 = (struct s_1413db1f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        sub_1413db1f0(v1);
    }
    return v1;
}
