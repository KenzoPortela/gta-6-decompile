#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455189e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_1406b88e0.h"
#include "americas/src/sub_story/game/task/ai_142d14170.h"
#include "americas/src/sub_story/game/peds/peds_1439ac830.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

void *sub_1455189e0(struct s_1455189e0_0 *a1, struct s_1455189e0_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v7;
    void *v2, *v6;
    struct s_1455189e0_32 *v3;
    uint32_t local_2c;

    if (a3 == 5) {
        sub_1439ac830(&local_2c, a2->f0x9c_32);
        v1 = local_2c;
        if (v1 != 0) {
            v2 = (void *)sub_142d158d0(a1->f0x4_32, a1->f0x8_64, v1);
            return v2;
        }
    } else {
        v3 = *(ptr_u *)&g_149977318;
        v4 = v3->f0xc_32;
        if (v4 == 0) {
            return NULL;
        }
        v5 = v4 - 1;
        do {
            v6 = (void *)v3->f0x0_64;
            v7 = v5 & 0x1ffff;
            if (((v6 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2)) & v3->f0x30_32) != 0)) == 0) {
                v2 = v6 + v7 * v3->f0x8_32;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2, a2, a3)   != 0) {
                    return v2;
                }
            }
            v5 = v5 - 1;
        } while (v5 != -1);
    }
    return NULL;
}
