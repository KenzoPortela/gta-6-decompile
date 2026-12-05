#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140193530.h"

uint64_t sub_140193530(uint64_t a1, void *a2)
{
    struct s_140193530_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_140193530_33 *v5;

    v1 = *(ptr_u *)((a1 & 0xfffffffffffffff0) + 32);
    v2 = v1->f0x298_32;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = v2;
        *(uint32_u *)a2 = v3;
        return v3;
    }
    v4 = v1->f0x1dc_32;
    if (__builtin_expect(!!(v4 > 9), 1)) {
        v3 = 0xe4df46d5;
        *(uint32_u *)a2 = v3;
        return v3;
    }
    switch ((uint64_t)v4) {
    case 0:
        v5 = *(ptr_u *)v1->f0xf8_64;
        if (v5 != NULL) {
            if (v5->f0x216_16 != 0xffff) {
                v3 = 0x58e49664;
                *(uint32_u *)a2 = v3;
                return v3;
            }
        }
        v3 = 0x69697274;
        *(uint32_u *)a2 = v3;
        return v3;
    case 1:
        v3 = 0x198530f1;
        *(uint32_u *)a2 = v3;
        return v3;
    case 2:
        v3 = 0x41f5c8c8;
        *(uint32_u *)a2 = v3;
        return v3;
    case 3: case 4: case 6:
        break;
    case 5:
        v3 = 0xbebee520;
        *(uint32_u *)a2 = v3;
        return v3;
    case 7:
        v3 = 0x5a197030;
        *(uint32_u *)a2 = v3;
        return v3;
    case 8:
        v3 = 0x9b943939;
        *(uint32_u *)a2 = v3;
        return v3;
    case 9:
        v3 = 0x6910f770;
        *(uint32_u *)a2 = v3;
        return v3;
    default:
        __unreachable();
    }
    v3 = 0xe4df46d5;
    *(uint32_u *)a2 = v3;
    return v3;
}
