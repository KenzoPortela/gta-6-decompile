#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/network/network_144f8dcf0.h"

void sub_14089ffb0(struct s_1408a0000_0 *a1, void *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = (uint32_t)strlen(a2);
    }
    sub_14089fff0(a1, a2, v1); return;
}

void sub_14089fff0(struct s_1408a0000_0 *a1, void *a2, uint32_t a3)
{
    if (a3 != 0) {
        sub_1408a0000(a1, a2, a3); return;
    }
    return;
}

int32_t sub_1408a0000(struct s_1408a0000_0 *a1, void *a2, uint32_t a3)
{
    uint8_t v1;
    bool v2;
    uint32_t v3, v4, v5, v6, v10;
    uint64_t v7;
    void *v8, *v9;

    if (a3 == 0) {
        return 0;
    }
    v1 = a1->f0x25_8 & 5;
    v2 = v1 == 4;
    if (__builtin_expect(!!((uint8_t)sub_144f8dcf0(a1, a1->f0x1c_32 + a3 + v2) == 0), 0)) {
        v3 = a1->f0x18_32;
        if (v3 == 0) {
            return 0;
        }
        v4 = a1->f0x1c_32;
        if (v4 >= v3) {
            return 0;
        }
        v5 = v3 + -(int32_t)v2 - v4;
    } else {
        v5 = a3;
    }
    if ((int32_t)v5 < 1 || (a1->f0x25_8 & 1) != 0) {
        return v5;
    }
    v6 = a1->f0x1c_32;
    v7 = v5;
    if (v6 != 0) {
        v8 = (void *)a1->f0x0_64;
        memmove(v8 + v7, v8, v6);
    }
    v9 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(v5 != 32), 0)) {
        memcpy(v9, a2, v7);
    } else {
        *(v256_u *)v9 = *(v256_u *)a2;
    }
    v10 = a1->f0x1c_32 + v5;
    a1->f0x1c_32 = v10;
    if (v1 == 4) {
        *(uint8_t *)(a1->f0x0_64 + v10) = 0;
    }
    return v5;
}
