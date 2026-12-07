#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cf7710.h"
#include "americas/src/sub_story/game/audio/audio_142c29690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634ca00 *sub_145cf7710(void)
{
    struct class_14634ca00 *v1;

    v1 = (struct class_14634ca00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14634ca00;
    }
    return v1;
}
