#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203b210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_1408e6820.h"

uint64_t class_14647fc90::vf14(struct s_140212fd0_33 *a2, void *a3)
{
    struct s_14203b210_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7;
    void *v9, *v11;
    struct class_14647fdc0 *v10;

    if (a3 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, 0x64156488)   != 0) {
            v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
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
                    v10 = ((struct class_14647fdc0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                    if (v1->f0x18_64 != 0) {
                        sub_14004c030(v1, v10);
                    }
                    v11 = ((uint8_t (*)(FD_ANYARGS))VCALL(a3, 0))(a3, 0x64156488)   != 0 ? a3 : NULL;
                    v12 = (uint64_t)v10;
                    ((struct class_14647fdc0 *)(v10))->ctor(this, a2, v11);
                    return v12;
                }
                v2 = v6 ? v2 : v5;
            }
            __trap("bp");
        }
    }
    v10 = (struct class_14647fdc0 *)sub_1408e6820();
    if (v10 == NULL) {
        return 0;
    }
    v11 = NULL;
    v12 = (uint64_t)v10;
    ((struct class_14647fdc0 *)(v10))->ctor(this, a2, v11);
    return v12;
}
