#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14120ab50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"

void *sub_14120ab50(uint32_t a1)
{
    struct s_14120ab50_32 *v1;
    uint32_t v2, v4;
    struct s_14120ab50_33 *v3;

    if ((uint16_t)a1 >= *(uint16_u *)&g_14a951d10) {
        return NULL;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)(uint16_t)a1 << 3));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (a1 >> 16) & 0xff;
    if (v2 < v1->f0x8_16) {
        v3 = *(ptr_u *)(v1->f0x0_64 + ((uint64_t)v2 << 3));
        if (v3 != NULL) {
            v4 = a1 >> 24;
            if (v4 < v3->f0x10_16) {
                return (void *)((uint64_t)v4 * 9 + (uint64_t)v4 * 18 + v4 + v3->f0x8_64);
            }
        }
    }
    return NULL;
}
