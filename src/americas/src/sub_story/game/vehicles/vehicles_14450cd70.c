#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450cd70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/system/system_145e53950.h"

void sub_14450cd70(uint8_t a1, void *a2, struct s_14450cd70_2 *a3, uint32_t a4)
{
    struct s_14450cd70_32 *v1;
    uint64_t v2, v3, v5, v8;
    struct s_140a51600_1 *v4;
    uint32_t v6;
    struct s_14450cd70_33 *v7;
    struct s_1452e2b10_0 *v9;
    uint8_t local_158[44];
    uint8_t local_128[221];

    v1 = (struct s_14450cd70_32 *)sub_145e53950(a1);
    v2 = a3->f0x0_64;
    v3 = a3->f0x8_64;
    *(uint64_u *)local_158 = v2;
    *(uint64_u *)&local_158[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_140a51600_1 *)sub_140350170(local_158);
    }
    if (v1 == NULL) {
        return;
    }
    *(uint32_u *)&local_158[40] = 0;
    *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_158 = (void *)&g_1466e4b68;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[48] = 0x1ffff;
    *(uint128_u *)&local_128[52] = 0;
    *(uint128_u *)&local_128[64] = 0;
    *(uint32_u *)&local_128[80] = 0xffffff;
    *(uint8_t *)&local_128[220] = 0;
    *(uint128_u *)&local_128[88] = 0;
    *(uint32_u *)&local_128[104] = 0;
    *(uint128_t *)&local_128[112] = 0;
    *(uint8_t *)&local_128[128] = 0;
    *(uint128_u *)&local_128[136] = 0;
    *(uint8_t *)&local_128[152] = 0;
    *(uint32_u *)&local_128[176] = 0;
    *(uint128_t *)&local_128[160] = 0;
    *(uint128_t *)&local_128[192] = 0;
    *(uint64_u *)&local_128[208] = 0;
    sub_144fdb460(local_158);
    if (v4 == NULL) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) == 0) {
            v5 = *(uint64_u *)&local_128[208];
            if (v5 == 0) goto L_b11;
            sub_144d9c130(v5);
            goto L_b11;
        }
        sub_1451b9ca0(local_128, a2);
        if (*(uint8_t *)&local_128[128] != 2) {
            *(uint8_t *)&local_128[128] = 2;
        }
    } else {
        sub_140a51600(local_158, v4);
    }
    v6 = a4 != 0 ? a4 : 0xb013a;
    v7 = (struct s_14450cd70_33 *)sub_143622d30(v1->f0x0_64, v1->f0x8_16, v6);
    if (v7 != NULL) {
        sub_143622b90(v1, (void *)v7 + 16, local_158, v6, v7->f0xc0_32);
    }
    *(ptr_u *)local_158 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_128[204] = 0;
    v8 = *(uint64_u *)&local_128[208];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&local_128[200] = 0;
    *(uint64_u *)&local_128[208] = 0;
L_b11:
    v9 = *(ptr_u *)&local_128[192];
    if (v9 != NULL) {
        sub_1452e2b10(v9, *(uint16_u *)&local_128[184]);
    }
    return;
}
