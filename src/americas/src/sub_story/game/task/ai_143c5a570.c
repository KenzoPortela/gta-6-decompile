#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c5a570.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

void sub_143c5a570(struct s_143c5a570_0 *a1)
{
    void *v1, *v3, *v4, *v5;
    uint64_t v2, v6, v7, v8;

    v1 = (void *)a1 + 1184;
    v2 = 0;
    do {
        v3 = v1 + v2 * 80;
        *(v256_u *)(v3 + 48) = v256(0, 0, 0, 0);
        sub_144e71130(*(uint32_u *)(v3 + 24));
        *(uint16_u *)(v3 + 30) = 0;
        *(uint32_u *)(v3 + 32) = 0;
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) goto continue_b5;
        v5 = v3 + 28;
        memset(v4, 0, (uint32_t)*(uint16_u *)v5 << 6);
        if (*(uint16_u *)v5 == 0) goto continue_b5;
        v6 = 0;
        v7 = 42;
        do {
            v6 = v6 + 1;
            v8 = *(uint64_u *)v3 + v7;
            *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
            *(uint8_t *)v8 = 0;
            *(uint16_u *)(v8 - 2) = 0xffff;
            v7 = v7 + 64;
        } while (v6 < *(uint16_u *)v5);
    continue_b5:
        v2 = v2 + 1;
    } while (v2 != 12);
    a1->f0x861_8 = 0;
    return;
}
