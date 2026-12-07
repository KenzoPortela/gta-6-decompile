#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145986b00.h"
#include "americas/src/sub_story/game/audio/audio_142e570c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145986b40.h"

struct class_1465121c0 *sub_145986b00(void)
{
    struct class_1465121c0 *v1;

    v1 = (struct class_1465121c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14638beb0 *)((struct class_14638beb0 *)v1))->ctor();
        v1->vt = ((struct class_1465121c0_vtbl *)((void *)&g_1465121c0));
    }
    return v1;
}
