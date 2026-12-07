#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14376b2e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_14043a9c0.h"
#include "americas/src/sub_story/game/task/ai_141442b10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cccd0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"

uint64_t sub_14376b2e0(struct s_14376b2e0_0 *a1)
{
    struct s_14376b2e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v11;

    v1 = (struct s_14376b2e0_32 *)a1->f0x8_64;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1462e74b8 *)((struct class_1462e74b8 *)v10))->ctor();
            *(ptr_u *)v10 = (void *)&g_146504e78;
            v11 = ((char *)(v10)) + 96;
            *(ptr_u *)v11 = (void *)&g_146504e80;
            *(uint8_t *)(((char *)(v10)) + 104) = 0;
            return v10 == NULL ? (uint64_t)v10 : (uint64_t)v11;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
