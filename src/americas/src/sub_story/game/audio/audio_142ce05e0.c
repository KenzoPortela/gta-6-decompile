#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142ce05e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635c890 *sub_142ce05e0(void)
{
    struct class_14635c890 *v1;

    v1 = (struct class_14635c890 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635c890;
    }
    return v1;
}
