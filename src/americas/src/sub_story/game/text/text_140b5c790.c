#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140b5c790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/audio/audio_1404f6cd0.h"
#include "americas/src/sub_story/game/physics/physics_140a2ec00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/physics/physics_145154190.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140b5c790(void)
{
    sub_140b5c8a0();
    sub_140b5c7b0(); return;
}

void sub_140b5c7b0(void)
{
    struct s_140b5c7b0_33 *v1;
    struct s_140b5c7b0_35 *v2;
    uint32_t v3;
    void *v4;
    uint8_t local_48[61];

    sub_140004b40(&g_14983c168);
    v1 = *(ptr_u *)&g_14983c140;
    *(uint128_u *)&local_48[12] = 0;
    *(uint128_t *)local_48 = 0;
    *(uint128_t *)&local_48[32] = 0;
    *(uint128_u *)&local_48[44] = 0;
    *(uint8_t *)&local_48[60] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_144db7900(v1, local_48) == 0) {
        sub_144d9dab0(&g_14983c168);
        return;
    }
    v2 = (struct s_140b5c7b0_35 *)v1->f0x0_64;
    v3 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
    *(uint32_u *)&local_48[12] = v3;
    *(uint32_u *)&local_48[8] = v3;
    v4 = *(ptr_u *)local_48;
    if (v4 != NULL) {
        memcpy(v4, *(uint64_u *)&g_14983c148, (uint64_t)*(uint32_u *)&g_14983c150 << 6);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e8abd0(local_48);
    }
    sub_144d9dab0(&g_14983c168);
    return;
}

void sub_140b5c8a0(void)
{
    struct s_140b5c8a0_34 *v1;
    struct s_140b5c8a0_36 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint8_t local_88[32];
    uint8_t local_48[60];

    if (*(uint64_u *)&g_14983c108 == 0) {
        return;
    }
    if (*(uint8_t *)&g_14983c115 != 1) {
        sub_145154850(1); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_14983c0f8;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v1 != NULL) {
        if ((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_88 = 0xffffffff;
            *(uint16_u *)&local_88[4] = 0xffff;
            sub_144dbce00(v2, 0, v1, local_88, 281);
        }
    }
    v3 = *(uint32_u *)&g_14983c110;
    if (v3 != 0) {
        v4 = *(uint64_u *)&g_14983c108;
        v5 = *(uint64_u *)&g_14983c0f8;
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_88 = 1;
        *(uint32_u *)local_48 = 0;
        *(uint64_u *)&local_88[8] = v4;
        *(uint64_u *)&local_88[16] = (uint64_t)v3 << 6;
        *(uint64_u *)&local_48[8] = v5;
        *(uint64_u *)&local_48[16] = 0;
        *(uint128_u *)&local_48[32] = 0;
        *(uint128_u *)&local_48[44] = 0;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_48[24] = 0xffffffffffffffff;
        sub_1452dd400(v2, local_48, local_88);
    }
    *(uint8_t *)&g_14983c115 = 0;
    sub_145154850(1); return;
}
