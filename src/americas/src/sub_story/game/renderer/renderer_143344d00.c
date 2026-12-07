#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143344d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/camera/camera_141b6fbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14333fe00.h"
#include "americas/src/sub_story/game/renderer/renderer_143340310.h"

void sub_143344d00(struct s_143344d00_0 *a1, uint64_t a2)
{
    struct s_143344d00_32 *v1;
    uint32_t v2, v4, v5;
    struct s_143344d00_33 *v3;
    void *v6;
    struct s_141b6fbe0_0 *v7;

    v1 = (struct s_143344d00_32 *)a1->f0xf0_64;
    if (((v1 == NULL) & (uint8_t)a2) == 1) {
        v1 = (struct s_143344d00_32 *)sub_143342320(a1);
    }
    if (v1 != NULL) {
        v1->f0x24_8 = (v1->f0x24_8 & 0xfb) | (uint8_t)((uint32_t)a2 << 2);
    }
    v2 = a1->f0xe4_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = (struct s_141b6fbe0_0 *)sub_140adfb80(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
            if (v7 != NULL) {
                sub_141b6fbe0(v7, 46, (uint8_t)a2); return;
            }
        }
    }
    return;
}
