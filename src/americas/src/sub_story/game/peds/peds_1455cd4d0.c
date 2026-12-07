#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455cd4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14095c7d0.h"
#include "americas/src/sub_story/game/network/network_140d61750.h"

void *sub_1455cd4d0(struct s_1455cd4d0_0 *a1, uint64_t a2)
{
    int32_t v1;
    int16_t v2;
    uint64_t v3, v4;
    struct s_1455cd4d0_32 *v5;
    uint32_t v6;
    void *v7;

    if ((uint16_t)a2 == 0) {
        return NULL;
    }
    v1 = a1->f0x340_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (uint32_t)a2 - 1;
    v3 = (int64_t)v1 << 1;
    v4 = 0;
    for (;;) {
        if (*(uint16_u *)((void *)a1 + v4 + 232) == (uint16_t)v2) {
            v5 = *(ptr_u *)&g_149dbbd78;
            v6 = (uint32_t)v2 & 0xffffff;
            v7 = (void *)((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) == 0 ? v6 * v5->f0x8_32 + v5->f0x0_64 : 0);
            break;
        }
        v4 = v4 + 2;
        if (v3 == v4) {
            v7 = NULL;
            break;
        }
    }
    return v7;
}
