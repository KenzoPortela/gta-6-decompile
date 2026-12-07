#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141490fd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"

int8_t sub_141490fd0(uint32_t a1, void *a2)
{
    return sub_141490fe0(a1, a2);
}

int8_t sub_141490fe0(uint32_t a1, void *a2)
{
    struct s_141490fe0_32 *v1;
    uint16_t v2;
    uint32_t v3;
    uint64_t v4, v5;

    if ((uint16_t)a1 > 4799) {
        return 0;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(uint16_t)a1 << 3) + 3120);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_16;
    if ((v1->f0x48_16 | v2) != 0) {
        v3 = a1 >> 16;
        if (v3 < v2) {
            v4 = v1->f0x0_64;
            if (v4 != 0) {
                v5 = v4 + (uint64_t)v3 * 52;
                *(uint64_u *)a2 = v5;
                return 1;
            }
        }
    }
    return 0;
}
