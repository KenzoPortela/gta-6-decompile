#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bb7860.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/system/system_14067aab0.h"

void sub_144bb7860(void *a1, struct s_14067aab0_3 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint8_t v1;
    struct s_144bb7860_32 *v2;
    struct s_14067aab0_2 *v3;
    uint64_t v4;
    uint32_t v5;
    uint8_t local_28[12];

    v1 = *(uint8_t *)(a1 + *(uint8_t *)&g_14a95df30 + 192);
    if (v1 != 255) {
        v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 16);
        if (v2 != NULL) {
            v3 = *(ptr_u *)(v2->f0xe0_64 + 24);
            if (v3 != NULL) {
                v4 = a5;
                v5 = a7;
                *(uint64_u *)local_28 = a6;
                *(uint32_u *)&local_28[8] = v5;
                sub_14067aab0(a1, v2, v3, a2, a3, a4, v4, local_28, 0);
            }
        }
    }
    return;
}
