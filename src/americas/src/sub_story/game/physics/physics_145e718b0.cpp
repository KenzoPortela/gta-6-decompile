#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e718b0.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"
#include "americas/src/sub_story/game/physics/physics_140299f30.h"
#include "americas/src/sub_story/game/physics/physics_14036bfa0.h"
#include "americas/src/sub_story/game/network/network_141478700.h"
#include "americas/src/sub_story/game/network/network_141478990.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/peds/peds_1455d1f00.h"

void sub_145e718b0(void *a1, struct s_145e718b0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t xmm8;
    uint128_t xmm7;
    void *v1, *v7;
    struct s_145e718b0_32 *v2;
    struct s_145e718b0_33 *v3, *v4;
    int32_t v5;
    float v6;
    uint128_t v8;
    uint32_t v9;
    uint8_t local_260[24];
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[96];
    uint8_t local_1a8[304];

    v1 = (void *)a5;
    if (a2->f0x10_8 == 4) {
        v2 = (struct s_145e718b0_32 *)a2->f0xf8_64;
        if (v2 != NULL) {
            v3 = (struct s_145e718b0_33 *)v2->f0x20_64;
            *(ptr_u *)&local_260[16] = a4;
            *(uint32_u *)&local_260[8] = 0;
            for (;;) {
                v4 = (struct s_145e718b0_33 *)v3->f0x60_64;
                if (v4 != NULL) {
                    v3 = v4;
                } else {
                    break;
                }
            }
            *(ptr_u *)local_260 = v3;
            v5 = 0;
            v6 = 3.4028235e38f;
            do {
                v7 = ((char *)((void *)v3)) + (int64_t)v5 * 96 + 16;
                ((struct class_14667b510 *)((struct class_14667b510 *)local_1a8))->ctor();
                sub_1451663a0(((struct s_1451663a0_0 *)(v7)), ((struct s_14002eb40_35 *)(local_1a8)), ((struct s_1451663a0_2 *)(local_208)), a2);
                local_248 = *(uint128_t *)a1;
                ((void (*)(FD_ANYARGS))sub_141478990)(&local_248, local_1a8, a3, &local_228, &local_238,   &v8);
                if (v6 > as_f32((uint32_t)v8)) {
                    xmm7 = local_228;
                    xmm8 = local_238;
                }
                v6 = f32_min_x86(as_f32((uint32_t)v8), v6);
                ((struct class_14667b510 *)((struct class_14667b510 *)local_1a8))->dtor();
                sub_1455d1f00(((struct s_1455d1f00_0 *)(local_260)));
                v3 = ((struct s_145e718b0_33 *)(*(ptr_u *)local_260));
                v9 = *(uint32_u *)&local_260[8];
                v5 = v9;
            } while (((v5 != 0) | (v3 != NULL)) != 0);
            *(uint128_t *)*(uint64_u *)&local_260[16] = xmm7;
            *(uint128_t *)v1 = xmm8;
            return;
        }
    }
    local_218 = *(uint128_t *)a1;
    sub_141478990(&local_218, ((struct s_141478990_1 *)(a2)), a3, a4, ((uint64_t)(v1)));
    return;
}
