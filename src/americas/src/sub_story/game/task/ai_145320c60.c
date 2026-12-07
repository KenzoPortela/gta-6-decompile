#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145320c60.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"

uint64_t sub_145320c60(struct s_145320c60_0 *a1, uint32_t a2, float a3)
{
    int32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0xd0_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 16;
        v3 = (int64_t)v1 << 3;
        do {
            if (*(uint32_u *)v2 == a2) {
                v2 = v2 + 4;
                *(float_u *)v2 = a3;
                return (uint64_t)v2;
            }
            v2 = v2 + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
        if (v1 > 23) {
            return (uint64_t)v2;
        }
    }
    v4 = (void *)a1 + ((int64_t)v1 << 3);
    a1->f0xd0_32 = v1 + 1;
    *(uint32_u *)(v4 + 16) = a2;
    v2 = v4 + 20;
    *(float_u *)v2 = a3;
    return (uint64_t)v2;
}
