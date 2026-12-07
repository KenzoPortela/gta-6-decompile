#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5adc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/peds/peds_142d46710.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_1459d6cd0.h"

void sub_142d5adc0(struct s_142d5add0_0 *a1, void *a2)
{
    sub_142d5add0(a1, a2); return;
}

void sub_142d5add0(struct s_142d5add0_0 *a1, void *a2)
{
    uint32_t v1, v6, v10;
    struct s_142d5add0_32 *v2;
    void *v3;
    uint8_t v4, v7;
    struct s_142d5add0_33 *v5;
    struct s_142d5add0_34 *v8;
    uint64_t v9, v11, v12;
    uint8_t local_428[228];
    uint8_t local_308[193];
    uint8_t local_238[228];
    uint8_t local_118[193];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_144e725b0(v1) == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)sub_1406d1370(*(uint64_u *)&g_14ab739c0);
    if (v3 == NULL) {
        return;
    }
    sub_1459d6cd0(local_238);
    *(ptr_u *)&local_118[176] = a1;
    *(uint8_t *)&local_118[192] = 0;
    *(uint32_u *)&local_118[16] = *(uint32_u *)a2;
    *(uint8_t *)&local_238[23] = 1;
    *(uint8_t *)&local_238[25] = 1;
    v4 = v2->f0x30_8;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
    v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_238[56] = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    ((struct s_1459d6cd0_0 * (*)(FD_ANYARGS))sub_1459d6cd0)(local_428, 0);
    *(ptr_u *)&local_308[176] = v2;
    *(uint8_t *)&local_308[192] = 0;
    *(uint32_u *)&local_308[184] = 500;
    *(uint32_u *)&local_308[16] = 0xc4f854b1;
    *(uint8_t *)&local_428[23] = 1;
    *(uint8_t *)&local_238[25] = 1;
    v7 = a1->f0x30_8;
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
    v9 = v8->f0x8_32;
    v10 = (uint32_t)(((uint64_t)a1 - v8->f0x0_64) / v9) & 0x1ffff;
    *(uint32_u *)&local_428[56] = (((uint32_t)v7 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    VCALL(v3, 2)(v3, local_238, v8, v9);
    VCALL(v3, 2)(v3, local_428);
    sub_140364880(v3 + 16);
    sub_142d46710(a1, v2, *(uint32_u *)&local_118[16]);
    sub_142d51750(a1->f0x9c_32, v2);
    sub_1403c9020(local_308);
    if (*(uint16_u *)&local_428[226] != 0) {
        v11 = *(uint64_u *)&local_428[216];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    sub_1403c9020(local_118);
    if (*(uint16_u *)&local_238[226] != 0) {
        v12 = *(uint64_u *)&local_238[216];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    return;
}
