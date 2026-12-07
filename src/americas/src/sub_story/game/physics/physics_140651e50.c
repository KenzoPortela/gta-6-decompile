#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140651e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

struct s_140651e50_16 *sub_140651e50(struct s_140651e50_0 *a1)
{
    uint32_t v1;
    struct s_140651e50_16 *v2;
    void *v3;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 10) << 1)) != 0xffff), 0)) {
        v2 = *(ptr_u *)&g_14abbe040;
        if (v2->f0xa0_64 != 0) {
            return v2;
        }
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 80);
    return VCALL(v3, 1)(v3, a1, v1, 0);
}
