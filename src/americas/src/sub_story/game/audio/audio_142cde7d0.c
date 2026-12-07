#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142cde7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635cd70 *sub_142cde7d0(void)
{
    struct class_14635cd70 *v1;

    v1 = (struct class_14635cd70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635cd70;
    }
    return v1;
}
