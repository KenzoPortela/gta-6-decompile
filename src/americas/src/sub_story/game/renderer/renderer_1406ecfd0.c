#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecfd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"

void sub_1406ecfd0(void *a1, void *a2, int32_t a3)
{
    void *v1, *v7;
    struct s_1406ecfd0_32 *v2;
    uint32_t v3, v5, v6;
    struct s_1406ecfd0_33 *v4;

    *(uint32_u *)a1 = 0x3fffff;
    if (__builtin_expect(!!(a3 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)a3 & 0x3f)) & 1) == 0), 0)) {
        v1 = (void *)&g_14ab6c948;
    } else {
        v1 = a2 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)a3 << 2)) * 40 + 136;
    }
    v2 = *(ptr_u *)v1;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = v2->f0x18_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            *(uint32_u *)a1 = *(uint32_u *)(*(uint64_u *)(v7 + v5 * v4->f0x8_32 + 32) + 92);
        }
    }
    return;
}
