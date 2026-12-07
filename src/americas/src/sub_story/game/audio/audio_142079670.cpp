#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142079670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140071cf0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"

void class_14652c220::sub_142079670()
{
    uint64_t v1, v4;
    uint32_t v2, v3, v5, v6, v8;
    struct s_142079670_32 *v7;

    v1 = this->vt->vf21(this);
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)sub_144f98300(v2, *(uint32_u *)&g_14928d7c4) == 0) {
        *(uint32_u *)&g_14928d7c8 = *(uint32_u *)&g_14abbef44;
    } else {
        if (*(uint32_u *)&g_14928d7c8 >= *(uint32_u *)&g_14abbef44 - 1) {
            v3 = this->f0x24_32;
            if (v3 != 0) {
                v4 = sub_144dc06c0(v3);
                if ((uint32_t)v4 < *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 12)) {
                    return;
                }
            }
        }
        v5 = v2 + 0x4e20;
        v6 = atomic_xchg32((uint64_t)&g_14928d7c4, v5);
        if (v6 < v5) {
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
            v8 = (uint32_t)((v1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            *(uint32_u *)&g_146c133e8 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        }
    }
    return;
}
