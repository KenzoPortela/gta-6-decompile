#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416265c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

int32_t sub_1416265c0(uint32_t a1)
{
    struct s_1416265c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1416265c0_32 *)sub_1416265e0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_16;
    }
    return v2;
}

void *sub_1416265e0(uint32_t a1)
{
    struct s_1416265e0_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = *(ptr_u *)&g_14abb81f8;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x38_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x30_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + v6 * 72);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 72 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + (uint64_t)v2 * 72 && *(uint32_u *)v5 == a1) {
        return (void *)(v5 + 8);
    }
    return NULL;
}
