#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455a2e40.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9a0.h"
#include "americas/src/sub_story/game/network/network_1452d88f0.h"

void sub_1455a2e40(struct s_1455a2e40_0 *a1)
{
    uint32_t v1, v5, v7, v10, v11;
    void *v2, *v3, *v4, *v6, *v12, *v13;
    uint64_t v8, v9, v14;

    v1 = a1->f0x19c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x19c_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x1a0_64;
    v3 = (void *)a1 + 376;
    v4 = v2 + ((uint64_t)v1 << 2);
    do {
        v5 = *(uint32_u *)v2;
        v6 = (void *)a1->f0x170_64;
        v7 = a1->f0x16c_32;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 2;
            v9 = 0;
            do {
                if (*(uint32_u *)(v6 + v9) == v5) goto continue_b8;
                v9 = v9 + 4;
            } while (v8 != v9);
        }
        if (v7 == a1->f0x168_32) {
            v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
            if (v10 < 9) {
                v11 = v7;
                v6 = v3;
            } else {
                v6 = (void *)sub_1452d88f0((uint64_t)v10 << 2);
                v11 = a1->f0x16c_32;
            }
            if (v11 != 0) {
                v12 = (void *)a1->f0x170_64;
                if (__builtin_expect(!!(v11 != 8), 0)) {
                    memcpy(v6, v12, (uint64_t)v11 << 2);
                } else {
                    *(v256_u *)v6 = *(v256_u *)v12;
                }
            }
            v13 = (void *)a1->f0x170_64;
            if (v3 != v13) {
                sub_144f5d9a0(v13);
            }
            a1->f0x170_64 = (uint64_t)v6;
            a1->f0x168_32 = v10;
            v14 = a1->f0x16c_32;
        } else {
            v14 = v7;
        }
        a1->f0x16c_32 = (uint32_t)v14 + 1;
        *(uint32_u *)(v6 + (v14 << 2)) = v5;
    continue_b8:
        v2 = v2 + 4;
    } while (v2 != v4);
    a1->f0x19c_32 = 0;
    return;
}
