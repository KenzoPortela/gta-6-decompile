#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422ea730.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_14100bc90.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/control/control_1422ea6c0.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"

uint64_t class_1461ae670::vf6(uint32_t a2, struct s_14127ac00_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1, v2, v7;
    struct s_1422ea730_32 *v3;
    int8_t v4;
    uint32_t v5, v6, v9;
    uint16_t v8;
    uint8_t local_118[80];
    uint8_t local_c8[40];
    uint32_t local_94;
    uint8_t local_90[6];
    uint8_t local_88[6];
    uint8_t local_80[6];
    uint8_t local_78[6];

    if ((int32_t)a2 < 0) {
        v1 = 0;
    } else {
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_c8[32] = 0;
        sub_1422ea920(a2, local_c8, &local_c8[12], &local_c8[24], ((uint64_t)(&local_c8[36])));
        if (*(uint32_u *)local_c8 != 0) {
            v2 = 0;
        } else if (*(uint32_u *)&local_c8[4] != 0) {
            v2 = 1;
        } else if (*(uint32_u *)&local_c8[8] != 0) {
            v2 = 2;
        } else if (*(uint32_u *)&local_c8[12] != 0) {
            v2 = 3;
        } else if (*(uint32_u *)&local_c8[16] != 0) {
            v2 = 4;
        } else if (*(uint32_u *)&local_c8[20] != 0) {
            v2 = 5;
        } else if (*(uint32_u *)&local_c8[24] != 0) {
            v2 = 6;
        } else if (*(uint32_u *)&local_c8[28] != 0) {
            v2 = 7;
        } else if (*(uint32_u *)&local_c8[32] != 0) {
            v2 = 8;
        } else {
            v2 = (uint32_t)(*(uint32_u *)&local_c8[36] == 0) + 9;
        }
        v3 = (struct s_1422ea730_32 *)a6;
        v4 = a5;
        v5 = ((uint64_t)local_c8 & 0xffffffffffffff00) | v4;
        if (!(a2 > 999)) {
            v8 = v3->f0x4_16;
            v9 = v3->f0x0_32;
            *(uint32_u *)local_78 = 0;
            local_94 = a2;
            *(uint16_u *)&local_78[4] = 0xff00;
            *(uint32_u *)local_80 = v9;
            *(uint16_u *)&local_80[4] = v8;
            v1 = sub_140593f90(a3, a4, v4, ((struct s_140063cc0_0 *)(local_80)), ((uint64_t)(&local_94)), 4, 5, ((uint64_t)(local_78)), ((uint64_t)(((char *)((void *)this)) + 16)));
        } else {
            v6 = *(uint32_u *)(local_118 + ((uint64_t)(uint32_t)v2 << 2) + 80);
            *(uint8_t *)local_78 = 0;
            sub_14375d460(((uint64_t)(local_78)), v2, v6);
            *(uint32_u *)local_88 = 0;
            *(uint16_u *)&local_88[4] = 0xff01;
            v7 = (uint32_t)sub_14100beb0(local_78);
            *(uint32_u *)local_90 = v3->f0x0_32;
            *(uint8_t *)&local_90[4] = v3->f0x4_8;
            *(uint8_t *)&local_90[5] = v3->f0x5_8;
            v1 = sub_140592930(a3, a4, v5, ((struct s_140063cc0_0 *)(local_90)), ((uint64_t)(local_78)), v7, 11, ((uint64_t)(local_88)));
        }
    }
    return v1;
}

void sub_1422ea920(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    if (a1 <= 999) {
        *(uint32_u *)a2 = a1;
        return;
    }
    if (a1 <= 0xf423f) {
        *(uint32_u *)a3 = a1 / 1000;
        return;
    }
    if (__builtin_expect(!!(a1 > 0x3b9ac9ff), 0)) {
        *(uint32_u *)v1 = ((uint64_t)(a1 >> 9) * 0x44b83) >> 39;
        return;
    }
    *(uint32_u *)a4 = a1 / 0xf4240;
    return;
}
