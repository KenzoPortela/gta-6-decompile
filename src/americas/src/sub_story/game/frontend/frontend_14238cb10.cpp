#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14238cb10.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/scene/scene_14238b630.h"
#include "americas/src/sub_story/game/frontend/frontend_14238b760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f1c50.h"

struct class_1461cb9b0 *sub_14238cb10(void)
{
    struct class_1461cb9b0 *v1;

    v1 = (struct class_1461cb9b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1461c22c0 *)((struct class_1461c22c0 *)v1))->ctor();
        v1->vt = ((struct class_1461cb9b0_vtbl *)((void *)&g_1461cb9b0));
        sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)((void *)v1)) + 96)));
    }
    return v1;
}
