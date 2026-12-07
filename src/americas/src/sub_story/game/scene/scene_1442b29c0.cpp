#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442b29c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030bd60.h"
#include "americas/src/sub_story/game/animation/animation_1420bd870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d2440 *sub_1442b29c0(struct class_1465d2440 *a1, uint32_t a2)
{
    uint32_t v1, v3, v8, v9, v10, v12, v14;
    uint64_t v2, v6, v11, v13, v15;
    struct s_1442b29c0_32 *v4, *v5;
    struct s_1442b29c0_33 *v7;
    bool v16;

    a1->vt = ((struct class_1465d2440_vtbl *)((void *)&g_1465d2440));
    v1 = a1->f0x20_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1442b29c0_32 *)(*(ptr_u *)(a1->f0x18_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1442b29c0_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x20_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a1->f0x18_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x18_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x20_32 = 0;
    ((struct class_14647ba30 *)((struct class_14647ba30 *)a1))->ctor_2();
    if (a2 == 0) {
        return a1;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v8 = ((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v11 = v7->f0x20_64;
    v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
    v13 = v10 & 0x1ffff;
    v14 = v10 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | v14;
        v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v13) + 0x100000000);
        v16 = v11 == v15;
        if (v11 != v15) {
            v11 = v16 ? v11 : v15;
        } else {
            break;
        }
    }
    if (v7->f0x18_64 != 0) {
        sub_140189080(v7, a1);
    }
    return a1;
}
