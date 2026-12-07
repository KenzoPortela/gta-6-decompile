#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144decea0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"

void sub_144decea0(struct s_144decea0_0 *a1, void *a2, uint8_t a3)
{
    struct s_144decea0_32 *v1;
    uint32_t v2;
    uint32_t local_24;
    uint64_t local_20;
    uint128_t local_18;

    a1->f0x0_32 = 0xfffcffff;
    local_24 = 0xffffffff;
    local_20 = 0;
    local_18 = *(uint128_t *)a2;
    if ((uint8_t)sub_144decf20(&local_18, &local_20, &local_24, a3) != 0) {
        v1 = *(ptr_u *)&g_149e576c8;
        v2 = local_24;
        a1->f0x0_16 = (local_20 - v1->f0x0_64) / v1->f0x8_32;
        if (v2 <= 30) {
            sub_145051bc0(a1, v2); return;
        }
    }
    return;
}
