#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145d65460.h"
#include "americas/src/sub_story/game/audio/audio_143605770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647a1f0 *sub_145d65460(void)
{
    struct class_14647a1f0 *v1;

    v1 = (struct class_14647a1f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14647a1f0;
    }
    return v1;
}
