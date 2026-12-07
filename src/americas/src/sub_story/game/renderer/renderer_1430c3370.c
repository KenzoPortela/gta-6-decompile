#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c3370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_14114a4c0.h"
#include "americas/src/sub_story/game/network/network_1411fc840.h"

uint64_t sub_1430c3370(struct s_1430c3370_0 *a1, struct s_1430c3370_1 *a2)
{
    uint32_t v1, v3, v4, v5, v9;
    struct s_1430c3370_33 *v2;
    void *v6;
    struct s_1430c3370_34 *v7;
    uint64_t v8, v11;
    struct s_1430c3370_32 *v10;
    struct s_14114a4c0_0 *v12;
    uint8_t local_2c[4];
    uint128_t local_28;

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14ab56668;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    v7 = *(ptr_u *)(v6 + v3 * v2->f0x8_32 + 2912);
                    if (v7 != NULL) {
                        v7->f0x38_8 = 1;
                        v8 = sub_140d15860(a1->f0x8_64 + 400, v7->f0x28_32);
                        v9 = (uint32_t)v8 - v7->f0x2c_32;
                        v7->f0x30_32 = v9;
                        if (a2->f0x10_8 != 1) {
                            return v9;
                        }
                        v10 = (struct s_1430c3370_32 *)a2->f0x8_64;
                        if (v10 == NULL) {
                            return (uint64_t)v10;
                        }
                        if (v10->f0x20_64 == 0 || v10->f0x28_64 == 0) {
                            return (uint64_t)v10;
                        }
                        *(uint128_u *)((void *)v7 + 8) = *(uint128_u *)&v10->f0x20_64;
                        return (uint64_t)&v10->f0x20_64;
                    }
                }
            }
        }
    }
    v11 = sub_140d15860(a1->f0x8_64 + 400, a1->f0x14_32);
    sub_1411fc840(a1->f0x8_64 + 400, &local_28, a1->f0x14_32, (int32_t)v11 - (int64_t)(int32_t)a1->f0x10_32, 0x3b8f078a, 0);
    v10 = (struct s_1430c3370_32 *)a2->f0x8_64;
    if (v10 == NULL) {
        return (uint64_t)v10;
    }
    if (v10->f0x20_64 == 0 || v10->f0x28_64 == 0) {
        return (uint64_t)v10;
    }
    v12 = (struct s_14114a4c0_0 *)a1->f0x8_64;
    local_28 = *(uint128_u *)&v10->f0x20_64;
    v10 = (struct s_1430c3370_32 *)sub_14114a4c0(v12, local_2c, &local_28, 1, 0x3b8f078a);
    return (uint64_t)v10;
}
