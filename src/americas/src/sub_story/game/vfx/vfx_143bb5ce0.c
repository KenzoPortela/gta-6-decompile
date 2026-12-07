#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143bb5ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459d6cd0.h"

void sub_143bb5ce0(struct s_143bb5ce0_0 *a1, struct s_143bb5ce0_1 *a2)
{
    struct s_143bb5ce0_32 *v1;
    uint8_t v2;
    struct s_143bb5ce0_33 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v11;
    void *v10, *v12;
    uint64_t v13, v14;
    uint8_t local_418[228];
    uint8_t local_2f8[193];
    uint8_t local_228[276];
    uint8_t local_108[193];

    sub_140792ee0((void *)a1 + 32, sub_1406d1370(*(uint64_u *)&g_14ab739c0));
    if (a1->f0x20_64 == 0) {
        return;
    }
    v1 = (struct s_143bb5ce0_32 *)sub_1414fc240(a2->f0x9c_32, 1);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    sub_1459d6cd0(local_228);
    sub_1459d6cd0(local_418);
    *(ptr_u *)&local_108[176] = a2;
    v2 = v1->f0x30_8;
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
    v4 = ((uint32_t)v2 & 0x1f) << 17;
    v5 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2));
    *(ptr_u *)&local_2f8[176] = a2;
    *(uint32_u *)&local_228[56] = ((v6 << 5) & 0xffc00000) | v5 | v4;
    *(uint8_t *)&local_108[192] = 0;
    *(uint32_u *)&local_108[16] = 0xf9cfaedd;
    *(uint32_u *)&local_228[272] = 0x40a00000;
    *(uint32_u *)&local_108[184] = 750;
    v7 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v8 = *(uint32_u *)&g_149e3f620;
    *(uint32_u *)&local_418[56] = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000) | v7 | v4;
    *(uint8_t *)&local_2f8[192] = 0;
    *(uint32_u *)&local_2f8[16] = 0x96fa6a0c;
    *(uint32_u *)&local_2f8[184] = 1750;
    if (v8 != 0) {
        v9 = 0;
        do {
            v10 = (void *)a1->f0x20_64;
            VCALL(v10, 2)(v10, local_228);
            v11 = v9 + 1;
            v9 = v11;
        } while (v9 < *(uint32_u *)&g_149e3f620);
    }
    v12 = (void *)a1->f0x20_64;
    VCALL(v12, 2)(v12, local_418);
    sub_140364880(a1->f0x20_64 + 16);
    sub_1403c9020(local_2f8);
    if (*(uint16_u *)&local_418[226] != 0) {
        v13 = *(uint64_u *)&local_418[216];
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    sub_1403c9020(local_108);
    if (*(uint16_u *)&local_228[226] != 0) {
        v14 = *(uint64_u *)&local_228[216];
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    return;
}
