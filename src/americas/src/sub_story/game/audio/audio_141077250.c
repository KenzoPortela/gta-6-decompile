#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141077250.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"

void sub_141077250(struct s_141077250_0 *a1, struct s_141077250_1 *a2)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a2->f0x0_64;
    if (__builtin_expect(!!((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) == 0), 0)) {
        if (a1->f0x0_32 >= (uint32_t)(v1 >> 32)) {
            v2 = (void *)a1->f0x8_64;
        } else {
            a1->f0x8_64 = 0;
            a1->f0x0_32 = (uint32_t)(v1 >> 32);
            v2 = NULL;
        }
        memcpy(v2, a2->f0x8_64, (uint64_t)(uint32_t)(v1 >> 32) << 2);
        v3 = a2->f0x0_64;
    } else {
        v3 = v1;
    }
    a1->f0x0_64 = v3;
    a2->f0x4_32 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x0_32 = 0;
    return;
}
