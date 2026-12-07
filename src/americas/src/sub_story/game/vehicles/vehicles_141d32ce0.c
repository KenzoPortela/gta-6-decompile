#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32ce0.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"

int8_t sub_141d32ce0(struct s_141d32ce0_0 *a1, int32_t a2)
{
    uint64_t rax;
    uint16_t v1;
    void *v2, *v6, *v10, *v12;
    uint64_t v3, v4, v7, v8, v9;
    bool v5;
    int32_t v11;

    v1 = a1->f0x10_16;
    if (__builtin_expect(!!(a1->f0x0_8 == 0), 0)) {
        if (v1 == 0) {
            rax = 0;
            return rax;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)((uint32_t)v1 << 4) - 16;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(v2 + v4) == (uint32_t)a2;
            rax = (rax & 0xffffffffffffff00) | (uint8_t)v5;
            if (v5) {
                return rax;
            }
            if (v3 != v4) {
                v4 = v4 + 16;
            } else {
                break;
            }
        }
        return rax;
    }
    if (v1 == 0) {
        rax = 0;
        return rax;
    }
    v6 = (void *)a1->f0x8_64;
    v7 = v1;
    v8 = (uint64_t)v6;
    do {
        v9 = v7 >> 1;
        v10 = (void *)(v8 + (v9 << 4));
        v11 = *(uint32_u *)v10;
        v7 = v11 >= a2 ? v9 : ~v9 + v7;
        v8 = v11 < a2 ? (uint64_t)v10 + 16 : v8;
    } while ((int64_t)v7 > 0);
    v12 = v6 + ((uint32_t)v1 << 4);
    if (v8 != (uint64_t)v12) {
        if (*(uint32_u *)v8 == (uint32_t)a2) {
            rax = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
            return rax;
        }
    }
    rax = 0;
    return rax;
}
