#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d888f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14173f940.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141abc730.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/weapons/weapons_145b271a0.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed2360.h"

struct class_146309800 *class_146309800::ctor()
{
    int32_t v1, v6;
    uint32_t v2, v3;
    struct s_141d888f0_33 *v4;
    void *v5;
    uint64_t v7;
    uint32_t local_14;

    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(3, 0xffffffff);
    this->vt = ((struct class_146309800_vtbl *)((void *)&g_146309800));
    if (*(uint32_u *)&g_146dc49b4 != -1) {
        return this;
    }
    v1 = (uint32_t)sub_145ed2360();
    this->f0x10_32 = v1;
    if (v1 < 0) {
        return this;
    }
    *(uint8_t *)(g_149e1dae0 + (uint32_t)v1) = 1;
    sub_14173f940(((struct s_14173f940_0 *)(g_149e1db60 + (uint64_t)(uint32_t)v1 * 216)));
    sub_145b271a0(((struct s_14006a130_0 *)(g_149e1db60 + (int64_t)(int32_t)this->f0x10_32 * 216)));
    sub_144f61e80(&local_14);
    v2 = local_14;
    if (v2 == 0) {
        v3 = 0xffffffff;
    } else {
        v4 = (struct s_141d888f0_33 *)sub_144f61f30(v2);
        if (v4 == NULL || v4->f0x344_8 == 7) {
            v3 = 0xffffffff;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
            v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5);
        }
    }
    v6 = this->f0x10_32;
    v7 = (int64_t)v6 << 3;
    *(uint32_u *)(g_147f04000 + v7) = v3;
    *(uint32_u *)(g_147f04004 + v7) = 0;
    *(uint32_u *)&g_146dc49b4 = v6;
    return this;
}
