#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1444d51b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/task/ai_1438aed50.h"

void sub_1444d51b0(void *a1, uint32_t a2, uint128_t a3, float a4, uint8_t a5)
{
    struct s_1438b0230_2 *v1;
    struct s_1444d51b0_32 *v2;
    uint8_t v3;
    uint64_t v4, v5, v6, v7, v10, v14, v15, v16, v17, v20;
    bool v8, v18;
    uint32_t v9, v19;
    void *v11, *v21, *v23;
    struct class_146519000 *v12, *v22;
    struct s_1444d51b0_33 *v13;
    uint128_t local_58;

    v1 = (struct s_1438b0230_2 *)sub_1415a98f0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = a5;
    v4 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v2->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v10 = v2->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v2->f0x30_32;
            v11 = (void *)v2->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((struct class_146519000 *)(((char *)(v11)) + v2->f0x8_32 * (uint32_t)v4));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v12);
            }
            ((struct class_14651b5c0 *)((struct class_14651b5c0 *)v12))->ctor_2(1.0f, v1, a3, a4, 0);
            if (v3 != 0) {
                v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v14 = v13->f0x20_64;
                for (;;) {
                    if ((uint32_t)v14 == 0x1fffe) break;
                    v15 = (uint64_t)(uint32_t)v14 << 2;
                    v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
                    v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
                    v18 = v14 == v17;
                    if (v14 == v17) {
                        v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
                        v20 = v13->f0x28_64 + v15;
                        *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
                        v21 = (void *)v13->f0x0_64;
                        if (v21 == NULL) break;
                        v22 = ((struct class_146519000 *)(((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14));
                        if (v13->f0x18_64 != 0) {
                            sub_14004c030(v13, v22);
                        }
                        ((struct class_146519000 *)(v22))->ctor(0, 0, 0, ((uint64_t)(v1)), ((uint64_t)(v12)));
                        v23 = ((char *)((void *)v22)) + 1240;
                        if (*(uint8_t *)v23 != 0) goto L_b18;
                        *(uint8_t *)v23 = 1;
                        goto L_b18;
                    }
                    v14 = v18 ? v14 : v17;
                }
                __trap("bp");
            }
            v22 = v12;
        L_b18:
            local_58 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_58)), ((struct s_1400016d0_33 *)(v22)), 249, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
