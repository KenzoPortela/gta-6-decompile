#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14080b4b0.h"

int8_t sub_14080b4b0(struct s_14080b4b0_0 *a1, uint64_t a2)
{
    uint64_t rax;
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8, v9;
    bool v10;

    v1 = a1->f0x54_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)a1->f0x58_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        do {
            rax = (rax & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(*(uint64_u *)*(uint64_u *)(v2 + v4) == a2), 1)) {
                return rax;
            }
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    v5 = a1->f0x44_32;
    if (v5 == 0) {
        rax = 0;
        return rax;
    }
    v6 = (void *)a1->f0x48_64;
    v7 = ((uint64_t)v5 << 4) - 16;
    v8 = 0;
    for (;;) {
        v9 = *(uint64_u *)(v6 + v8);
        v10 = *(uint64_u *)v9 == a2;
        rax = (v9 & 0xffffffffffffff00) | (uint8_t)v10;
        if (__builtin_expect(!!(v10), 1)) {
            return rax;
        }
        if (v7 == v8) {
            return rax;
        }
        v8 = v8 + 16;
    }
}
