#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d25fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a4260.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a42c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142fcfd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b6830 *sub_145d25fd0(void)
{
    struct class_1463b6830 *v1;

    v1 = (struct class_1463b6830 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1463b4280 *)((struct class_1463b4280 *)v1))->ctor();
        v1->vt = ((struct class_1463b6830_vtbl *)((void *)&g_1463b6830));
    }
    return v1;
}
