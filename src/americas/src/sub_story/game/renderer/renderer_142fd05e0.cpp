#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142fd05e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a4260.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a42c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a82f0.h"
#include "americas/src/sub_story/game/stats/stats_141fedb80.h"

void sub_142fd05e0(uint64_t a1, struct class_1463b67e0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463b4280 *)((struct class_1463b4280 *)a2))->ctor();
        a2->vt = ((struct class_1463b67e0_vtbl *)((void *)&g_1463b67e0));
        a2->f0x38_32 = 0;
    }
    return;
}
