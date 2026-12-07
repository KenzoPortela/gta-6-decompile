#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416b0dc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/animation/animation_14087e0c0.h"
#include "americas/src/sub_story/game/physics/physics_1416d5240.h"

void sub_1416b0dc0(struct s_1416b0dc0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    void *v3, *v7;
    uint64_t v4;
    int32_t v5;
    struct s_1416b0dc0_32 *v6, *v8;

    a1->f0x8_64 = 0;
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = (void *)a1->f0x18_64;
        v4 = 0;
        v5 = 0x80000000;
        v6 = NULL;
        do {
            v7 = v3 + (v4 << 3);
            v8 = *(ptr_u *)v7;
            if ((int32_t)v8->f0x8_32 >= v5) {
                a1->f0x8_64 = (uint64_t)v8;
                v5 = *(uint32_u *)(*(uint64_u *)v7 + 8);
                v6 = v8;
            }
            v4 = v4 + 1;
        } while (v1 != v4);
        v2 = v6 == NULL;
    }
    if (v2 == 0 || a1->f0x70_32 != 0) {
        return;
    }
    sub_1416d5240(a1); return;
}
