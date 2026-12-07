#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427a55a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143140.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1427a55a0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v11, v12, v15, v18;
    struct s_1427a55a0_32 *v2;
    uint32_t v3, v5, v8, v10, v17;
    struct s_1427a55a0_33 *v4;
    void *v6, *v7, *v9, *v13, *v14, *v16;

    v1 = a3;
    sub_140004b40(&g_147895ab8);
    v2 = (struct s_1427a55a0_32 *)sub_142772490(a1);
    if (v2 == NULL) {
        v3 = 0;
        sub_144d9dab0(&g_147895ab8);
        return v3;
    }
    v4 = (struct s_1427a55a0_33 *)sub_142772490(a2);
    if (v4 == NULL) {
        v3 = 0;
        sub_144d9dab0(&g_147895ab8);
        return v3;
    }
    v5 = v2->f0x4c_32;
    if ((uint8_t)a3 == 0) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
        if (v5 == 0) {
            sub_144d9dab0(&g_147895ab8);
            return v3;
        }
        v6 = (void *)v2->f0x50_64;
        v7 = v6 + ((uint64_t)v5 << 3);
        do {
            if (sub_143e49960(*(uint32_u *)v6, 0x44e21c90, 0) != 0) goto continue_b15;
            v8 = v4->f0x4c_32;
            if (v8 == 0) {
                v3 = 0;
                sub_144d9dab0(&g_147895ab8);
                return v3;
            }
            v9 = (void *)v4->f0x50_64;
            v10 = *(uint32_u *)v6;
            v11 = (uint64_t)v8 << 3;
            v12 = 0;
            while (*(uint32_u *)(v9 + v12) != v10) {
                v12 = v12 + 8;
                if (v11 == v12) {
                    v3 = 0;
                    sub_144d9dab0(&g_147895ab8);
                    return v3;
                }
            }
        continue_b15:
            v6 = v6 + 8;
        } while (v6 != v7);
        sub_144d9dab0(&g_147895ab8);
        return v3;
    }
    if (v5 != v4->f0x4c_32) {
        v3 = 0;
        sub_144d9dab0(&g_147895ab8);
        return v3;
    }
    v3 = (v1 & 0xffffffffffffff00) | 1;
    if (v5 == 0) {
        sub_144d9dab0(&g_147895ab8);
        return v3;
    }
    v13 = (void *)v2->f0x50_64;
    v14 = (void *)v4->f0x50_64;
    v15 = (uint64_t)v5 << 3;
    v16 = v13 + v15;
    do {
        v17 = *(uint32_u *)v13;
        v18 = 0;
        while (*(uint32_u *)(v14 + v18) != v17) {
            v18 = v18 + 8;
            if (v15 == v18) {
                v3 = 0;
                sub_144d9dab0(&g_147895ab8);
                return v3;
            }
        }
        v13 = v13 + 8;
    } while (v13 != v16);
    sub_144d9dab0(&g_147895ab8);
    return v3;
}
