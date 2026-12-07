#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141d40f90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc2c0.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"

struct s_141d40f90_0 *sub_141d40f90(struct s_141d40f90_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint32_t a10)
{
    uint64_t r14;
    void *v1, *v4;
    struct s_141d40f90_33 *v2;
    uint64_t v3, v7, v9, v13;
    uint32_t v5, v6, v12;
    uint8_t v8, v10, v11;
    struct s_1406eb740_0 *v14;
    struct s_1406eb740_2 *v15;
    struct s_1406eb740_0 *v16;
    struct s_1406eb740_2 *v17;
    struct s_1406eb740_0 *v18;
    struct s_1406eb740_2 *v19;
    uint32_t local_84;
    uint8_t local_80[31];
    uint8_t local_60[32];

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    local_84 = a2;
    if (*(uint8_t *)(*(uint64_u *)v1 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
        v4 = (void *)v2 + 5176;
    } else {
        v4 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v3 = *(uint64_u *)v4;
    }
    v5 = a10;
    v6 = (r14 & 0xffffffffffffff00) | a7;
    v7 = a6;
    v8 = a5;
    if (v3 != -1) {
        sub_14236ed60(a1);
    }
    v9 = sub_142495b40(v6);
    v10 = a8;
    v11 = a9;
    *(uint32_u *)local_80 = a3;
    *(uint32_u *)&local_80[4] = a4;
    *(uint8_t *)&local_80[8] = v8;
    *(uint64_u *)&local_80[16] = v7;
    *(uint32_u *)&local_80[24] = v5 | 0x88;
    *(uint8_t *)&local_80[28] = v9;
    *(uint8_t *)&local_80[29] = v10;
    *(uint8_t *)&local_80[30] = v11;
    v12 = local_84;
    *(ptr_u *)local_60 = local_80;
    *(ptr_u *)&local_60[8] = (void *)sub_14236ee70;
    *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141adc2c0(a1, v12, local_60);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
        v13 = sub_1400063f0();
        *(uint64_u *)v4 = v13;
    } else {
        v13 = *(uint64_u *)v4;
    }
    if (v13 == -1) {
        return a1;
    }
    a1->f0x58_32 = 0;
    v14 = (struct s_1406eb740_0 *)a1->f0x0_64;
    if (v14 == NULL) {
        v15 = NULL;
    } else {
        *(uint64_u *)local_80 = 0xffffffff00000000;
        *(uint32_u *)&local_80[8] = 0;
        v15 = (struct s_1406eb740_2 *)sub_1406eb740(v14, local_80, 0);
    }
    a1->f0x58_64 = (uint64_t)v15;
    v16 = (struct s_1406eb740_0 *)a1->f0x8_64;
    if (v16 == NULL) {
        v17 = NULL;
    } else {
        *(uint64_u *)local_80 = 0xffffffff00000000;
        *(uint32_u *)&local_80[8] = 0;
        v17 = (struct s_1406eb740_2 *)sub_1406eb740(v16, local_80, 0);
    }
    a1->f0x60_64 = (uint64_t)v17;
    v18 = (struct s_1406eb740_0 *)a1->f0x10_64;
    if (v18 == NULL) {
        v19 = NULL;
    } else {
        *(uint64_u *)local_80 = 0xffffffff00000000;
        *(uint32_u *)&local_80[8] = 0;
        v19 = (struct s_1406eb740_2 *)sub_1406eb740(v18, local_80, 0);
    }
    a1->f0x68_64 = (uint64_t)v19;
    return a1;
}
