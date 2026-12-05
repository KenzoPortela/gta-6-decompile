#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140746f00.h"
#include "unsorted/140128cb0.h"
#include "unsorted/144e3f120.h"

uint128_t sub_140746f00(struct s_140746f00_0 *a1, struct s_140746f00_0 *a2)
{
    uint64_t v1;

    if (a1->f0x5e_8 != 1 || a2->f0x5e_8 != 1) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e3f250(a1->f0x58_32, a2->f0x58_32) != 0), 0)) {
        v1 = (uint64_t)a2;
        a2 = a1;
        a1 = (struct s_140746f00_0 *)v1;
    }
    return sub_140746f50(a1, a2);
}

int8_t sub_140746f50(struct s_140746f50_0 *a1, struct s_140746f50_1 *a2)
{
    uint8_t v1, v2, v7, v8, v9;
    uint32_t v3, v4, v5;
    bool v6;

    v1 = a1->f0x31_8;
    v2 = v1;
    if (__builtin_expect(!!(v1 == 1 && a1->f0x18_32 != 0), 0)) {
        return v2;
    }
    v3 = a1->f0x8_32;
    v4 = a2->f0x8_32;
    if (__builtin_expect(!!((v3 | v4) == 0 || v3 != v4), 0)) {
        v5 = a2->f0x10_32;
        v6 = v5 != 0;
        if (!v6 || a2->f0x0_32 != a1->f0x0_32 || a2->f0x4_32 != a1->f0x4_32 || a1->f0x10_32 != v5) {
            v7 = a1->f0x33_8;
            if (v7 == 1) {
                if (a1->f0x32_8 != 0) {
                    return v2;
                }
            }
            if (__builtin_expect(!!(v4 != 0 && !v6 && a2->f0x18_32 == 0 && a2->f0x33_8 == 1 && a2->f0x32_8 == 1 && v3 == 0), 1)) {
                if (a2->f0x31_8 != 0) {
                    return v2;
                }
            }
            if (a1->f0x0_32 != a2->f0x0_32 || a1->f0x4_32 != a2->f0x4_32) {
                return v2;
            }
            v8 = v7 | a2->f0x33_8;
            v9 = v1 | a2->f0x31_8;
            v2 = v9;
        }
    }
    return v2;
}
