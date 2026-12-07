#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401d7500.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/script/script_1400c7b00.h"

void sub_1401d7500(void *a1, uint32_t a2)
{
    sub_1401d7510(*(uint64_u *)(a1 + ((uint64_t)a2 << 3) + 16)); return;
}

void sub_1401d7510(struct s_1401d7510_0 *a1)
{
    int32_t v1;
    struct s_1401d7540_0 *v2;

    v1 = a1->f0x10_32;
    a1->f0x14_32 = v1;
    if (__builtin_expect(!!(v1 < 0), 0)) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)((void *)a1 + ((int64_t)v1 << 3) + 32);
    }
    sub_1401d7540(v2);
    a1->f0x14_32 = 0xffffffff;
    return;
}

void sub_1401d7540(struct s_1401d7540_0 *a1)
{
    int64_t v1;

    if (a1 != NULL) {
        VCALL(a1, 13)(a1);
        if ((int32_t)a1->f0x68_32 >= 1) {
            v1 = 0;
            do {
                sub_1401d7540(*(uint64_u *)((void *)a1 + (v1 << 3) + 32));
                v1 = v1 + 1;
            } while (v1 < (int32_t)a1->f0x68_32);
        }
    }
    return;
}
