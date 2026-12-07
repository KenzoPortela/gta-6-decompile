#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444deaf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/scene/scene_1418f83e0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/peds/peds_141c3c7e0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

void sub_1444deaf0(void *a1, void *a2, uint128_t a3)
{
    uint128_t v1, v12;
    struct s_1444deaf0_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v14, v15, v18;
    bool v7;
    uint32_t v8;
    void *v10, *v11, *v13, *v16;
    struct s_1452da260_0 *v17;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_u *)a1;
    if (v1 == 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                v12 = *(uint128_t *)a2;
                ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)v11))->ctor();
                *(ptr_u *)v11 = (void *)&g_146623a20;
                *(uint128_t *)(((char *)(v11)) + 256) = 0;
                *(uint8_t *)(((char *)(v11)) + 272) = 0;
                *(uint128_t *)(((char *)(v11)) + 288) = 0;
                *(uint128_t *)(((char *)(v11)) + 304) = v12;
                *(v256_u *)(((char *)(v11)) + 320) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v11)) + 340) = v256(0, 0, 0, 0);
                *(uint32_u *)(((char *)(v11)) + 372) = a3;
                *(uint32_u *)(((char *)(v11)) + 376) = 0;
                *(uint8_t *)(((char *)(v11)) + 380) = 0;
                *(uint8_t *)(((char *)(v11)) + 408) = 0;
                *(uint8_t *)(((char *)(v11)) + 400) = 0;
                *(uint128_t *)(((char *)(v11)) + 384) = 0;
                v13 = ((char *)(v11)) + 208;
                *(uint32_u *)v13 = (*(uint32_u *)v13 & 0xfffff800) | 0x2c;
                if ((*(uint8_t *)&g_14a955015 & 0x10) == 0) {
                    v14 = atomic_or64((uint64_t)&g_14a955010, 0x100000000000);
                }
                if ((*(uint64_u *)&g_14a955090 & 0x100000000000) == 0) {
                    v15 = atomic_or64((uint64_t)&g_14a955090, 0x100000000000);
                }
                v16 = ((char *)(v11)) + 196;
                *(uint32_u *)v16 = *(uint32_u *)v16 | 0x240;
                local_68 = *(uint128_u *)a1;
                sub_141a5f680(((struct s_141322e40_0 *)(&local_68)), ((struct s_1400016d0_33 *)(v11)), 170, 0.0, 0, 0, 0, 0, 0);
                return;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    *(uint64_u *)local_78 = v1;
    *(uint64_u *)&local_78[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 != 0) {
        v17 = (struct s_1452da260_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_78)));
        if (v17 != NULL) {
            v18 = ((uint64_t)(sub_1452da260(v17)));
            if (v18 != 0) {
                local_58 = *(uint128_t *)a2;
                sub_141c3c7e0(((struct s_14081c390_0 *)(v18 + 7024)), 0, &local_58, a3, 0, 0);
                sub_1418f83e0(v17); return;
            }
        }
    }
    return;
}
