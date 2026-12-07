#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e0440.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/audio/audio_141cbb8d0.h"
#include "americas/src/sub_story/game/task/ai_141cfc360.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

void sub_1459e0440(struct class_146192020 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9;
    void *v3, *v5, *v10;
    uint32_t local_18;
    uint32_t local_14;

    sub_141cbb8d0(a1->f0x8_32, &local_18);
    v1 = local_18;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v1 % *(uint32_u *)&g_14abcc550) << 2));
    if (v2 == -1) {
        return;
    }
    v3 = *(ptr_u *)&g_14abcc538;
    v4 = v2;
    for (;;) {
        v5 = v3 + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 4);
    if (v7 != -1) {
        v8 = v7 & 0x3fffff;
        if (v8 != 0x3fffff) {
            v9 = *(uint32_u *)&g_14abcc4c4;
            v10 = (void *)a1 + 144;
            sub_1451d0a60(&local_14, ((v9 & 0x3f) << 22) | v8, v9);
            sub_144fefc40(v10, local_14, 0);
        }
    }
    return;
}
