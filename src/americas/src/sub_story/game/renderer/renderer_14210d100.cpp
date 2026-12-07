#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14210d100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1409edf70.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/renderer/renderer_1413da7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

uint64_t class_146663950::vf87()
{
    uint32_t v1, v4, v6, v12;
    struct s_14210d100_33 *v2;
    uint64_t v3, v8;
    int32_t v5, v9;
    struct s_14210d100_34 *v7;
    void *v10, *v13;
    struct s_1450cb0e0_0 *v11;

    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_14210d100_33 *)sub_144da10f0(v1);
    v3 = sub_144e2e0f0(v1, 0);
    if ((this->f0xc1_8 & 0x40) == 0) {
        return ((struct class_14666b780 *)((struct class_14666b780 *)this))->vf87();
    }
    v4 = this->f0xd0_32;
    v5 = v2->f0x3d4_32;
    v6 = ((uint32_t)((int32_t)(v4 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v4 << 18) >> 17) & 0xfffff000) | ((int32_t)(v4 << 21) >> 5));
    if (v5 >= 1) {
        v7 = ((struct s_1409edf70_34 *)(((char *)((void *)v2)) + 984));
        v8 = (uint32_t)v5;
        do {
            if ((v7->f0x0_32 ^ v6) >= 256) goto continue_14210d192;
            v9 = v7->f0x4_32;
            if (((uint32_t)v9 & 0x7fffffff) != 0x402c5ba2) goto continue_14210d192;
            if (v9 >= 0) {
                if (v7->f0x8_8 != (uint8_t)v3) {
                    v10 = ((char *)((void *)v7)) + 8;
                    *(uint8_t *)v10 = v3;
                }
                return ((struct class_14666b780 *)((struct class_14666b780 *)this))->vf87();
            }
            v11 = (struct s_1450cb0e0_0 *)v7->f0x8_64;
            if (v11 == NULL) {
                v12 = 0x402c5ba2;
            } else {
                sub_1450cb0e0(v11, ((char *)((void *)v7)) + 8);
                v12 = v7->f0x4_32 & 0x7fffffff;
                v3 = (uint32_t)v3;
            }
            v7->f0x8_64 = 0;
            v7->f0x4_32 = v12;
            v10 = ((char *)((void *)v7)) + 8;
            *(uint8_t *)v10 = v3;
            return ((struct class_14666b780 *)((struct class_14666b780 *)this))->vf87();
        continue_14210d192:
            v7 = ((struct s_1409edf70_34 *)(((char *)((void *)v7)) + 16));
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    if ((uint32_t)v5 != v2->f0x3d0_32) {
        v2->f0x3d4_32 = v5 + 1;
        v13 = ((char *)((void *)v2)) + ((uint64_t)(uint32_t)v5 << 4);
        *(uint32_u *)(((char *)(v13)) + 984) = v6 | 0xff;
        *(uint32_u *)(((char *)(v13)) + 988) = 0x402c5ba2;
        v10 = ((char *)(v13)) + 992;
        if (*(uint8_t *)v10 != (uint8_t)v3) {
            *(uint8_t *)v10 = v3;
        }
    }
    return ((struct class_14666b780 *)((struct class_14666b780 *)this))->vf87();
}
