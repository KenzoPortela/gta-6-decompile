#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140575850.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

int32_t sub_140575850(void *a1)
{
    return sub_140575860(*(uint64_u *)a1);
}

int32_t sub_140575860(struct s_140575860_0 *a1)
{
    uint32_t v1, v2, v3, v4, v6, v7;
    struct s_140575860_32 *v5;

    v1 = atomic_add32((uint64_t)&a1->f0x14_32, 1);
    v2 = v1 + 1;
    if (v2 >= a1->f0x10_32) {
        v3 = v2;
    } else {
        v4 = v2;
        do {
            v5 = *(ptr_u *)((void *)a1 + ((uint64_t)v4 << 3) + 32);
            sub_145285440(v5->f0x728_64, v5);
            v6 = atomic_add32((uint64_t)&a1->f0x14_32, 1);
            v7 = v6 + 1;
            v4 = v7;
        } while (v4 < a1->f0x10_32);
        v3 = v7;
    }
    return v3;
}
