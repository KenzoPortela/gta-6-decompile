#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14058ea60.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5c4d0.h"

void *sub_14058ea60(uint32_t a1)
{
    uint32_t v1, v8;
    void *v2, *v3;
    uint64_t v4, v9;
    struct s_14058ea60_32 *v5, *v6, *v7;

    v1 = *(uint32_u *)&g_148766b98;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_148766b90;
        v4 = a1 % v1;
        v5 = *(ptr_u *)(v3 + (v4 << 3));
        if (v5 == NULL) {
            return NULL;
        }
        v6 = v5;
        while (v6->f0x0_32 != a1) {
            v6 = (struct s_14058ea60_32 *)v6->f0x10_64;
            if (v6 == NULL) {
                return NULL;
            }
        }
        v7 = v5;
        while (v7->f0x0_32 != a1) {
            v7 = (struct s_14058ea60_32 *)v7->f0x10_64;
            if (v7 == NULL) {
                v8 = *(uint32_u *)&g_148766ba0 + 1;
                *(uint32_u *)&g_148766ba0 = v8;
                if (v8 == v1 && *(uint8_t *)&g_148766ba7 != 0) {
                    v9 = sub_1400f6200(v1);
                    sub_145d5c4d0((uint32_t)v9);
                    v3 = *(ptr_u *)&g_148766b90;
                    v4 = a1 % *(uint32_u *)&g_148766b98;
                    v5 = *(ptr_u *)(v3 + (v4 << 3));
                }
                v7 = (struct s_14058ea60_32 *)sub_144f97130(24);
                if (v7 != NULL) {
                    v7->f0x0_32 = a1;
                    v7->f0x8_64 = 0;
                    v7->f0x10_64 = (uint64_t)v5;
                }
                *(ptr_u *)(v3 + (v4 << 3)) = v7;
                return (void *)v7->f0x8_64;
            }
        }
        v2 = (void *)v7->f0x8_64;
    }
    return v2;
}
