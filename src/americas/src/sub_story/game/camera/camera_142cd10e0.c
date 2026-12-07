#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142cd10e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_142cd10e0(struct s_142cd10e0_0 *a1)
{
    struct s_14361eaf0_0 *v1;
    struct s_140a51600_1 *v2;
    uint64_t v3;
    struct s_1452e2b10_0 *v4;
    uint8_t local_188[64];
    uint8_t local_148[269];

    v1 = (struct s_14361eaf0_0 *)a1->f0x0_64;
    v2 = (struct s_140a51600_1 *)a1->f0x10_64;
    *(uint32_u *)&local_148[40] = 0;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_148 = (void *)&g_1466e4b68;
    *(v256_u *)&local_148[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[96] = 0x1ffff;
    *(uint128_u *)&local_148[100] = 0;
    *(uint128_u *)&local_148[112] = 0;
    *(uint32_u *)&local_148[128] = 0xffffff;
    *(uint8_t *)&local_148[268] = 0;
    *(uint128_u *)&local_148[136] = 0;
    *(uint32_u *)&local_148[152] = 0;
    *(uint128_t *)&local_148[160] = 0;
    *(uint8_t *)&local_148[176] = 0;
    *(uint128_u *)&local_148[184] = 0;
    *(uint8_t *)&local_148[200] = 0;
    *(uint32_u *)&local_148[224] = 0;
    *(uint128_t *)&local_148[208] = 0;
    *(uint128_t *)&local_148[240] = 0;
    *(uint64_u *)&local_148[256] = 0;
    sub_144fdb460(local_148);
    sub_140a51600(local_148, v2);
    sub_145224aa0(local_188, a1->f0x10_64);
    sub_143622cf0(v1, a1->f0x8_64, local_188, local_148, &g_1463548d8, 0);
    v3 = *(uint64_u *)&local_148[256];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = *(ptr_u *)&local_148[240];
    if (v4 != NULL) {
        sub_1452e2b10(v4, *(uint16_u *)&local_148[232]);
    }
    return;
}
