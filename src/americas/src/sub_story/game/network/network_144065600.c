#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144065600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"

uint64_t sub_144065600(struct s_144065600_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_144065600_34 *v3;
    bool v4;
    struct s_144065600_35 *v5;
    uint128_t v6;
    uint8_t local_40[32];

    a1->f0x84_8 = 1;
    v1 = *(ptr_u *)&g_14abcd240;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = *(ptr_u *)v2;
    v4 = (*(uint64_u *)((v3 != NULL ? (uint64_t)v3 : (uint64_t)v1 + 104) + 16) >> 20) & 1;
    if (v4) {
        sub_144ec6720();
        v1 = *(ptr_u *)&g_14abcd240;
        v3 = *(ptr_u *)v2;
    }
    v5 = *(ptr_u *)&g_14abce390;
    v6 = *(uint128_u *)((v3 != NULL ? (uint64_t)v3 : (uint64_t)v1 + 104) + 8);
    *(ptr_u *)v2 = local_40;
    *(uint128_u *)&local_40[8] = v6;
    *(ptr_u *)local_40 = (void *)&g_14667d140;
    *(ptr_u *)&local_40[24] = v3;
    *(uint64_u *)&local_40[16] = *(uint64_u *)&local_40[16] & 0xfffffffffffc7fff;
    if (v5 != NULL) {
        do {
            ((fn_t)v5->f0x0_64)();
            v5 = (struct s_144065600_35 *)v5->f0x8_64;
        } while (v5 != NULL);
        v3 = *(ptr_u *)&local_40[24];
    }
    *(uint64_u *)&g_14abce390 = 0;
    *(ptr_u *)v2 = v3;
    a1->f0x84_8 = 0;
    if (v4) {
        v3 = (struct s_144065600_34 *)sub_144ec6670();
    }
    return (uint64_t)v3;
}
