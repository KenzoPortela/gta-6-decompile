#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14235f3b0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/streaming/streaming_1419738b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419738f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461c0758 *sub_14235f3b0(void)
{
    struct class_1461c0758 *v1;

    v1 = (struct class_1461c0758 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1461bff60 *)((struct class_1461bff60 *)v1))->ctor();
        v1->vt = ((struct class_1461c0758_vtbl *)((void *)&g_1461c0758));
        sub_1407cc710(((char *)((void *)v1)) + 64);
    }
    return v1;
}
