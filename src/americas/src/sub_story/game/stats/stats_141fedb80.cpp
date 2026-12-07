#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141fedb80.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a4260.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a42c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a82f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b67e0 *sub_141fedb80(void)
{
    struct class_1463b67e0 *v1;

    v1 = (struct class_1463b67e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1463b4280 *)((struct class_1463b4280 *)v1))->ctor();
        v1->vt = ((struct class_1463b67e0_vtbl *)((void *)&g_1463b67e0));
        v1->f0x38_32 = 0;
    }
    return v1;
}
