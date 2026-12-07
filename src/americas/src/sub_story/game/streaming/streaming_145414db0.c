#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145414db0.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"

void *sub_145414db0(uint32_t a1, uint8_t a2)
{
    uint16_t v1;
    struct s_145414db0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;
    struct s_145414db0_33 *v8;

    v1 = *(uint16_u *)&g_149df7ac8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149df7ac0;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_145414db0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        v8 = (struct s_145414db0_33 *)v4->f0x8_64;
        if (a2 == 0 || v8->f0x215_8 == 0) {
            return (void *)v8;
        }
    }
    return NULL;
}
