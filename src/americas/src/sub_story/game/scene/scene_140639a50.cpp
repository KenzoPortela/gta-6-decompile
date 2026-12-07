#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140639a50.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/scene/scene_1401288e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ffa0e0.h"
#include "americas/src/sub_story/game/scene/scene_1453511d0.h"

uint64_t class_1462ea990::vf8(struct s_140639a80_1 *a2)
{
    sub_144fd53d0(this);
    return ((struct class_1462ea920 *)((struct class_1462ea920 *)this))->vf8(a2);
}

uint64_t class_1462ea920::vf8(struct s_140639a80_1 *a2)
{
    uint64_t v1, v2, v4, v5;
    uint32_t v3, v6;

    v1 = sub_144ffa0e0(a2->f0x50_32, a2->f0xb0_32);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = this->vt->vf2(this);
    v1 = VCALL(a2, 2)(a2);
    if (v2 != 0 && v2 == v1) {
        v3 = a2->f0xb0_32;
        v4 = sub_144fd53c0();
        v1 = sub_144dc06d0(v3, (uint32_t)v4);
        if ((uint32_t)v1 <= 0x240c83ff) {
            v5 = sub_1453511d0(this->f0x50_32, this->f0xb0_32);
            v1 = sub_144e3f250((uint32_t)v5, v3);
            if ((uint8_t)v1 != 0) {
                *(uint128_t *)(((char *)((void *)this)) + 128) = *(uint128_t *)(((char *)((void *)a2)) + 128);
                this->f0xb0_32 = v3;
                v6 = a2->f0xbc_32;
                this->f0xbc_32 = v6;
                *(uint128_t *)(((char *)((void *)this)) + 144) = *(uint128_t *)(((char *)((void *)a2)) + 144);
                v1 = v6;
            }
        }
    }
    return v1;
}
