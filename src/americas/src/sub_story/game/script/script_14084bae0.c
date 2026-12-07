#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14084bae0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

void sub_14084bae0(struct s_14084bae0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v7, *v8;
    uint64_t v3, v6;

    v1 = a1->f0xba4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xba8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = v2 + v3;
    v5 = v2;
    while (*(uint64_u *)v5 != (uint64_t)a2) {
        if (v3 == 8) {
            return;
        }
        v5 = v5 + 8;
        v3 = v3 - 8;
    }
    v6 = (uint64_t)v5 - (uint64_t)v2;
    if ((uint32_t)(~v6 >> 3) != 0) {
        v7 = v2 + (v6 & 0x7fffffff8);
        v8 = v7 + 8;
        memmove(v7, v8, v4 - (uint64_t)v8);
        a1->f0xba4_32 = a1->f0xba4_32 - 1;
    }
    return;
}
