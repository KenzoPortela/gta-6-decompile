#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e23040.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"

void sub_141e23040(struct s_141e23040_0 *a1, uint32_t a2, struct s_141e23040_2 *a3)
{
    struct s_141e23040_32 *v1, *v11;
    struct s_141e23040_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v12;
    v256_t v13;

    v1 = (struct s_141e23040_32 *)a1->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x48_64 = 0;
    }
    if (a1->f0x2f0_32 != a2) {
        a1->f0x2f0_32 = a2;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((struct class_1465c1168 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v11))->ctor();
            v11->f0x0_64 = (uint64_t)&g_1466dffe0;
            *(uint128_t *)(((char *)((void *)v11)) + 48) = *(uint128_t *)(((char *)((void *)a3)) + 48);
            v12 = ((char *)((void *)v11)) + 64;
            *(ptr_u *)v12 = (void *)&g_1466e16e8;
            *(uint32_u *)(((char *)((void *)v11)) + 80) = a3->f0x50_32;
            sub_1411e4d50(((struct class_1464029b0 *)(((char *)((void *)v11)) + 96)), ((struct s_1411e4d50_1 *)(((char *)((void *)a3)) + 96)));
            v13 = *(v256_u *)(((char *)((void *)a3)) + 228);
            *(v256_u *)(((char *)((void *)v11)) + 208) = *(v256_u *)(((char *)((void *)a3)) + 208);
            *(v256_u *)(((char *)((void *)v11)) + 228) = v13;
            *(ptr_u *)v12 = (void *)&g_1466e16e8;
            *(uint32_u *)(((char *)((void *)v11)) + 272) = a3->f0x110_32;
            if (a1->f0x48_64 != (uint64_t)v11) {
                a1->f0x48_64 = (uint64_t)v11;
                a1->f0x50_8 = 0;
            }
            if (a2 == 25) {
                a1->f0x35a_8 = 1;
            }
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
