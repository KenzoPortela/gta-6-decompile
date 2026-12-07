#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444eb670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60820.h"
#include "americas/src/sub_story/game/peds/peds_1444deaf0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"

void sub_1444eb670(void *a1)
{
    uint128_t v1;
    struct s_1444eb670_32 *v2;
    uint64_t v3, v5, v6, v7, v8, v11, v17, v18;
    struct s_1444eb670_33 *v4;
    bool v9;
    uint32_t v10;
    void *v12, *v13, *v14, *v15, *v16, *v19;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = *(uint128_u *)a1;
    if (v1 != 0) {
        *(uint64_u *)local_58 = v1;
        *(uint64_u *)&local_58[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = (struct s_1444eb670_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_58)));
            if (v2 != NULL) {
                v3 = sub_14526f780(v2->f0x9c_32);
                if (v3 == 0) {
                    return;
                }
                sub_141b60820(((struct s_14081c390_0 *)(v3 + 7024)), 0); return;
            }
        }
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)v13))->ctor();
            v14 = ((char *)(v13)) + 288;
            v15 = ((char *)(v13)) + 320;
            *(ptr_u *)v13 = (void *)&g_146623a20;
            *(uint128_t *)(((char *)(v13)) + 256) = 0;
            *(uint8_t *)(((char *)(v13)) + 272) = 0;
            *(v256_u *)v15 = v256(0, 0, 0, 0);
            *(v256_u *)v14 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v13)) + 349) = v256(0, 0, 0, 0);
            *(uint128_t *)(((char *)(v13)) + 384) = 0;
            *(uint8_t *)(((char *)(v13)) + 400) = 1;
            *(uint8_t *)(((char *)(v13)) + 408) = 0;
            *(uint128_t *)local_58 = 0;
            sub_1451b9ca0(v14, local_58);
            *(uint128_t *)local_58 = 0;
            sub_1451b9ca0(v15, local_58);
            v16 = ((char *)(v13)) + 208;
            *(uint32_u *)v16 = (*(uint32_u *)v16 & 0xfffff800) | 0x2c;
            if ((*(uint8_t *)&g_14a955015 & 0x10) == 0) {
                v17 = atomic_or64((uint64_t)&g_14a955010, 0x100000000000);
            }
            if ((*(uint64_u *)&g_14a955090 & 0x100000000000) == 0) {
                v18 = atomic_or64((uint64_t)&g_14a955090, 0x100000000000);
            }
            v19 = ((char *)(v13)) + 196;
            *(uint32_u *)v19 = *(uint32_u *)v19 | 0x240;
            local_48 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_48)), ((struct s_1400016d0_33 *)(v13)), 170, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}
