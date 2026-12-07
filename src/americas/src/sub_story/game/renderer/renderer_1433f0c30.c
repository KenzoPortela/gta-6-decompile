#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f0c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403693c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5900.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"

void sub_1433f0c30(struct s_1433f0c30_0 *a1, struct s_1450caf90_0 *a2, struct s_1402a6520_1 *a3)
{
    uint32_t v1, v3, v4, v6;
    struct s_1433f0c30_32 *v2;
    void *v5, *v9;
    uint64_t v7;
    struct s_14526df80_0 *v8;

    v1 = a1->f0xc0_32;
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
    if (v5 == NULL) {
        return;
    }
    v6 = a1->f0xfc_32;
    if (((uint8_t)v6 & 2) != 0) {
        v7 = v3 * v2->f0x8_32;
        v8 = (struct s_14526df80_0 *)a1->f0x18_64;
        if ((uint8_t)sub_14526df80(v8, (uint8_t)v6) != 0) {
            if ((uint8_t)sub_1433ec920(a1, a2, 1) != 0) {
                v9 = v5 + v7;
                sub_140cb5900(v9, 0, 0, 0, 0, 0);
                sub_1402a6520(v9, a3, 2); return;
            }
        }
    }
    return;
}
