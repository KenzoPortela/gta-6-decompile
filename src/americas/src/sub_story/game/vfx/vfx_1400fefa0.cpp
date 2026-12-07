#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/network/network_1414e7030.h"
#include "americas/src/sub_story/game/system/system_1420427d0.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f9a210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f9a230.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071410.h"
#include "americas/src/sub_story/game/task/ai_145071950.h"
#include "americas/src/sub_story/game/task/ai_145073d60.h"
#include "americas/src/sub_story/game/renderer/renderer_145206b80.h"
#include "americas/src/sub_story/game/peds/peds_1452e1b20.h"
#include "americas/src/sub_story/game/peds/peds_1453b0d10.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cabc0.h"

__regs_t sub_1400fefa0(struct s_1400fefa0_0 *a1, struct s_1400fefa0_1 *a2, struct s_1400fefa0_2 *a3)
{
    struct s_1400fefa0_32 *v1, *v7;
    uint32_t v2, v13, v14;
    uint64_t v3, v4, v5, v6, v8, v9, v10;
    uint128_t v11;
    struct s_1400fefa0_33 *v12;
    uint8_t local_1f8[80];

    if ((uint8_t)sub_144f9a230(a2) != 0) {
        a2->f0x8e_8 = a2->f0x8e_8 | 1;
        v1 = (struct s_1400fefa0_32 *)a2->f0x250_64;
        if (v1 != NULL) {
            v2 = atomic_or32((uint64_t)&v1->f0x148_32, 4096);
        }
    }
    sub_1454cabc0(a2);
    v3 = sub_1436d9460(a1, a2, a3);
    sub_1401ae630(a2, (uint32_t)v3);
    v4 = sub_1453b0d10(a2, a3);
    sub_1414e7030(a2, (uint32_t)v4);
    if ((uint8_t)sub_144f9fed0(a2) != 0 && a2->f0x84_32 != 1) {
        if ((uint8_t)sub_1420427d0((uint8_t)a1->f0x1adc_32, ((struct s_1400016d0_33 *)(a3->f0x0_64)), ((struct s_140a69080_33 *)(a2))) != 0) {
            sub_1401ae630(a2, 13);
        }
    }
    if ((uint8_t)sub_144f9fed0(a2) == 0) {
        if (a2->f0x250_64 == 0) {
            sub_1401ae770(a2, 0);
            return __tailcall(((struct class_14663e3f0 *)((struct class_14663e3f0 *)a2))->vf7(0));
        }
    }
    v5 = sub_1436da310(((struct s_1436d6610_0 *)(a1)), a2, a3);
    sub_1401ae770(a2, (uint32_t)v5);
    v6 = sub_145206b80(a2, a3);
    ((struct class_14663e3f0 *)((struct class_14663e3f0 *)a2))->vf7((uint32_t)v6);
    v7 = (struct s_1400fefa0_32 *)a2->f0x250_64;
    if (((v7 == NULL) & (uint8_t)sub_145071410(a2->f0x8c_32, v7)) == 1) {
        sub_1401ade30(((struct s_1436dabb0_0 *)(a1)), a2);
        v8 = sub_144f9a210(((void *)(a1->f0x10_64)), a2->f0x24_32);
        v9 = sub_1401aec80(a2, a3);
        if ((uint32_t)v9 != 1) {
            sub_1401ae770(a2, (uint32_t)v9);
        }
        if ((uint32_t)v8 != 1) {
            return __tailcall(sub_1401ae630(a2, (uint32_t)v8));
        }
        v7 = (struct s_1400fefa0_32 *)a2->f0x250_64;
    }
    if (v7 == NULL) {
        return __tailcall(sub_145073d60(a2, a3));
    }
    sub_1452e1b20(((struct s_1452e1b20_0 *)(local_1f8)));
    ((uint64_t (*)(FD_ANYARGS))sub_145071950)(a3, a2, local_1f8, 0,   &v10,   &v11);
    v12 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_1f8[72]));
    if (v12 != NULL) {
        v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
        if (v13 == 1) {
            VCALL(v12, 1)(v12,   &v10,   &v11);
            v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v12, 2)(v12,   &v11,   &v10);
            }
        }
    }
    return __regs(  v10,   v11);
}
