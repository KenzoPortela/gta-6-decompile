#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140d26250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbbf50.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/audio/audio_145374ff0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1463def08::sub_140d26250()
{
    struct s_140d26250_32 *v1;
    uint64_t v2, v4, v7;
    uint8_t v3;
    uint32_t v5, v6, v8, v9;

    v1 = ((struct s_1404184a0_43 *)(*(ptr_u *)&g_1484d5f40));
    v2 = *(int32_u *)&g_14a210d14;
    v3 = this->f0x1c_8;
    if ((v3 & (v1 != NULL)) != 0) {
        v4 = (uint64_t)this + v2 * 240 + 312;
        v5 = *(uint32_u *)v4 & 0xfffff7ff;
        if ((uint8_t)sub_145374ff0(v3) == 0 || v1->f0xed_8 != 1) {
            v6 = 0;
        } else {
            v6 = (uint32_t)this->f0x16_8 << 11;
        }
        *(uint32_u *)v4 = v6 | v5;
    }
    v7 = (uint64_t)this + v2 * 240 + 324;
    v8 = *(uint32_u *)v7;
    if (this->f0x14_8 != 1) {
        v9 = 0;
    } else {
        v9 = (uint8_t)sub_144dbcd50();
    }
    *(uint32_u *)v7 = (v8 & 0xfffffffe) | v9;
    this->sub_140d262f0(); return;
}

void class_1463def08::sub_140d262f0()
{
    void *v1;
    struct s_140d262f0_35 *v2;
    uint64_t v3;
    uint8_t local_98[32];
    uint8_t local_58[60];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((char *)((void *)this)) + 880;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if ((uint16_t)(this->f0x382_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_98 = 0xffffffff;
        *(uint16_u *)&local_98[4] = 0xffff;
        sub_144dbce00(v2, 0, ((struct s_140032520_39 *)(v1)), ((struct s_140037f30_1 *)(local_98)), 281);
    }
    v3 = *(int32_u *)&g_14a210d14;
    v2->f0x121a4_8 = 1;
    *(uint32_u *)local_98 = 1;
    *(uint32_u *)local_58 = 0;
    *(ptr_u *)&local_58[8] = v1;
    *(ptr_u *)&local_98[8] = ((char *)((void *)this)) + v3 * 240 + 96;
    *(uint64_u *)&local_98[16] = 240;
    *(uint64_u *)&local_58[16] = 0;
    *(uint128_u *)&local_58[32] = 0;
    *(uint128_u *)&local_58[44] = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint64_u *)&local_58[24] = 0xffffffffffffffff;
    sub_1452dd400(v2, ((struct s_1404f4210_1 *)(local_58)), ((struct s_1404f4210_2 *)(local_98)));
    if ((uint16_t)((uint32_t)this->f0x382_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_98 = 0xffffffff;
        *(uint16_u *)&local_98[4] = 0xffff;
        sub_144dbce00(v2, 0, ((struct s_140032520_39 *)(v1)), ((struct s_140037f30_1 *)(local_98)), 263);
    }
    return;
}
