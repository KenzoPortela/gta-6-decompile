#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cf7be0.h"
#include "americas/src/sub_story/game/audio/audio_142c2ada0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634c720 *sub_145cf7be0(void)
{
    struct class_14634c720 *v1;

    v1 = (struct class_14634c720 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14634c720;
        v1->f0xc_32 = 0;
    }
    return v1;
}
