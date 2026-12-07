#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b6580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"

struct s_1413b6580_16 *sub_1413b6580(struct s_1413b6580_0 *a1)
{
    uint32_t v1;
    struct s_1413b6580_16 *v2;
    void *v3;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 19) << 1)) != 0xffff), 0)) {
        v2 = *(ptr_u *)&g_14abbe040;
        if (v2->f0x130_64 != 0) {
            return v2;
        }
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 152);
    return VCALL(v3, 1)(v3, a1, v1, 0);
}
