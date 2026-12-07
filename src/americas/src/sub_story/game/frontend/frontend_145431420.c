#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145431420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145431420(struct s_145431420_0 *a1)
{
    uint32_t v1, v5, v6, v8;
    uint64_t v2, v9, v10;
    struct s_145431420_32 *v3;
    void *v4, *v7;

    v1 = a1->f0x54_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    a1->f0x64_32 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x58_64 + (v2 << 3));
        v4 = (void *)v3->f0x8_64;
        if (v4 != NULL && *(uint8_t *)v4 != 1) goto continue_b3;
        v5 = a1->f0x64_32;
        if (v5 == a1->f0x60_32) {
            v6 = (v5 > 1 ? v5 >> 1 : 1) + v5;
            v7 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
            v8 = a1->f0x64_32;
            if (v8 != 0) {
                memcpy(v7, a1->f0x68_64, (uint64_t)v8 << 3);
            }
            v9 = a1->f0x68_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a1->f0x68_64 = (uint64_t)v7;
            a1->f0x60_32 = v6;
            v10 = a1->f0x64_32;
        } else {
            v10 = v5;
            v7 = (void *)a1->f0x68_64;
        }
        a1->f0x64_32 = v10 + 1;
        *(ptr_u *)(v7 + ((uint64_t)(uint32_t)v10 << 3)) = v3;
    continue_b3:
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}
