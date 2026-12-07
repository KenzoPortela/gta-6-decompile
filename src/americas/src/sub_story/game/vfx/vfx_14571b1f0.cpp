#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14571b1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"
#include "americas/src/sub_story/game/peds/peds_140e4b9f0.h"
#include "americas/src/sub_story/game/audio/audio_141150440.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/vfx/vfx_143b16e60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ee010.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd380.h"

uint64_t sub_14571b1f0(struct s_14571b1f0_0 *a1, struct s_14571b1f0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v4, v8;
    void *v3, *v5;
    struct s_14571b1f0_33 *v6;
    struct s_1414027b0_2 *v7;
    uint32_t v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    uint128_t local_4d8;
    uint64_t local_4c0;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint8_t local_478[24];
    uint8_t local_458[120];
    uint8_t local_3e0[21];
    uint8_t local_3c8[132];
    uint8_t local_338[374];
    uint8_t local_1b8[368];

    v1 = VCALL(a2, 2)(a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a2->f0x28_64;
    v1 = sub_1451ee010(v2);
    if ((uint32_t)v1 == 0 || (a1->f0x24_8 & 1) != 0) {
        return v1;
    }
    if (a2->f0x18_64 == 0) {
        return v1;
    }
    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = (void *)(v1 + ((uint32_t)(uint16_t)v2 << 4));
    if (*(uint16_u *)(((char *)(v3)) + 8) != (uint16_t)(v2 >> 16)) {
        return v1;
    }
    if (*(uint64_u *)v3 == 0) {
        return (uint64_t)v3;
    }
    v4 = a2->f0x60_64;
    local_488 = 0;
    local_498 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    local_4a8 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    ((struct class_14641c978 *)((struct class_14641c978 *)local_1b8))->ctor(v2, 0xffffffff00000000, &local_4a8, ((uint64_t)(&local_498)), ((uint64_t)(&local_488)), v4, 0);
    v5 = ((char *)((void *)a1)) + 736;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) == 0) {
        v6 = (struct s_14571b1f0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0);
        local_4b8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
        sub_144dc3790(&local_4b8, &local_4d8);
    } else {
        local_4d8 = *(uint128_t *)v5;
        v6 = (struct s_14571b1f0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    }
    v7 = (struct s_1414027b0_2 *)sub_1407b2900(a1->f0x2c_32);
    v8 = ((uint64_t)(sub_14523f870(v6->f0x9c_32)));
    *(uint64_u *)&local_458[112] = 0;
    *(v256_u *)local_458 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_458[32] = 0;
    *(uint128_t *)&local_458[48] = 0;
    *(uint64_u *)&local_458[62] = 0;
    *(uint128_t *)&local_458[80] = 0;
    *(uint32_u *)&local_458[96] = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_3e0)), 0);
    *(uint32_u *)&local_3e0[16] = 0;
    *(uint8_t *)&local_3e0[20] = 0;
    sub_1411505b0(((struct s_1411505b0_0 *)(local_3c8)));
    *(uint32_u *)&local_3c8[128] = 0x1ffff;
    ((struct class_14641c978 *)((struct class_14641c978 *)local_338))->ctor_5();
    *(uint32_u *)&local_338[368] = 0xffffffff;
    *(uint16_u *)&local_338[372] = 0;
    local_4c0 = 0;
    v9 = a1->f0x210_32;
    *(uint64_u *)&local_478[16] = a1->f0x178_64;
    *(uint128_t *)local_478 = *(uint128_u *)(((char *)((void *)a1)) + 360);
    sub_1414027b0(((struct s_1414027b0_0 *)(local_458)), ((struct s_140b79aa0_1 *)(local_478)), v7, &local_4d8, ((uint64_t)(local_1b8)), v9, ((uint64_t)(&local_4c0)), 0xffffffff, v8, 0, 0);
    v1 = sub_1414036e0(((struct s_1414036e0_0 *)(local_458)), 0, a3, 0, 0, 0, 0);
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_458[8]));
    if (v10 != NULL) {
        v1 = sub_1450cb0e0(v10, &local_458[8]);
    }
    *(uint64_u *)&local_458[8] = 0;
    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_458));
    if (v11 != NULL) {
        v1 = sub_1450cb0e0(v11, local_458);
    }
    return v1;
}
