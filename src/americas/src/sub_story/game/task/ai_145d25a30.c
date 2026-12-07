#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d25a30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"

uint64_t sub_145d25a30(void *a1, struct s_145d25a30_1 *a2)
{
    bool v1;
    void *v2;
    struct s_145d25a30_32 *v3;

    v1 = a1 == NULL;
    if (__builtin_expect(!!(v1 || a2 == NULL), 0)) {
        if (v1) {
            return 0;
        }
        v2 = a1 + 64;
    } else {
        v2 = (void *)(a2->f0x2c_32 != 0 ? (uint64_t)&a2->f0x2c_32 : (uint64_t)a1 + 64);
    }
    v3 = *(ptr_u *)&g_14ab7f650;
    return sub_1400ff260(v3->f0x28_64, v3->f0x30_16, *(uint32_u *)v2);
}
