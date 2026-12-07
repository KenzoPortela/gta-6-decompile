#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14484beb0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/script/script_140196350.h"

void sub_14484beb0(struct s_14484beb0_0 *a1, struct s_14484beb0_1 *a2)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v6;
    void *v7, *v8, *v9;

    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if (((v2 > 32) | (v1 == 0)) != 0) {
        v3 = v2;
        v4 = v1;
    } else {
        if (__builtin_expect(!!(a1->f0x0_32 < v1), 0)) {
            a1->f0x0_32 = v1;
        }
        v5 = (uint64_t)v1 << 3;
        v6 = 0;
        do {
            v7 = (void *)a1 + v6;
            v8 = v7 + 8;
            *(uint32_u *)v8 = 0;
            v9 = (void *)a2 + v6;
            *(uint32_u *)v8 = *(uint32_u *)(v9 + 8);
            *(uint32_u *)(v7 + 12) = *(uint32_u *)(v9 + 12);
            v6 = v6 + 8;
        } while (v5 != v6);
        v3 = a2->f0x0_32;
        v4 = a2->f0x4_32;
    }
    a1->f0x0_32 = v3;
    a2->f0x0_64 = 32;
    a1->f0x4_32 = v4;
    return;
}
