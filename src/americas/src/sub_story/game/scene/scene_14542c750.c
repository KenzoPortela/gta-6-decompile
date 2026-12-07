#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14542c750.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"

struct s_14542c750_1 *sub_14542c750(struct s_14542c750_0 *a1, struct s_14542c750_1 *a2)
{
    uint32_t v1;
    struct s_14542c750_1 *v2;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = atomic_add32((uint64_t)&a2->f0x3c_32, 1);
    }
    v2 = (struct s_14542c750_1 *)a1->f0x20_64;
    a1->f0x20_64 = (uint64_t)a2;
    if (v2 != NULL) {
        return sub_14017dc60(v2, 1);
    }
    return v2;
}
