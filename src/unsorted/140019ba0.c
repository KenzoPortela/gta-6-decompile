#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140019ba0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140a7c330.h"

void sub_140019ba0(struct s_140019ba0_0 *a1)
{
    uint64_t v1, v2, v5, v6;
    uint32_t v3, v4;
    bool v7;

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5204;
    v3 = *(uint32_u *)v2;
    if (v3 == -1) {
        v4 = (uint32_t)GetCurrentThreadId();
        *(uint32_u *)v2 = v4;
        v5 = v4;
    } else {
        v5 = v3;
    }
    if ((uint32_t)v5 != (uint32_t)(v1 >> 32)) {
        for (;;) {
            if (v1 != 0xffffffff00000000) {
                if ((uint8_t)sub_140a7c330(a1, (uint32_t)v5, v1) != 0) break;
                v1 = a1->f0x0_64;
            } else {
                v6 = a1->f0x0_64;
                v7 = v6 == 0xffffffff00000000;
                a1->f0x0_64 = v7 ? (v5 << 32) + 1 : v6;
                if (v7) {
                    a1->f0x10_32 = 1;
                    break;
                }
                v1 = v7 ? 0xffffffff00000000 : v6;
            }
        }
    } else {
        a1->f0x10_32 = a1->f0x10_32 + 1;
    }
    return;
}
