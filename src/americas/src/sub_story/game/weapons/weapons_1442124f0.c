#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442124f0.h"

float sub_1442124f0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    struct s_1442124f0_32 *v3;

    if (a1 == 0) {
        return 0.0f;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3->f0x0_64 == (uint64_t)a3) break;
        v2 = v2 + 8;
        if (v1 == v2) {
            return 0.0f;
        }
    }
    return as_f32(v3->f0x184_32);
}
