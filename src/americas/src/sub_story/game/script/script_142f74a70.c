#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f74a70.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/scene/scene_141027e20.h"

void *sub_142f74a70(uint32_t a1)
{
    struct s_142f74a70_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = *(ptr_u *)&g_1492dfb80;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0xc8_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0xc0_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + v6 * 20);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 20 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + (uint64_t)v2 * 20 && *(uint32_u *)v5 == a1) {
        return (void *)(v5 + 4);
    }
    return NULL;
}
