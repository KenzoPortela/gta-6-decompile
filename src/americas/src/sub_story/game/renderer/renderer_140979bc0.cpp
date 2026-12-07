#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140979bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/system/system_1403441f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/system/system_1416f7250.h"
#include "americas/src/sub_story/game/system/system_1416f7280.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/system/system_144e9b660.h"
#include "americas/src/sub_story/game/system/system_144ecc7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_140979bc0(struct s_140979bc0_0 *a1)
{
    struct class_1461ecef0 *v1;

    v1 = (struct class_1461ecef0 *)sub_144f97130(72);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461ecef0_vtbl *)((void *)&g_1461ecef0));
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 20) = v256(0, 0, 0, 0);
        *(uint128_u *)(((char *)((void *)v1)) + 56) = 0;
    }
    if ((uint8_t)((struct class_1461ecef0 *)(v1))->sub_140979c40(((struct s_1403441f0_0 *)(a1)), a1->f0x18_32, a1->f0x10_32, a1->f0x14_32) == 0) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        v1 = NULL;
    }
    return (uint64_t)v1;
}

int8_t class_1461ecef0::sub_140979c40(struct s_1403441f0_0 *a2, uint32_t a3, int32_t a4, uint32_t a5)
{
    uint64_t v1, v4, v8;
    void *v2;
    uint32_t v3;
    uint8_t v5, v7, v9;
    int64_t v6;
    uint8_t local_1bc8[32];
    uint8_t local_1ba8[56];
    uint8_t local_1b70[6976];

    __chkstk();
    sub_144ecc7f0(((struct s_144ecc940_0 *)(local_1ba8)), a2, a3, 1);
    v1 = XGCreateTextureComputer(local_1ba8, ((char *)((void *)this)) + 8);
    sub_144e9b660((uint32_t)v1);
    if ((int32_t)v1 >= 0) {
        v2 = (void *)this->f0x8_64;
        v3 = a5;
        VCALL(v2, 2)(v2, local_1b70);
        v4 = (uint64_t)local_1bc8 + (int64_t)a4 * 112;
        this->f0x10_32 = *(uint32_u *)(v4 + 196);
        this->f0x38_64 = *(uint64_u *)(v4 + 168);
        this->f0x40_64 = *(uint64_u *)(v4 + 184);
        this->f0x14_32 = a4;
        this->f0x18_32 = a2->f0xa_8 * v3 + a4;
        v5 = a2->f0x7_8;
        v6 = ((uint64_t)v3 & 0xffffffffffffff00) | v5;
        v7 = ((uint8_t)(v6 - 121) < 4) | (((uint8_t)(v6 - 94) < 6) | ((uint8_t)(v6 - 70) < 15));
        v8 = sub_1416f7250(a2->f0x0_16, v5, (uint8_t)a4);
        v9 = v7 << 1;
        this->f0x20_32 = shl32((uint32_t)v8, v9);
        this->f0x24_32 = (uint32_t)sub_1416f7280(a2, (uint8_t)a4);
        this->f0x28_32 = lshr32((uint32_t)sub_145151f10(a2->f0x2_16, v5, (uint8_t)a4), v9);
        this->f0x2c_32 = (uint32_t)sub_140979900(a2->f0x4_16, a2->f0x6_8, (uint8_t)a4);
        this->f0x30_32 = (uint32_t)sub_144d9f3c0(v5) >> 3;
    }
    return (int32_t)v1 > -1;
}
