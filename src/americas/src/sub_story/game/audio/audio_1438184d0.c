#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1438184d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"

uint64_t sub_1438184d0(struct s_1438184d0_0 *a1)
{
    uint32_t v1, v4, v5;
    struct s_140966600_0 *v2;
    struct s_1438184d0_32 *v3;
    void *v6;

    v1 = a1->f0x38_32;
    v2 = (struct s_140966600_0 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v2 = (struct s_140966600_0 *)sub_144ec8c40(*(uint32_u *)(v6 + (uint32_t)(uint64_t)v2 * v3->f0x8_32 + 156));
            if (v2 != NULL) {
                return sub_140966600(v2, a1, 0);
            }
        }
    }
    return (uint64_t)v2;
}
