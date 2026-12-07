#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1414ead30.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ade30 *sub_1414ead30(void)
{
    struct class_1463ade30 *v1;

    v1 = (struct class_1463ade30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1463a25f0 *)((struct class_1463a25f0 *)v1))->ctor();
        v1->vt = ((struct class_1463ade30_vtbl *)((void *)&g_1463ade30));
        v1->f0x48_64 = 0;
    }
    return v1;
}
