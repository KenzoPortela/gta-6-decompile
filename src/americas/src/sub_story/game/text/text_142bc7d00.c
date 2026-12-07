#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142bc7d00.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/system/system_1404719f0.h"

void *sub_142bc7d00(uint32_t a1)
{
    struct s_142bc7d00_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14800a0f0;
    v2 = v1->f0x30_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + (v6 << 3));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 8 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + ((uint64_t)v2 << 3) && *(uint32_u *)v5 == a1) {
        return (void *)(v5 + 4);
    }
    return NULL;
}
