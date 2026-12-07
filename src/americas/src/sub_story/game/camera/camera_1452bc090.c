#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452bc090.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"

uint64_t sub_1452bc090(struct s_1452bc090_0 *a1, struct s_1452bc090_1 *a2)
{
    uint32_t v1;
    struct s_1452bc090_0 *v2;
    uint8_t local_20[16];

    v1 = atomic_add32((uint64_t)&a2->f0x8_32, 1);
    v2 = (struct s_1452bc090_0 *)a2->f0x10_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1400199d0(v2, a2);
    }
    a2->f0x10_64 = (uint64_t)a1;
    a2->f0x18_64 = a1->f0x1e8_64;
    a1->f0x1e8_64 = (uint64_t)a2;
    *(uint32_u *)local_20 = 1;
    *(uint64_u *)&local_20[8] = 0;
    return VCALL(a2, 2)(a2, local_20);
}
