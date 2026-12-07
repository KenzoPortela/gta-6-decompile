#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d2afa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/script/script_141f960f0.h"
#include "americas/src/sub_story/game/script/script_141f96120.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/scene/scene_142c14400.h"
#include "americas/src/sub_story/game/network/network_144c92380.h"
#include "americas/src/sub_story/game/network/network_144c92490.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/peds/peds_145e754c0.h"

void sub_141d2afa0(struct class_1463cd890 *a1, struct s_140ce9900_0 *a2, struct s_141d2afa0_2 *a3, uint8_t a4)
{
    uint32_t v1, v4, v5, v9, v11, v12, v15;
    struct s_141d2afa0_32 *v2;
    uint128_t v3, v13, v14;
    uint64_t v6;
    struct s_141d2afa0_33 *v7;
    uint8_t v8;
    struct s_141d2afa0_34 *v10;
    struct s_141d2afa0_36 *v16;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[50];
    uint8_t local_70[32];
    uint8_t local_50[32];

    v1 = a3->f0x9c_32;
    v2 = (struct s_141d2afa0_32 *)sub_144de6230(v1);
    if (v2 != NULL) {
        if (a3->f0x30_8 == 3) {
            if (sub_144e58980(v1) != 0) {
                return;
            }
        }
        local_e8 = 0;
        *(uint128_t *)local_f8 = 0;
        if ((uint8_t)sub_145e754c0(a3, &local_e8, local_f8) != 0) {
            v3 = local_e8;
            v4 = a3->f0x9c_32;
            local_c8 = v3;
            sub_141f960f0(v4, &local_c8);
            v5 = a3->f0x9c_32;
            local_d8 = v_shuffle32x4(v3, (uint128_t)*(uint32_u *)&local_f8[8], -1, -1, 4, -1);
            sub_141f96120(v5, &local_d8);
        }
        if ((a3->f0xed_8 & 1) != 0 && v2->f0x30_8 == 3) {
            v6 = sub_144ed25d0(v2->f0x9c_32);
            v7 = *(ptr_u *)&g_14abb6918;
            v8 = a3->f0x30_8;
            v9 = (uint32_t)(((uint64_t)v2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
            v11 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
            v12 = (uint32_t)(((uint64_t)a3 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_b8 = (((uint32_t)v8 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)&local_b8[4] = v11;
            *(uint8_t *)&local_b8[8] = v6;
            *(ptr_u *)local_70 = local_b8;
            *(ptr_u *)&local_70[8] = (void *)sub_144c92380;
            *(ptr_u *)&local_70[16] = (void *)sub_142c14400;
            *(ptr_u *)&local_70[24] = (void *)sub_140004380;
            sub_140242550(local_70);
        }
        v13 = local_e8;
        v14 = *(uint128_t *)local_f8;
        v15 = *(uint16_u *)(a1->f0x8_64 + 164);
        *(ptr_u *)local_b8 = a3;
        *(ptr_u *)&local_b8[8] = v2;
        *(uint128_t *)&local_b8[16] = v13;
        *(uint128_t *)&local_b8[32] = v14;
        *(ptr_u *)local_50 = local_b8;
        *(ptr_u *)&local_50[8] = (void *)sub_144c92490;
        *(uint16_u *)&local_b8[48] = (v15 >> 1) & 1;
        *(ptr_u *)&local_50[16] = (void *)sub_14226c570;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_50);
    }
    sub_145227d00((void *)a1 + 80, local_b8);
    v16 = *(ptr_u *)local_b8;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v16, 6))(v16)   != 4) {
        return;
    }
    if (((*(uint8_t *)(a1->f0x8_64 + 112) ^ 1) | a4) != 0) {
        return;
    }
    v16->f0x420_8 = v16->f0x420_8 | 1;
    sub_140ce9900(a2, v16, 0, 1, 0, 1, 0);
    return;
}
