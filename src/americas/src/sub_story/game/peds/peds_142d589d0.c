#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d589d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459d6cd0.h"

int32_t sub_142d589d0(struct s_142d589d0_0 *a1, struct s_142d589d0_1 *a2)
{
    void *v1, *v10;
    uint8_t v2, v6;
    struct s_142d589d0_32 *v3;
    uint64_t v4, v8, v12;
    uint32_t v5, v9, v11;
    struct s_142d589d0_33 *v7;
    uint8_t local_218[228];
    uint8_t local_f8[193];

    if ((uint8_t)sub_142d50ef0() == 0) {
        return 0;
    }
    v1 = (void *)sub_1406d1370(*(uint64_u *)&g_14ab739c0);
    if (v1 != NULL) {
        sub_1459d6cd0(local_218);
        *(uint8_t *)&local_f8[192] = 0;
        *(uint8_t *)&local_218[23] = 1;
        *(uint8_t *)&local_218[25] = 1;
        *(ptr_u *)&local_f8[176] = a1;
        v2 = a2->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = v3->f0x8_32;
        v5 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v4) & 0x1ffff;
        *(uint32_u *)&local_218[56] = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v2 & 0x1f) << 17) | v5);
        *(uint32_u *)&local_f8[16] = 0xfed4b0ad;
        VCALL(v1, 2)(v1, local_218, v3, v4);
        *(ptr_u *)&local_f8[176] = a2;
        *(uint32_u *)&local_f8[184] = 500;
        v6 = a1->f0x30_8;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
        v8 = v7->f0x8_32;
        v9 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v8) & 0x1ffff;
        *(uint32_u *)&local_218[56] = (((uint32_t)v6 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_f8[16] = 0x7470e086;
        VCALL(v1, 2)(v1, local_218, v7, v8);
        v10 = v1 + 16;
        v11 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_140364880(v10) != 0);
        sub_1403c9020(local_f8);
        if (*(uint16_u *)&local_218[226] == 0) {
            return v11;
        }
        v12 = *(uint64_u *)&local_218[216];
        if (v12 == 0) {
            return v11;
        }
        sub_144d9c130(v12);
        return v11;
    }
    return 0;
}
