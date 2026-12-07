#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad1d0.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

void sub_1455ad1d0(struct s_1455ad1d0_0 *a1, void *a2)
{
    struct s_1455ad1d0_32 *v1;
    uint8_t v2;
    uint64_t v3, v4, v5;

    v1 = *(ptr_u *)a1->f0x0_64;
    a1->f0x8_64 = (uint64_t)a2;
    v2 = v1->f0x0_8;
    v3 = (uint64_t)a2 + ((uint64_t)v2 << 3);
    if (v2 != 0) {
        v4 = 0;
        do {
            *(uint64_u *)(a1->f0x8_64 + (v4 << 3)) = v3;
            v5 = v4 + 1;
            v3 = *(uint16_u *)(v1->f0x18_64 + (v4 << 1)) + v3;
            v4 = v5;
        } while (v2 != v4);
    }
    a1->f0x10_64 = v1->f0x1_8 == 0 ? 0 : v3;
    a1->f0x18_64 = 0;
    a1->f0x28_64 = 0;
    return;
}
