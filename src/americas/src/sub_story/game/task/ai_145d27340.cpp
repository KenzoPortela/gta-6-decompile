#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d27340.h"
#include "americas/src/sub_story/game/renderer/renderer_141122610.h"
#include "americas/src/sub_story/game/network/network_1417b3740.h"
#include "americas/src/sub_story/game/peds/peds_143010f70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b8d30 *sub_145d27340(void)
{
    struct class_1463b8d30 *v1;

    v1 = (struct class_1463b8d30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463b8d30_vtbl *)((void *)&g_1463b8d30));
        ((struct class_1463b7150 *)((struct class_1463b7150 *)((uint64_t)v1 + 8)))->ctor();
        ((struct class_1463b7150 *)((struct class_1463b7150 *)((uint64_t)v1 + 24)))->ctor();
    }
    return v1;
}
