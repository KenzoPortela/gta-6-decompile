#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412218c0.h"
#include "americas/src/sub_story/game/task/ai_140d880e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1412218c0(struct s_1412218c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v8, v11;
    uint32_t v3, v10;
    void *v4, *v7, *v9;

    v1 = a2;
    if (a1->f0x40_32 < a2) {
        v2 = sub_144d9c140(4, v1 << 2);
        v3 = a1->f0x44_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x48_64;
            v5 = (uint64_t)v3 << 2;
            v6 = 0;
            do {
                v7 = (void *)(v2 + v6);
                if (v7 != NULL) {
                    *(uint32_u *)v7 = *(uint32_u *)(v4 + v6);
                }
                v6 = v6 + 4;
            } while (v5 != v6);
        }
        v8 = a1->f0x48_64;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            sub_144d9c130(v8);
        }
        a1->f0x48_64 = v2;
        a1->f0x40_32 = a2;
    }
    if (a1->f0x50_32 >= a2) {
        return;
    }
    v9 = (void *)sub_144d9c140(4, v1 << 2);
    v10 = a1->f0x54_32;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        memcpy(v9, a1->f0x58_64, (uint64_t)v10 << 2);
    }
    v11 = a1->f0x58_64;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        sub_144d9c130(v11);
    }
    a1->f0x58_64 = (uint64_t)v9;
    a1->f0x50_32 = a2;
    return;
}
