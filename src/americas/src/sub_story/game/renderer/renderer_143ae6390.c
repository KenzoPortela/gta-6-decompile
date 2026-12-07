#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae6390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9af80.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"

void sub_143ae6390(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_143ae6390_32 *v2;
    void *v5, *v6;
    struct s_14015dfe0_0 *v7;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = v5 + v3 * v2->f0x8_32;
        if ((uint8_t)sub_144e9b250(v6) == 0) {
            v7 = (struct s_14015dfe0_0 *)sub_1454bc500(*(uint32_u *)(v6 + 156));
            if (v7 != NULL) {
                ((void (*)(FD_ANYARGS))sub_14015dfe0)(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
            }
        }
    }
    return;
}
