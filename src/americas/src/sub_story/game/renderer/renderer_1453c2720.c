#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453c2720.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"

void sub_1453c2720(int16_t a1)
{
    struct s_1453c2720_32 *v1;
    uint32_t v2, v7, v9;
    void *v3;
    uint64_t v4, v5, v6, v8, v11;
    bool v10;

    if (a1 < 0) {
        return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_148982148 + ((uint64_t)(uint16_t)a1 << 3));
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = (uint64_t)v2 << 1;
        v5 = 0;
        do {
            v6 = (uint64_t)v3 + v5 + 1;
            *(uint8_t *)v6 = *(uint8_t *)v6 & 0xfd;
            v5 = v5 + 2;
        } while (v4 != v5);
    }
    v7 = *(uint32_u *)&g_1489821e0;
    v8 = *(uint32_u *)&g_1489821e4;
    for (;;) {
        if ((uint32_t)v8 == v7) {
            return;
        }
        v9 = atomic_cas32((uint64_t)&g_1489821e4, (uint32_t)v8, (uint32_t)(v8 + 1));
        v10 = (uint32_t)v8 == v9;
        v11 = v10 ? v8 : (uint64_t)v9;
        if ((uint32_t)v8 != v9) {
            v8 = v11;
        } else {
            break;
        }
    }
    *(uint16_u *)(*(uint64_u *)&g_1489821e8 + ((uint64_t)(uint32_t)v11 << 1)) = a1;
    return;
}
