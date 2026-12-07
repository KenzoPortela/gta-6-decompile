#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140639810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/scene/scene_1401288e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/scene/scene_1453511d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1462ea990::vf6(struct s_140639840_1 *a2)
{
    sub_144fd53d0(this);
    return ((struct class_1462ea920 *)((struct class_1462ea920 *)this))->vf6(a2);
}

uint64_t class_1462ea920::vf6(struct s_140639840_1 *a2)
{
    uint64_t v1, v2, v4, v6, v8, v11, v14, v16, v17, v18, v19;
    uint32_t v3, v5, v7, v10, v13;
    uint8_t v9, v12, v15;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = this->vt->vf2(this);
    v2 = VCALL(a2, 2)(a2);
    if (v1 == 0 || v1 != v2) {
        return v2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    VCALL(a2, 3)(a2, &local_3c);
    this->vt->vf3(this, &local_40);
    local_44 = local_3c & local_40;
    v3 = a2->f0x50_32;
    v4 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v3, (uint32_t)v4) > 0x240c83ff) {
        v5 = 0;
    } else {
        ((int8_t (*)(FD_ANYARGS))sub_144e3f250)(this->f0x50_32, v3,   &v6);
        v5 = v6;
    }
    v7 = a2->f0x54_32;
    v8 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v7, (uint32_t)v8) > 0x240c83ff) {
        v9 = 0;
    } else {
        v9 = (uint8_t)sub_144e3f250(this->f0x54_32, v7);
    }
    v10 = a2->f0xb4_32;
    v11 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v10, (uint32_t)v11) < 0x240c8400) {
        v12 = (uint8_t)sub_144e3f250(this->f0xb4_32, v10);
    } else {
        v12 = 0;
    }
    v13 = a2->f0xb8_32;
    v14 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v13, (uint32_t)v14) < 0x240c8400) {
        v15 = (uint8_t)sub_144e3f250(this->f0xb8_32, v13);
    } else {
        v15 = 0;
    }
    v16 = sub_1453511d0(v3, a2->f0xb0_32);
    v17 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0((uint32_t)v16, (uint32_t)v17) > 0x240c83ff) {
        v18 = 0;
    } else {
        v19 = sub_1453511d0(this->f0x50_32, this->f0xb0_32);
        v18 = sub_144e3f250((uint32_t)v19, (uint32_t)v16);
    }
    this->vt->vf12(this, a2, &local_44, v5, v9, v12, v15, (uint8_t)v18);
    v2 = this->vt->vf8(this, a2);
    return v2;
}
