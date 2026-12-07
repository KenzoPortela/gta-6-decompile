#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c8dc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140e441d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_145981f10.h"

void sub_141c8dc30(struct s_141c8dc30_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v8;
    uint64_t v3, v5;
    void *v4;
    uint8_t v6;
    struct s_141c8dc30_32 *v7;

    sub_140004b40(&g_147bc4c00);
    v1 = *(uint32_u *)&g_147bc4bf4;
    if (v1 == *(uint32_u *)&g_147bc4bf0) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145981f10)((v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = *(uint32_u *)&g_147bc4bf4;
    } else {
        v3 = v1;
    }
    v4 = *(ptr_u *)&g_147bc4bf8;
    *(uint32_u *)&g_147bc4bf4 = v3 + 1;
    v5 = (uint64_t)(uint32_t)v3 * 80 + (uint64_t)v4;
    if (v4 != NULL) {
        *(uint64_u *)(v5 + 64) = 0x3fffff0001ffff;
    }
    v6 = a1->f0x30_8;
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
    v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    *(uint32_u *)(v5 + 64) = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)(v5 + 68) = 0x3fffff;
    *(uint8_t *)(v5 + 72) = a2;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_147bc4c00, 0, __noarg); return;
}
