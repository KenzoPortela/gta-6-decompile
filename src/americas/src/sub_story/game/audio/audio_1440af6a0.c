#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440af6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140613c40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0ce0.h"

void sub_1440af6a0(struct s_1440af6a0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1, v5;
    struct s_1440af6a0_32 *v2;
    uint32_t v3;
    struct s_1440af6a0_33 *v4;
    void *v6;

    sub_140004b40(&g_1499a7f28);
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&g_1499a7f48 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    v4 = (struct s_1440af6a0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144ff0ce0)(a1->f0x9c_32, 0);
    if (a2 == 0) {
        if (v4 == NULL) {
            *(uint32_u *)&g_1499a7f48 = 0x1ffff;
            sub_144d9dab0(&g_1499a7f28); return;
        }
        v5 = v4->f0x28_8 & 0xfe;
        v6 = (void *)v4 + 40;
    } else {
        if (v4 == NULL) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 29, 1, 1, 1, 1, 5);
            v4 = (struct s_1440af6a0_33 *)sub_144ff0ce0(a1->f0x9c_32);
            if (v4 == NULL) {
                *(uint32_u *)&g_1499a7f48 = 0x1ffff;
                sub_144d9dab0(&g_1499a7f28); return;
            }
        }
        v5 = v4->f0x28_8 | 1;
        v6 = (void *)v4 + 40;
    }
    *(uint8_t *)v6 = ((a3 ^ 1) << 1) | (v5 & 0xfd);
    *(uint32_u *)&g_1499a7f48 = 0x1ffff;
    sub_144d9dab0(&g_1499a7f28); return;
}
