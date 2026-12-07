#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142354040.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/task/ai_141737170.h"
#include "americas/src/sub_story/game/frontend/frontend_142353d80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d8f0.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"

struct class_1461bc550 *sub_142354040(void)
{
    struct class_1461bc550 *v1;

    v1 = (struct class_1461bc550 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1808, 8);
    if (v1 != NULL) {
        ((struct class_1461b2890 *)((struct class_1461b2890 *)v1))->ctor();
        v1->vt = ((struct class_1461bc550_vtbl *)((void *)&g_1461bc550));
        ((struct class_1461c5130 *)((struct class_1461c5130 *)((uint64_t)v1 + 128)))->ctor();
    }
    return v1;
}
