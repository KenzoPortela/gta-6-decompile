#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c1e330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int8_t sub_143c1e330(uint32_t a1, uint32_t a2)
{
    struct s_143c1e330_32 *v1;
    struct s_143c1e330_33 *v2;
    uint32_t v3;
    void *v4, *v7;
    uint64_t v5, v6;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143c1e330_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x1394_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x1398_64;
    v5 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
    v6 = 0;
    for (;;) {
        v7 = v4 + v6;
        if (*(uint32_u *)v7 == a1 && *(uint32_u *)(v7 + 4) == a2) break;
        v6 = v6 + 12;
        if (v5 == v6) {
            return 0;
        }
    }
    return 1;
}
