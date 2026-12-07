#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d595a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140518cb0.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459d6cd0.h"
#include "americas/src/sub_story/game/peds/peds_1459d6e40.h"

void sub_142d595a0(struct s_142d595a0_0 *a1, struct s_142d595a0_1 *a2)
{
    void *v1;
    uint8_t v2, v5, v10;
    struct s_142d595a0_33 *v3;
    uint32_t v4, v8, v12;
    struct s_142d595a0_34 *v6;
    uint64_t v7, v9, v13;
    struct s_142d595a0_32 *v11;
    uint8_t local_418[228];
    uint8_t local_2f8[184];
    uint8_t local_228[228];
    uint8_t local_108[193];

    if ((uint8_t)sub_140518cb0() == 0) {
        return;
    }
    if ((uint8_t)sub_140051b90(a1->f0x20_64) != 0) {
        if ((uint8_t)sub_140051b90(a2->f0x20_64) != 0) {
            v1 = (void *)sub_1406d1370(*(uint64_u *)&g_14ab739c0);
            if (v1 == NULL) {
                return;
            }
            sub_1459d6cd0(local_418);
            *(ptr_u *)&local_2f8[176] = a1;
            v2 = a2->f0x30_8;
            v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
            v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_418[56] = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)&local_2f8[16] = 0xa0646872;
            ((struct s_1459d6cd0_0 * (*)(FD_ANYARGS))sub_1459d6cd0)(local_228, 0);
            *(ptr_u *)&local_108[176] = a2;
            *(uint8_t *)&local_108[192] = 0;
            v5 = a1->f0x30_8;
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
            v7 = v6->f0x8_32;
            v8 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v7) & 0x1ffff;
            *(uint32_u *)&local_228[56] = (((uint32_t)v5 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)&local_108[16] = 0x572b5d5b;
            VCALL(v1, 2)(v1, local_418, v6, v7);
            VCALL(v1, 2)(v1, local_228);
            sub_140364880(v1 + 16);
            sub_1403c9020(local_108);
            if (*(uint16_u *)&local_228[226] == 0) goto L_b6;
            v9 = *(uint64_u *)&local_228[216];
            if (v9 == 0) goto L_b6;
            sub_144d9c130(v9);
            goto L_b6;
        }
    }
    sub_1407d1e30(local_418);
    v10 = a2->f0x30_8;
    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
    v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_418[56] = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_2f8[16] = 0xa0646872;
    sub_1459d6e40(a1, local_418);
L_b6:
    sub_1403c9020(local_2f8);
    if (*(uint16_u *)&local_418[226] != 0) {
        v13 = *(uint64_u *)&local_418[216];
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    return;
}
