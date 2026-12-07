#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/peds/peds_144cd6540.h"

uint64_t sub_144db7670(struct s_144db7670_0 *a1)
{
    uint32_t v1, v4, v6;
    uint64_t v2;
    struct s_144db7670_16 *v3, *v11;
    uint8_t v5, v7, v9, v10;
    bool v8;

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        v2 = v1;
        a1->f0x21_8 = 1;
        return v2;
    }
    v3 = (struct s_144db7670_16 *)a1->f0x10_64;
    v4 = a1->f0x1c_32;
    v5 = a1->f0x20_8;
    if (v4 == 0) {
        v6 = v1;
        for (;;) {
            v7 = v3->f0xf_8;
            v8 = v5 == 0;
            v9 = v5 == v7;
            if (v7 != 0 && (v8 | v9) != 0) break;
            v2 = v6 - 1;
            if (__builtin_expect(!!(v6 == 1), 1)) {
                a1->f0x21_8 = 1;
                return v2;
            }
            v3 = (void *)v3 + v3->f0xe_8;
            v6 = v2;
        }
    } else if (v5 == 0) {
        v6 = v1;
        while (v3->f0xf_8 == 0 || v4 != v3->f0x8_32) {
            v2 = v6 - 1;
            if (v6 == 1) {
                a1->f0x21_8 = 1;
                return v2;
            }
            v3 = (void *)v3 + v3->f0xe_8;
            v6 = v2;
        }
    } else {
        v6 = v1;
        for (;;) {
            v10 = v3->f0xf_8;
            if (v10 != 0 && ((v5 != v10) | (v4 != v3->f0x8_32)) == 0) break;
            v2 = v6 - 1;
            if (v6 == 1) {
                a1->f0x21_8 = 1;
                return v2;
            }
            v3 = (void *)v3 + v3->f0xe_8;
            v6 = v2;
        }
    }
    a1->f0x18_32 = v6 - 1;
    a1->f0x8_64 = (uint64_t)v3;
    v11 = (void *)v3 + v3->f0xe_8;
    a1->f0x10_64 = (uint64_t)v11;
    return (uint64_t)v11;
}
