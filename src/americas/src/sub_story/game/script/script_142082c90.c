#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142082c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/network/network_143c1e050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_142082c90(void *a1, float a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v3, v7, v8, v9, v10, v11, v12;
    uint16_t v4;
    uint8_t v5;
    struct s_140aeb590_16 *v6;
    uint8_t local_340[12];
    uint64_t local_330;
    uint8_t local_319[89];
    uint8_t local_2b1[89];
    uint8_t local_258[104];

    if (a3 > 9) {
        return 0;
    }
    *(uint16_u *)&local_340[8] = 0;
    v1 = sub_144d9c140(4, 256);
    *(uint16_u *)&local_340[10] = 64;
    *(uint64_u *)local_340 = v1;
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_258[32] = *(uint128_t *)a1;
    *(float_u *)&local_258[48] = a2;
    *(uint32_u *)&local_258[52] = !(0.0f >= a2);
    *(uint8_t *)&local_258[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab7740c;
    *(uint32_u *)&local_258[88] = 109;
    *(uint128_u *)&local_258[72] = 0;
    *(uint128_u *)&local_258[60] = 0;
    *(uint32_u *)&local_258[76] = 0x20000;
    *(uint32_u *)&local_258[92] = 2;
    local_330 = (uint64_t)&g_1466dea50;
    v3 = (uint64_t)local_319 & 0xfffffffffffffff0;
    *(uint64_u *)&local_258[96] = v2;
    if (v3 != 0) {
        *(uint32_u *)v3 = a3;
        *(ptr_u *)(v3 + 8) = local_340;
    }
    *(ptr_u *)&local_319[65] = (void *)sub_143c1e050;
    *(ptr_u *)&local_319[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_319[81] = (void *)sub_140004380;
    *(uint128_u *)&local_2b1[65] = 0;
    *(uint64_u *)&local_2b1[81] = 0;
    sub_145024b40(local_258, &local_330);
    v4 = *(uint16_u *)&local_340[8];
    v5 = 1;
    if (v4 != 0) {
        v6 = (struct s_140aeb590_16 *)sub_140aeb590(v4, 0, &g_14abc4288);
        *(ptr_u *)a4 = v6;
        v7 = *(uint64_u *)&g_14abce178;
        if (v7 <= (uint64_t)v6 && v7 + 0x1fffff >= (uint64_t)v6) {
            v8 = *(uint64_u *)&g_14abce1e8;
            v9 = (uint64_t)a4 - v8;
            if (((v9 > 0xffffff) | ((uint64_t)a4 < v8)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
                v6 = *(ptr_u *)a4;
            }
        }
        if (v6 != NULL) {
            memcpy((void *)v6 + 40, *(uint64_u *)local_340, (uint32_t)*(uint16_u *)&local_340[8] << 2);
            v5 = 0;
        }
    }
    local_330 = (uint64_t)&g_1466dea50;
    v10 = *(uint64_u *)&local_2b1[81];
    if (v10 != 0) {
        ((fn_t)v10)((uint64_t)local_2b1 & 0xfffffffffffffff0);
    }
    v11 = *(uint64_u *)&local_319[81];
    if (v11 != 0) {
        ((fn_t)v11)(v3,   &v11);
    }
    if (*(uint16_u *)&local_340[10] != 0) {
        v12 = *(uint64_u *)local_340;
        if (v12 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v12,   &v11);
        }
    }
    if (v5 == 0) {
        return 1;
    }
    return 0;
}
