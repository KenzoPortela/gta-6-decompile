#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420afb00.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

void sub_1420afb00(struct s_1420afb00_0 *a1)
{
    void *v1, *v3, *v4, *v5, *v9, *v11, *v12, *v13;
    uint64_t v2, v6, v7, v8, v10, v14, v15, v16;

    if (a1->f0x11ac_32 != 0) {
        v1 = (void *)a1 + 4528;
        v2 = 0;
        do {
            v3 = v1 + v2 * 40;
            sub_144e71130(*(uint32_u *)(v3 + 24));
            *(uint16_u *)(v3 + 30) = 0;
            *(uint32_u *)(v3 + 32) = 0;
            v4 = *(ptr_u *)v3;
            if (v4 == NULL) goto continue_b6;
            v5 = v3 + 28;
            memset(v4, 0, (uint32_t)*(uint16_u *)v5 << 6);
            if (*(uint16_u *)v5 == 0) goto continue_b6;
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
        continue_b6:
            v2 = v2 + 1;
        } while (v2 < a1->f0x11ac_32);
    }
    if (a1->f0x122c_32 == 0) {
        return;
    }
    v9 = (void *)a1 + 4656;
    v10 = 0;
    do {
        v11 = v9 + v10 * 40;
        sub_144e71130(*(uint32_u *)(v11 + 24));
        *(uint16_u *)(v11 + 30) = 0;
        *(uint32_u *)(v11 + 32) = 0;
        v12 = *(ptr_u *)v11;
        if (v12 == NULL) goto continue_b13;
        v13 = v11 + 28;
        memset(v12, 0, (uint32_t)*(uint16_u *)v13 << 6);
        if (*(uint16_u *)v13 == 0) goto continue_b13;
        v14 = 0;
        v15 = 42;
        do {
            v14 = v14 + 1;
            v16 = *(uint64_u *)v11 + v15;
            *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
            *(uint8_t *)v16 = 0;
            *(uint16_u *)(v16 - 2) = 0xffff;
            v15 = v15 + 64;
        } while (v14 < *(uint16_u *)v13);
    continue_b13:
        v10 = v10 + 1;
    } while (v10 < a1->f0x122c_32);
    return;
}
