#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd1e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14618dfd0 *class_14618dfd0::ctor_2(uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    if (*(int32_u *)&g_149e4ec40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e4ec40);
        if (*(uint32_u *)&g_149e4ec40 == -1) {
            sub_1455db934(&g_149e4ec40);
        }
    }
    this->f0x8_64 = (uint64_t)&g_146d7a568;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 576;
    this->f0x30_64 = 0;
    this->f0x38_8 = 0;
    this->vt = ((struct class_14618dfd0_vtbl *)((void *)&g_1461d17f0));
    sub_1415dd880(this, a2, 32);
    this->vt = ((struct class_14618dfd0_vtbl *)((void *)&g_14618dfd0));
    this->f0x40_64 = 0;
    this->f0x4c_32 = a2;
    v1 = (uint32_t)(a2 + 31) >> 5;
    this->f0x48_32 = v1;
    if (a2 != 0) {
        v2 = v1 << 2;
        v3 = (void *)sub_144f97130(v2);
        this->f0x40_64 = (uint64_t)v3;
        if (v1 != 1) {
            memset(v3, 0, v2);
        } else {
            *(uint32_u *)v3 = 0;
        }
    }
    return this;
}
