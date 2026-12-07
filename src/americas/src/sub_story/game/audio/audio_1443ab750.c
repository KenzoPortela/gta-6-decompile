#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443ab750.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"

void sub_1443ab750(struct s_1443ab750_0 *a1, struct s_1443ab750_1 *a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if (__builtin_expect(!!((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) == 0), 0)) {
        if (__builtin_expect(!!(a1->f0x0_32 >= (uint32_t)(v1 >> 32)), 0)) {
            v3 = (void *)a1->f0x8_64;
        } else {
            a1->f0x8_64 = 0;
            a1->f0x0_32 = (uint32_t)(v1 >> 32);
            v3 = NULL;
        }
        memcpy(v3, a2->f0x8_64, (v2 << 2) + (v2 << 4));
        v4 = a2->f0x0_64;
    } else {
        v4 = v1;
    }
    a2->f0x4_32 = 0;
    a1->f0x0_64 = v4;
    a2->f0x0_32 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    return;
}
