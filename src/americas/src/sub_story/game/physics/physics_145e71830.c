#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e71830.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_1418b26d0.h"

void sub_145e71830(struct s_145e71830_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_145e71830_32 *v5;

    v1 = a1->f0x104_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x108_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5 != NULL) {
            sub_1418b28c0(a1->f0x108_64, *(uint64_u *)(a1->f0x2f8_64 + 8), v5->f0xf8_32);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
