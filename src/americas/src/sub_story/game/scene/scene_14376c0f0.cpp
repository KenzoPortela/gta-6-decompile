#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14376c0f0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_14043a9c0.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/script/script_1416a8ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_142055e80.h"

void *sub_14376c0f0(struct s_14376c0f0_0 *a1)
{
    struct s_14376c0f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v11;

    v1 = (struct s_14376c0f0_32 *)a1->f0x8_64;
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
            v11 = ((char *)(v10)) + 16;
            *(v256_u *)v10 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v10)) + 32) = v256(0, 0, 0, 0);
            *(ptr_u *)v10 = (void *)&g_146504880;
            ((struct class_14655c360 *)((struct class_14655c360 *)v11))->ctor();
            *(ptr_u *)v11 = (void *)&g_14659d920;
            *(uint64_u *)(((char *)(v10)) + 48) = 0;
            *(uint32_u *)(((char *)(v10)) + 56) = 0;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
