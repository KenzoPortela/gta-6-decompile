#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f0ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403693c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"

int32_t sub_1433f0ba0(struct s_1433f0ba0_0 *a1, struct s_1450caf90_0 *a2)
{
    uint32_t v1, v3, v4, v6;
    struct s_1433f0ba0_32 *v2;
    uint64_t v5;
    struct s_14526df80_0 *v7;

    v1 = a1->f0xc0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return (uint64_t)v1;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return (uint64_t)v1;
    }
    v4 = v1 & 0xfffe0000;
    if ((v3 & 0x7fe0000) != v4 || v2->f0x0_64 == 0) {
        v5 = v4;
    } else {
        v6 = a1->f0xfc_32;
        if (__builtin_expect(!!(((uint8_t)v6 & 2) != 0), 0)) {
            v7 = (struct s_14526df80_0 *)a1->f0x18_64;
            v5 = sub_14526df80(v7, (uint8_t)v6);
            if ((uint8_t)v5 != 0) {
                return sub_1433ec920(a1, a2, 1);
            }
        } else {
            v5 = v6;
        }
    }
    return v5;
}
