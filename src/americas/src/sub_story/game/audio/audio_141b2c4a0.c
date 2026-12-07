#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b2c4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/vfx/vfx_144a9b760.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"

void sub_141b2c4a0(struct s_141b2c4a0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v7;
    struct s_141b2c4a0_32 *v6;
    void *v8;

    v1 = a1->f0x9c_32;
    v2 = sub_145049640(v1);
    if (v2 != 0) {
        v3 = v2 + ((uint64_t)(a2 >> 5) << 2) + 16;
        *(uint32_u *)v3 = (*(uint32_u *)v3 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
    } else {
        if (a3 == a4) {
            return;
        }
        v4 = (uint64_t)a3 << 32;
        if ((uint8_t)sub_1451e64e0(v1) != 0) {
            v5 = ((uint64_t)(a2 >> 5) << 2) + 16;
            *(uint32_u *)v5 = (*(uint32_u *)v5 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
        } else {
            v6 = (struct s_141b2c4a0_32 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 21, 0, 1, 5);
            if (v6 == NULL) {
                return;
            }
            v7 = v6->f0x70_64;
            v8 = (void *)(((uint64_t)v6 + 31) & 0xfffffffffffffff0);
            if (v7 != 0) {
                ((fn_t)v7)(v8);
            }
            if (v8 != NULL) {
                *(uint64_u *)v8 = v4 | a2;
                *(ptr_u *)(v8 + 8) = a1;
            }
            v6->f0x60_64 = (uint64_t)sub_144a9b760;
            v6->f0x68_64 = (uint64_t)sub_1408d04c0;
            v6->f0x70_64 = (uint64_t)sub_140004380;
        }
    }
    return;
}
