#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142626ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140111800.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013adf0.h"
#include "americas/src/sub_story/game/network/network_140176260.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ee1200.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145803e50.h"
#include "americas/src/sub_story/game/frontend/frontend_145803f00.h"

void sub_142626ea0(void)
{
    uint128_t v1, v20;
    void *v2, *v21;
    struct s_142626ea0_33 *v3;
    v256_t v4, v23;
    uint32_t v5, v10, v13, v24;
    struct s_142626ea0_34 *v6;
    uint16_t v7, v9, v12, v26, v27, v29;
    struct s_142626ea0_36 *v8;
    struct s_142626ea0_37 *v11;
    uint8_t v14, v15;
    struct s_142626ea0_38 *v16;
    struct s_142626ea0_40 *v17;
    struct s_142626ea0_41 *v18;
    uint64_t v19, v30, v31, v32, v33, v34, v35;
    struct s_142626ea0_42 *v22;
    struct s_142626ea0_43 *v25;
    struct s_142626ea0_44 *v28;
    uint8_t local_158[32];
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[112];
    uint8_t local_68[16];
    uint8_t local_58[32];

    v1 = *(uint128_t *)&g_149188b60;
    *(v256_u *)&local_d8[80] = *(v256_t *)&g_149188b40;
    v2 = (void *)sub_144d9c140(8, 48);
    if (v2 == NULL) {
        __trap("bp");
    }
    *(v256_u *)v2 = *(v256_u *)&local_d8[80];
    *(uint128_u *)(v2 + 32) = v1;
    v3 = (struct s_142626ea0_33 *)sub_1452159a0();
    v4 = *(v256_u *)&local_d8[80];
    *(uint64_u *)local_d8 = 0;
    *(uint16_u *)&local_d8[8] = 0;
    if (trunc64_256(v4) == 0) {
        v5 = 0;
    } else {
        *(uint8_t *)local_d8 = *(uint8_t *)(trunc64_256(v4) + 19);
        v5 = 1;
    }
    if (extract64_256(v4, 64) != 0) {
        *(uint8_t *)(local_158 + v5 + 128) = *(uint8_t *)(extract64_256(v4, 64) + 19);
        v5 = v5 + 1;
    }
    if (extract64_256(v4, 128) != 0) {
        *(uint8_t *)(local_158 + v5 + 128) = *(uint8_t *)(extract64_256(v4, 128) + 19);
        v5 = v5 + 1;
    }
    if (extract64_256(v4, 192) != 0) {
        *(uint8_t *)(local_158 + v5 + 128) = *(uint8_t *)(extract64_256(v4, 192) + 19);
        v5 = v5 + 1;
    }
    if ((uint64_t)v1 != 0) {
        *(uint8_t *)(local_158 + v5 + 128) = *(uint8_t *)((uint64_t)v1 + 19);
        v5 = v5 + 1;
    }
    if ((uint64_t)(v1 >> 64) != 0) {
        *(uint8_t *)(local_158 + v5 + 128) = *(uint8_t *)((uint64_t)(v1 >> 64) + 19);
    }
    if (v3 != NULL) {
        *(uint8_t *)&local_d8[8] = v3->f0x13_8;
    }
    v6 = (struct s_142626ea0_34 *)sub_144d9c140(1, 10);
    *(ptr_u *)&local_e8[8] = v6;
    if (v6 == NULL) {
        __trap("bp");
    }
    v7 = *(uint16_u *)&local_d8[8];
    *(uint32_u *)local_e8 = 1;
    v6->f0x8_16 = v7;
    v6->f0x0_64 = *(uint64_u *)local_d8;
    *(uint32_u *)&local_e8[4] = 1;
    sub_144d9c130(v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        local_134 = 1;
    } else {
        sub_1455db994();
        v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_134 = 1;
        if (v8->f0x8_8 == 0) {
            sub_1455db994();
        }
    }
    v9 = *(uint16_u *)&g_148769ca4;
    v10 = *(uint32_u *)&g_148769ca0;
    local_12c = 4;
    *(uint32_u *)local_d8 = v10;
    *(uint16_u *)&local_d8[4] = v9;
    v11 = (struct s_142626ea0_37 *)sub_144d9c140(2, 6);
    *(ptr_u *)&local_f8[8] = v11;
    if (v11 == NULL) {
        __trap("bp");
    }
    v12 = *(uint16_u *)&local_d8[4];
    *(uint32_u *)local_f8 = 1;
    v11->f0x4_16 = v12;
    v11->f0x0_32 = *(uint32_u *)local_d8;
    *(uint32_u *)&local_f8[4] = 1;
    v13 = *(uint32_u *)&g_148769ca8;
    v14 = *(uint8_t *)&g_148769cad;
    v15 = *(uint8_t *)&g_14908f6c7;
    v16 = (struct s_142626ea0_38 *)sub_144d9c140(2, 6);
    *(ptr_u *)&local_108[8] = v16;
    if (v16 == NULL) {
        __trap("bp");
    }
    *(uint32_u *)local_108 = 1;
    v16->f0x0_32 = v13;
    v16->f0x4_8 = v15;
    v16->f0x5_8 = v14;
    *(uint32_u *)&local_108[4] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        local_138 = 0x10000;
    } else {
        sub_1455db994();
        v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_138 = 0x10000;
        if (v17->f0x8_8 == 0) {
            sub_1455db994();
        }
    }
    local_130 = 0x10010;
    v18 = (struct s_142626ea0_41 *)sub_144d9c140(2, 24);
    *(ptr_u *)&local_118[8] = v18;
    if (v18 == NULL) {
        __trap("bp");
    }
    v19 = *(uint64_u *)&g_1491884d0;
    *(uint32_u *)local_118 = 4;
    v18->f0x10_64 = v19;
    *(uint128_u *)v18 = *(uint128_u *)&g_1491884c0;
    *(uint32_u *)&local_118[4] = 4;
    v20 = *(uint128_t *)&g_1491886a0;
    *(v256_u *)&local_d8[80] = *(v256_t *)&g_149188680;
    v21 = (void *)sub_144d9c140(8, 48);
    if (v21 == NULL) {
        __trap("bp");
    }
    *(v256_u *)v21 = *(v256_u *)&local_d8[80];
    *(uint128_u *)(v21 + 32) = v20;
    v22 = (struct s_142626ea0_42 *)sub_1452159a0();
    v23 = *(v256_u *)&local_d8[80];
    *(uint64_u *)local_d8 = 0;
    *(uint16_u *)&local_d8[8] = 0;
    if (trunc64_256(v23) == 0) {
        v24 = 0;
    } else {
        *(uint8_t *)local_d8 = *(uint8_t *)(trunc64_256(v23) + 19);
        v24 = 1;
    }
    if (extract64_256(v23, 64) != 0) {
        *(uint8_t *)(local_158 + v24 + 128) = *(uint8_t *)(extract64_256(v23, 64) + 19);
        v24 = v24 + 1;
    }
    if (extract64_256(v23, 128) != 0) {
        *(uint8_t *)(local_158 + v24 + 128) = *(uint8_t *)(extract64_256(v23, 128) + 19);
        v24 = v24 + 1;
    }
    if (extract64_256(v23, 192) != 0) {
        *(uint8_t *)(local_158 + v24 + 128) = *(uint8_t *)(extract64_256(v23, 192) + 19);
        v24 = v24 + 1;
    }
    if ((uint64_t)v20 != 0) {
        *(uint8_t *)(local_158 + v24 + 128) = *(uint8_t *)((uint64_t)v20 + 19);
        v24 = v24 + 1;
    }
    if ((uint64_t)(v20 >> 64) != 0) {
        *(uint8_t *)(local_158 + v24 + 128) = *(uint8_t *)((uint64_t)(v20 >> 64) + 19);
    }
    if (v22 != NULL) {
        *(uint8_t *)&local_d8[8] = v22->f0x13_8;
    }
    v25 = (struct s_142626ea0_43 *)sub_144d9c140(1, 10);
    *(ptr_u *)&local_128[8] = v25;
    if (v25 == NULL) {
        __trap("bp");
    }
    v26 = *(uint16_u *)&local_d8[8];
    *(uint32_u *)local_128 = 1;
    v25->f0x8_16 = v26;
    v25->f0x0_64 = *(uint64_u *)local_d8;
    *(uint32_u *)&local_128[4] = 1;
    sub_144d9c130(v21);
    v27 = *(uint16_u *)&g_148769c8e;
    *(uint32_u *)local_d8 = *(uint32_u *)&g_148769c8a;
    *(uint16_u *)&local_d8[4] = v27;
    v28 = (struct s_142626ea0_44 *)sub_144d9c140(2, 6);
    *(ptr_u *)&local_68[8] = v28;
    if (v28 == NULL) {
        __trap("bp");
    }
    v29 = *(uint16_u *)&local_d8[4];
    *(uint32_u *)local_68 = 1;
    v28->f0x4_16 = v29;
    v28->f0x0_32 = *(uint32_u *)local_d8;
    *(uint32_u *)&local_68[4] = 1;
    *(ptr_u *)local_d8 = local_e8;
    *(ptr_u *)&local_d8[8] = local_f8;
    *(ptr_u *)&local_d8[16] = &local_134;
    *(ptr_u *)&local_d8[24] = &local_138;
    *(ptr_u *)&local_d8[32] = local_108;
    *(ptr_u *)&local_d8[40] = &local_12c;
    *(ptr_u *)&local_d8[48] = local_128;
    *(ptr_u *)&local_d8[56] = local_118;
    *(ptr_u *)&local_d8[64] = &local_130;
    *(ptr_u *)&local_d8[72] = local_68;
    *(ptr_u *)local_58 = local_d8;
    *(ptr_u *)&local_58[8] = (void *)sub_145803f00;
    *(ptr_u *)&local_58[16] = (void *)sub_1424eb140;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_145803e50(local_58);
    *(uint32_u *)&local_68[4] = 0;
    v30 = *(uint64_u *)&local_68[8];
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    *(uint32_u *)&local_128[4] = 0;
    v31 = *(uint64_u *)&local_128[8];
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    *(uint32_u *)&local_118[4] = 0;
    v32 = *(uint64_u *)&local_118[8];
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    *(uint32_u *)&local_108[4] = 0;
    v33 = *(uint64_u *)&local_108[8];
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    *(uint32_u *)&local_f8[4] = 0;
    v34 = *(uint64_u *)&local_f8[8];
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    *(uint32_u *)&local_e8[4] = 0;
    v35 = *(uint64_u *)&local_e8[8];
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    return;
}
