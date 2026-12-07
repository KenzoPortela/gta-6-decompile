#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/text/text_1422ed5b0.h"
#include "americas/src/sub_story/game/peds/peds_145055f40.h"

uint64_t class_1461ae430::vf3(uint64_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_14100c1d0_32 *v1;
    uint64_t v2, v3, v6;
    uint8_t v4;
    struct s_14100c1d0_33 *v5;
    uint8_t local_38[6];
    uint8_t local_30[6];

    v1 = (struct s_14100c1d0_32 *)a9;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = (struct s_14100c1d0_33 *)a5;
    *(uint32_u *)local_30 = v1->f0x0_32;
    *(uint8_t *)&local_30[4] = v1->f0x4_8;
    *(uint8_t *)&local_30[5] = v1->f0x5_8;
    v6 = this->sub_14100c420(v2, v3, v4, ((uint64_t)(local_30)));
    *(uint32_u *)local_38 = v5->f0x0_32;
    *(uint8_t *)&local_38[4] = v5->f0x4_8;
    *(uint8_t *)&local_38[5] = v5->f0x5_8;
    return this->vt->vf6(this, (uint32_t)v6, a2, a3, a4, local_38);
}

uint64_t class_1461ae3f0::vf6(uint64_t a2, struct s_14127ac00_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    uint32_t v1;
    struct s_14100c280_32 *v2;
    uint8_t v3;
    uint64_t v4;
    uint8_t local_38[6];
    uint8_t local_30[6];

    v1 = this->f0x20_32;
    v2 = (struct s_14100c280_32 *)a6;
    v3 = a5;
    if (v1 - 1 < 3) {
        *(uint32_u *)local_30 = v2->f0x0_32;
        *(uint8_t *)&local_30[4] = v2->f0x4_8;
        *(uint8_t *)&local_30[5] = v2->f0x5_8;
        v4 = sub_1422ed5b0(v1, (uint8_t)a2, a3, a4, v3, ((uint64_t)(local_30)));
        if ((uint32_t)v4 != 0) {
            return v4;
        }
        a2 = (uint32_t)a2;
    }
    *(uint32_u *)local_38 = v2->f0x0_32;
    *(uint8_t *)&local_38[4] = v2->f0x4_8;
    *(uint8_t *)&local_38[5] = v2->f0x5_8;
    v4 = class_1461ae430__vf6(((uint64_t)((struct class_1461ae430 *)local_38)), a2, a3, a4, v3, ((uint64_t)(local_38)));
    return v4;
}

uint64_t class_1461ae430__vf6(uint64_t a1, uint8_t a2, struct s_14127ac00_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    struct s_14100c320_32 *v1;
    uint64_t v2;
    uint8_t local_21;
    uint8_t local_20[6];
    uint8_t local_18[6];

    v1 = (struct s_14100c320_32 *)a6;
    v2 = ((uint64_t)a3 & 0xffffffffffffff00) | a5;
    local_21 = a2;
    *(uint32_u *)local_18 = 0;
    *(uint16_u *)&local_18[4] = 0xff00;
    *(uint32_u *)local_20 = v1->f0x0_32;
    *(uint8_t *)&local_20[4] = v1->f0x4_8;
    *(uint8_t *)&local_20[5] = v1->f0x5_8;
    return sub_14100c3a0(a3, a4, v2, ((struct s_140063cc0_0 *)(local_20)), ((uint64_t)(&local_21)), 1, 0, ((uint64_t)(local_18)));
}

uint64_t sub_14100c3a0(struct s_14127ac00_0 *a1, uint64_t a2, uint32_t a3, struct s_14100c3a0_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8)
{
    struct s_14100c3a0_32 *v1;
    uint128_t v2;
    uint8_t v3;
    uint128_t local_38;
    uint8_t local_18[6];
    uint8_t local_10[6];

    v1 = (struct s_14100c3a0_32 *)a8;
    v2 = ((uint128_t)a6 << 64) | a5;
    v3 = a7;
    *(uint32_u *)local_10 = v1->f0x0_32;
    *(uint8_t *)&local_10[4] = v1->f0x4_8;
    *(uint8_t *)&local_10[5] = v1->f0x5_8;
    *(uint32_u *)local_18 = a4->f0x0_32;
    *(uint8_t *)&local_18[4] = a4->f0x4_8;
    *(uint8_t *)&local_18[5] = a4->f0x5_8;
    local_38 = v2;
    return sub_140592930(a1, a2, a3, ((struct s_140063cc0_0 *)(local_18)), __unset(stack_28), __unset(stack_30), v3, ((uint64_t)(local_10)));
}

int8_t class_1461ae430::sub_14100c420(uint64_t a2, uint64_t a3, uint8_t a4, uint64_t a5)
{
    struct s_14100c420_32 *v1;
    void *v2;
    uint32_t v3, v10;
    uint8_t v4, v5;
    uint16_t v6;
    uint64_t v7, v8, v9;
    uint8_t local_61;
    uint8_t local_60[8];
    uint8_t local_58[6];
    uint8_t local_50[6];
    uint8_t local_48[6];

    v1 = (struct s_14100c420_32 *)a5;
    local_61 = 0;
    v2 = (void *)this->f0x10_64;
    v3 = v1->f0x0_32;
    if (v2 == NULL) {
        *(uint32_u *)local_50 = v3;
        *(uint8_t *)&local_50[4] = v1->f0x4_8;
        v4 = v1->f0x5_8;
        *(uint32_u *)local_58 = 0;
        *(uint16_u *)&local_58[4] = 0xff00;
        *(uint8_t *)&local_50[5] = v4;
        sub_140592930(((struct s_14127ac00_0 *)(&local_61)), 1, 0, ((struct s_140063cc0_0 *)(local_58)), a2, a3, a4, ((uint64_t)(local_50)));
        v5 = local_61;
    } else {
        v6 = v1->f0x4_16;
        *(uint32_u *)local_48 = v3;
        *(uint16_u *)&local_48[4] = v6;
        VCALL(v2, 4)(v2, local_60);
        v7 = VCALL(v2, 3)(v2);
        v8 = VCALL(v2, 2)(v2);
        v9 = sub_145055f40(((struct s_145055f40_0 *)(VCALL(v2, 1)(v2))), v8, (uint8_t)v7, ((struct s_140063cc0_0 *)(local_60)), a2, a3, a4, ((uint64_t)(local_48)));
        v10 = this->f0x18_32;
        if (v10 > 5) {
            v5 = 0;
        } else {
            switch ((uint64_t)v10) {
            case 0:
                v5 = (uint32_t)v9 == 0;
                break;
            case 1:
                v5 = (uint32_t)v9 != 0;
                break;
            case 2:
                v5 = (int32_t)v9 > 0;
                break;
            case 3:
                v5 = (int32_t)v9 > -1;
                break;
            case 4:
                v5 = (uint32_t)v9 >> 31;
                break;
            case 5:
                v5 = (int32_t)v9 < 1;
                break;
            default:
                __unreachable();
            }
        }
    }
    return v5 != this->f0x1c_8;
}
