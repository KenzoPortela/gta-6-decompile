#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142fd0f70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c757a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c757e0.h"
#include "americas/src/sub_story/game/network/network_141233b90.h"
#include "americas/src/sub_story/game/stats/stats_141fedbc0.h"

void sub_142fd0f70(uint64_t a1, struct class_1463b09f0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463b0720 *)((struct class_1463b0720 *)a2))->ctor();
        a2->vt = ((struct class_1463b09f0_vtbl *)((void *)&g_1463b09f0));
        a2->f0x58_64 = 0;
        a2->f0x78_32 = 0;
        a2->f0x88_32 = 0;
    }
    return;
}
