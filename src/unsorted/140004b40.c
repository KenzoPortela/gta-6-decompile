#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140004b40.h"
#include "unsorted/140a7c330.h"
#include "unsorted/144f4b620.h"

void *sub_140004b40(struct s_140004b40_0 *a1)
{
    uint32_t v1, v4, v5, v8;
    uint64_t v2, v3, v6, v7, v9, v11;
    bool v10, v12;

    v1 = a1->f0x1c_32;
    v2 = a1->f0x0_64;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5204;
    v4 = *(uint32_u *)v3;
    if (v4 == -1) {
        v5 = (uint32_t)GetCurrentThreadId();
        *(uint32_u *)v3 = v5;
        v6 = v5;
    } else {
        v6 = v4;
    }
    if ((uint32_t)v6 != (uint32_t)(v2 >> 32)) {
        v7 = (v6 << 32) + 1;
        v8 = v1;
        while (v8 != 0) {
            v9 = a1->f0x0_64;
            v10 = v9 == 0xffffffff00000000;
            a1->f0x0_64 = v10 ? v7 : v9;
            if (v10) {
                v2 = v10 ? 0xffffffff00000000 : v9;
                a1->f0x10_32 = 1;
                return (void *)v2;
            }
            sub_144f4b620();
            v8 = v8 - 1;
        }
        for (;;) {
            if (v2 != 0xffffffff00000000) {
                v2 = sub_140a7c330(a1, (uint32_t)v6, v2);
                if ((uint8_t)v2 != 0) {
                    return (void *)v2;
                }
                v2 = a1->f0x0_64;
            } else {
                v11 = a1->f0x0_64;
                v12 = v11 == 0xffffffff00000000;
                a1->f0x0_64 = v12 ? v7 : v11;
                v2 = v12 ? 0xffffffff00000000 : v11;
                if (v12) {
                    a1->f0x10_32 = 1;
                    return (void *)v2;
                }
            }
        }
    }
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return (void *)(v2 >> 32);
}
