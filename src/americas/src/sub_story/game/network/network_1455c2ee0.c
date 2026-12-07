#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c2ee0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"

void sub_1455c2ee0(struct s_1455c2ee0_0 *a1)
{
    struct s_1455c2ee0_32 *v1;
    uint8_t v2, v3;
    uint64_t v4, v5, v7, v8, v10, v11;
    uint16_t v6, v12;
    uint32_t v9;

    v1 = (struct s_1455c2ee0_32 *)a1->f0x12748_64;
    if (v1 == NULL) {
        a1->f0x12748_64 = 0;
        return;
    }
    v2 = v1->f0xa_8;
    if (__builtin_expect(!!((v2 & 0xf) == 0), 1)) {
        a1->f0x12748_64 = 0;
        return;
    }
    if (__builtin_expect(!!((v2 & 1) != 0), 0)) {
        v3 = a1->f0x12750_8;
        if (__builtin_expect(!!(a1->f0x1236c_8 != v3), 0)) {
            a1->f0x1236c_8 = v3;
            v4 = a1->f0x12520_64;
            if (__builtin_expect(!!(a1->f0x123ec_8 == v3), 0)) {
                v5 = v4 & 0xfffffffffff7ffff;
            } else {
                v5 = v4 | 0x80000;
            }
            a1->f0x12520_64 = v5;
        }
    }
    if (__builtin_expect(!!((v2 & 2) != 0), 0)) {
        v6 = a1->f0x12752_16;
        if (a1->f0x1236e_16 != v6) {
            a1->f0x1236e_16 = v6;
            v7 = a1->f0x12520_64;
            if (__builtin_expect(!!(a1->f0x123ee_16 == v6), 0)) {
                v8 = v7 & 0xffffffffffefffff;
            } else {
                v8 = v7 | 0x100000;
            }
            a1->f0x12520_64 = v8;
        }
    }
    if (__builtin_expect(!!((v2 & 8) != 0), 0)) {
        v9 = a1->f0x12758_32;
        if (a1->f0x12368_32 != v9) {
            a1->f0x12368_32 = v9;
            v10 = a1->f0x12520_64;
            if (__builtin_expect(!!(a1->f0x123e8_32 == v9), 0)) {
                v11 = v10 & 0xfffffffffdffffff;
            } else {
                v11 = v10 | 0x2000000;
            }
            a1->f0x12520_64 = v11;
            if ((v2 & 4) != 0) goto L_1455c2f14;
            a1->f0x12748_64 = 0;
            return;
        }
    }
    if ((v2 & 4) == 0) {
        a1->f0x12748_64 = 0;
        return;
    }
L_1455c2f14:
    v12 = a1->f0x12754_16;
    if (a1->f0x12378_16 != v12) {
        a1->f0x12378_16 = v12;
        a1->f0x12748_64 = 0;
        a1->f0x12522_8 = a1->f0x12522_8 | 0x20;
        return;
    }
    a1->f0x12748_64 = 0;
    return;
}
