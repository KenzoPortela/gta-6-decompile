#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142101ad0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf9900.h"

void sub_142101ad0(void *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_142101ad0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v10, v12, v14, v15;
    void *v7, *v8, *v11, *v13, *v16;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        v2 = 8;
        sub_140cf9900(a1, a2, v2);
        v1 = *(ptr_u *)a1;
        v3 = v1->f0x8_64;
        v4 = v1->f0x0_64;
    } else {
        v4 = v1->f0x0_64;
        v3 = v1->f0x8_64;
        if (v4 * 5 > (v3 << 2) + 4) {
            v5 = (v3 + 1) << 1;
            sub_140cf9900(a1, a2, v5);
            v1 = *(ptr_u *)a1;
            v3 = v1->f0x8_64;
            v4 = v1->f0x0_64;
        }
    }
    v6 = a4 & v3;
    v1->f0x0_64 = v4 + 1;
    v7 = (void *)v1 + v6 * 24;
    v8 = v7 + 16;
    v9 = *(uint64_u *)v8;
    if (v9 == -2) {
        v10 = *(uint64_u *)a3;
        *(uint64_u *)v8 = 0xffffffffffffffff;
        *(uint64_u *)(v7 + 32) = v10;
    } else {
        v11 = (void *)v1 + 16;
        v12 = v6;
        do {
            v12 = (v12 + 1) & v3;
            v13 = v11 + v12 * 24;
        } while (*(uint64_u *)v13 != -2);
        v14 = *(uint64_u *)(v7 + 24);
        if (v14 != v6) {
            v15 = v14;
            do {
                v16 = v11 + v15 * 24;
                v15 = *(uint64_u *)v16;
            } while (v15 != v6);
            *(uint64_u *)v13 = v9;
            *(uint64_u *)(v13 + 8) = v14;
            *(uint64_u *)(v13 + 16) = *(uint64_u *)(v7 + 32);
            *(uint64_u *)v16 = v12;
            v12 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v13 = v9;
            *(uint64_u *)(v13 + 8) = v6;
            *(uint64_u *)(v13 + 16) = *(uint64_u *)(v7 + 32);
        }
        *(uint64_u *)(v7 + 32) = *(uint64_u *)a3;
        *(uint64_u *)v8 = v12;
    }
    *(uint64_u *)(v7 + 24) = v6;
    return;
}
