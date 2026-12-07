#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142982130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/task/ai_140e52910.h"
#include "americas/src/sub_story/game/renderer/renderer_140f480d0.h"
#include "americas/src/sub_story/game/peds/peds_1417b03e0.h"
#include "americas/src/sub_story/game/task/ai_141cc8340.h"

void sub_142982130(struct s_140f480d0_1 *a1, struct s_142982130_1 *a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v10, v13, v19;
    int32_t v3, v5, v12, v14;
    struct s_142982130_32 *v9;
    void *v11;
    struct s_142982130_33 *v15;
    uint64_t v16, v17, v18, v20, v21;

    if (*(int32_u *)&g_1491886c8 < 0) {
        v1 = *(uint32_u *)&g_1491886c4;
        v2 = atomic_add32((uint64_t)&g_1491886c8, 1);
        v3 = (v2 & 0x7fffffff) + v1;
    } else {
        v4 = atomic_add32((uint64_t)&g_1491886c4, 1);
        v3 = v4;
    }
    if (v3 <= 127) {
        sub_140f480d0((void *)&g_1491886cc + ((int64_t)v3 << 3), a1, a2);
    }
    if (a2 == NULL) {
        return;
    }
    v5 = *(uint32_u *)&g_1491aca14;
    v6 = *(uint32_u *)&g_1491aca18;
    v7 = (v6 >> 31) & v6;
    v8 = v7 + v5;
    v9 = (struct s_142982130_32 *)sub_141cc8340();
    v10 = v9->f0x4_32;
    if (v10 != 0) {
        v11 = (void *)v9->f0x8_64;
        if (v11 != NULL) {
            v12 = *(uint32_u *)(v11 + ((uint64_t)(v10 - 1) << 3) + 4);
            if (((uint32_t)v12 >> 30) & 1) {
                v13 = 128 - (v5 > 127 ? 128 : v5);
                v8 = v7 < v13 ? v7 : v13;
            } else if (v12 < 0) {
                v14 = (v5 < 128 ? v5 : 128) - (*(uint32_u *)&g_1491aca18 & 0x7fffffff);
                v8 = ~(v14 >> 31) & v14;
            }
        }
    }
    if ((int32_t)v8 < 1) {
        return;
    }
    v15 = *(ptr_u *)&g_14abbf348;
    v16 = v8 < 128 ? v8 : 128;
    v17 = 0;
    do {
        v18 = v17 << 3;
        v19 = *(uint32_u *)(g_1491aca20 + v18);
        v20 = v15->f0x28_64 + ((uint32_t)(uint16_t)v19 << 4);
        if (*(uint16_u *)(v20 + 8) != (uint16_t)(v19 >> 16)) goto continue_142982234;
        v21 = *(uint64_u *)v20;
        if (v21 != 0 && v21 == a2->f0x38_64) {
            *(uint64_u *)(g_1491aca1c + v18) = 0;
        }
    continue_142982234:
        v17 = v17 + 1;
    } while (v16 != v17);
    return;
}
