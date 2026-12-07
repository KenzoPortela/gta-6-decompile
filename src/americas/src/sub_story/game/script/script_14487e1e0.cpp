#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487e1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ed450.h"
#include "americas/src/sub_story/game/vfx/vfx_141c878c0.h"
#include "americas/src/sub_story/game/script/script_143c1e8c0.h"
#include "americas/src/sub_story/game/script/script_14487d710.h"
#include "americas/src/sub_story/game/script/script_14487e120.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ddac0.h"

void class_1466890a0::vf14()
{
    void *v1, *v2;
    uint64_t v3, v4, v7, v11;
    struct s_14487e1e0_35 *v5;
    uint32_t v6, v9, v10, v12, v14;
    struct s_14487e1e0_36 *v8;
    struct s_14487e1e0_37 *v13;
    uint8_t local_58[12];
    uint8_t local_4c[44];

    v1 = ((char *)((void *)this)) + 32;
    if ((uint8_t)sub_140e2ed00(((struct s_140e2ed00_0 *)(v1))) != 0) {
        sub_14487d710(((struct class_146688fa0 *)(this))); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v4 = (uint64_t)local_4c;
        } else {
            sub_1455db994();
            v4 = (uint64_t)local_4c;
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v4 = (uint64_t)local_4c;
    }
    if (*(uint64_u *)v3 == 0) {
        *(uint32_u *)(v4 + 8) = 0;
        *(uint64_u *)v4 = 0;
    }
    *(uint64_u *)&local_4c[36] = 0;
    v5 = (struct s_14487e1e0_35 *)this->f0x8_64;
    *(uint32_u *)local_58 = v5->f0x38_32;
    *(uint32_u *)&local_58[8] = v5->f0x50_32;
    *(uint32_u *)&local_58[4] = v5->f0x20_32;
    *(uint32_u *)&local_4c[24] = v5->f0x1c_32;
    v6 = this->f0x140_32;
    if (v6 == 0x1ffff) {
        v7 = 0;
    } else {
        v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = 0;
        } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v7 = 0;
        } else {
            v7 = v9 * v8->f0x8_32 + v8->f0x0_64;
        }
    }
    *(uint64_u *)&local_4c[12] = v7;
    *(uint64_u *)&local_4c[28] = this->f0x18_64;
    *(uint32_u *)&local_4c[20] = v5->f0x48_32;
    if ((uint8_t)sub_14487e380(((struct s_14487e380_0 *)(local_58)), v1) == 0) {
        this->f0x138_32 = 1;
        return;
    }
    v11 = ((uint64_t)(sub_144f91750(this->f0x30_32)));
    if (v11 == 0) {
        v12 = 0x1ffff;
    } else {
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v14 = (uint32_t)((v11 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    }
    this->f0x60_32 = v12;
    sub_14487d710(((struct class_146688fa0 *)(this))); return;
}

int32_t sub_14487e380(struct s_14487e380_0 *a1, void *a2)
{
    uint64_t v1, v9, v12, v13, v22, v23;
    uint128_t v2, v4, v5, v7, v8, v11, v16;
    uint32_t v3, v10, v18;
    struct s_14487e380_34 *v6;
    struct s_14487e380_36 *v14;
    void *v15;
    struct s_14487e380_37 *v17;
    struct s_14487e380_33 *v19;
    struct s_14487e380_38 *v20;
    uint8_t v21;
    v256_t v24;
    struct s_1450cb0e0_0 *v25;
    struct s_1450cb0e0_0 *v26;
    uint8_t local_28a[2];
    uint8_t local_288[16];
    uint8_t local_278[16];
    uint128_t local_268;
    uint8_t local_258[154];
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_78[64];

    if (a1->f0x18_64 == 0) {
        return 0;
    }
    v1 = a1->f0x28_64;
    if (v1 == 0) {
        return 0;
    }
    sub_140382200(((void *)(v1)), local_258, a1->f0x30_64);
    v2 = *(uint128_t *)&local_258[16];
    v3 = a1->f0x20_32;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2);
    if (v3 != 0) {
        sub_140240750(((struct class_1463cd830 *)(a1->f0x28_64)), local_258, v3, 1, 0);
        v6 = ((struct s_140240890_32 *)(*(ptr_u *)local_258));
        if (v6 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6)   == 24) {
                sub_1403839b0(v6, local_258, 0, 0);
                v7 = *(uint128_t *)&local_258[16];
                v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v5 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
            }
        }
    }
    v9 = sub_1404a56a0(a1->f0x0_32);
    sub_14057a230(((struct s_14057a230_0 *)(local_258)));
    *(uint16_u *)&local_258[152] = v9;
    v10 = a1->f0x14_32;
    if ((a1->f0x10_32 | a1->f0xc_32 | v10) != 0) {
        v11 = a1->f0xc_64;
        v12 = (uint64_t)local_278;
        v13 = v10;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = 0x1f408283c000;
        v12 = (uint64_t)local_288;
        v13 = 0;
    }
    *(uint128_t *)v12 = v11;
    sub_143c1e8c0(((struct s_143c1e8c0_0 *)(local_258)), ((struct s_140005030_32 *)(v12)), v13);
    v14 = (struct s_14487e380_36 *)a1->f0x18_64;
    v15 = (void *)sub_144e23bb0(v14->f0x9c_32);
    if (v15 != NULL) {
        *(uint64_u *)&local_258[136] = sub_145130f70(v15, 0);
    }
    v16 = a1->f0x8_32;
    local_268 = v5;
    v17 = (struct s_14487e380_37 *)sub_1457ddac0(v14, &local_268, v16, ((uint64_t)(local_258)), ((uint64_t)(local_28a)));
    v18 = ((uint64_t)v14 & 0xffffffffffffff00) | (uint8_t)(v17 != NULL);
    if (v17 != NULL) {
        v19 = (struct s_14487e380_33 *)a1->f0x28_64;
        v20 = (struct s_14487e380_38 *)v19->f0x8_64;
        if (v20 == NULL) {
            v21 = 0;
        } else {
            v21 = (v20->f0x15a_8 & 0x40) >> 6;
        }
        v22 = sub_145228e20(((struct s_14023d040_32 *)(v20)), v19->f0x48_32);
        v23 = sub_141c878c0(a1->f0x4_32, a1->f0x24_32, (uint8_t)v22, v21);
        sub_140a87760(((struct s_1404f8150_0 *)(local_78)), v17->f0x4c_16, v23, v17);
        v24 = *(v256_u *)&local_78[32];
        *(v256_u *)a2 = *(v256_u *)local_78;
        *(v256_u *)(((char *)(a2)) + 32) = v24;
    }
    v25 = (struct s_1450cb0e0_0 *)local_130;
    if (v25 != NULL) {
        sub_1450cb0e0(v25, &local_130);
    }
    local_130 = 0;
    v26 = (struct s_1450cb0e0_0 *)local_138;
    if (v26 == NULL) {
        return v18;
    }
    sub_1450cb0e0(v26, &local_138);
    return v18;
}
