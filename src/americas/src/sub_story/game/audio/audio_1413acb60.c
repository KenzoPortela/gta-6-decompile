#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413acb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/animation/animation_140c38de0.h"
#include "americas/src/sub_story/game/audio/audio_1413acce0.h"
#include "americas/src/sub_story/game/audio/audio_1413acdc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int8_t sub_1413acb60(void)
{
    sub_1413acb70();
    return 1;
}

void sub_1413acb70(void)
{
    uint32_t v1;
    struct s_1413acb70_32 *v2;
    uint64_t v3;

    sub_140c38e90();
    sub_140004b40(&g_149265330);
    v1 = *(uint32_u *)&g_149254a64;
    if (v1 == 0) {
        sub_144d9dab0(&g_149265330); return;
    }
    v2 = (struct s_1413acb70_32 *)&g_149254a68;
    v3 = (uint64_t)v1 * 2824;
    do {
        if (v2->f0x0_16 != 0) {
            sub_1413acbe0(v2);
        }
        v2 = (void *)v2 + 2824;
        v3 = v3 - 2824;
    } while (v3 != 0);
    sub_144d9dab0(&g_149265330); return;
}

void sub_1413acbe0(struct s_1413acbe0_0 *a1)
{
    uint32_t v1, v5, v8, v9;
    uint64_t v2, v3, v6;
    void *v4, *v10, *v11;
    struct s_1413acbe0_32 *v7;

    if (a1->f0xb04_8 != 1 || a1->f0xb05_8 != 0) {
        return;
    }
    v1 = a1->f0x84_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 * 56;
    v3 = 0;
    do {
        v4 = (void *)a1 + v3;
        v5 = *(uint32_u *)(v4 + 152);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b6;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_b6;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b6;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_b6;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL || *(uint8_t *)(v4 + 184) != 1) goto continue_b6;
        v11 = v10 + (uint32_t)v6 * v7->f0x8_32;
        if (*(uint8_t *)(v4 + 185) != 1) {
            sub_1413acdc0(v11, *(uint32_u *)(v4 + 180));
        } else {
            sub_1413acce0(v11, *(uint8_t *)(v4 + 186));
        }
    continue_b6:
        v3 = v3 + 56;
    } while (v2 != v3);
    return;
}
