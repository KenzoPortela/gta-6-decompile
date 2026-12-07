#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406aef90.h"
#include "americas/src/sub_story/game/physics/physics_140341270.h"

int32_t sub_1406aef90(struct s_1406aef90_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v10;
    void *v2, *v11;
    int32_t v12;
    uint64_t v13;

    v1 = a1->f0x50_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x20_64;
        a1->f0x54_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2);
        a1->f0x58_8 = 0;
        v3 = a1->f0x50_32;
    } else {
        v3 = v1;
    }
    v4 = a1->f0x4c_32;
    v5 = v3 - v4;
    if (__builtin_expect(!!(v3 <= v4), 0)) {
        v6 = v4;
        v7 = a3;
        v8 = 0;
    } else {
        v9 = a3 < v5 ? a3 : v5;
        memmove(a2, v4 + a1->f0x60_64, v9);
        v10 = a1->f0x4c_32 + v9;
        a1->f0x4c_32 = v10;
        v6 = v10;
        v3 = a1->f0x50_32;
        v7 = a3 - v9;
        a2 = a2 + v9;
        v8 = v9;
    }
    if (v6 >= v3) {
        a1->f0x4c_64 = 0;
    }
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v11 = (void *)a1->f0x20_64;
        v12 = ((uint32_t (*)(FD_ANYARGS))VCALL(v11, 10))(v11, a2, v7);
        a1->f0x54_32 = a1->f0x54_32 + v12;
        v8 = v8 + v12;
        v13 = v7 - v12;
        if ((int32_t)v7 > v12) {
            memset(a2 + v12, 0, v13);
        }
    }
    return v8;
}
