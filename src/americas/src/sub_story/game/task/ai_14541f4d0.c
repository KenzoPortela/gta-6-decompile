#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14541f4d0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/network/network_141dec880.h"

void *sub_14541f4d0(int32_t a1)
{
    struct s_14541f4d0_32 *v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4, v7;
    int64_t v6;

    v1 = *(ptr_u *)&g_148760860;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v4 = v4 >> 1;
        v7 = v4 * 208;
        if (*(int32_u *)(v5 + v7) < a1) {
            v5 = v5 + 208 + v7;
            v4 = ~v4 + v6;
        }
        v6 = v4;
    } while (v6 > 0);
    if (__builtin_expect(!!((uint64_t)v5 != (uint64_t)v3 + (uint64_t)v2 * 208 && *(uint32_u *)v5 == (uint32_t)a1), 0)) {
        return v5 + 8;
    }
    return NULL;
}
