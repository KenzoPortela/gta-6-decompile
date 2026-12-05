#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b18ce0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140188d30.h"
#include "unsorted/140b18dc0.h"
#include "unsorted/142213c90.h"
#include "unsorted/144d9dab0.h"

void sub_140b18ce0(void)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v7, v8, v9;
    struct s_140b18ce0_32 *v4;
    void *v5, *v11;
    uint16_t v10;

    sub_140004b40(&g_1471b63b8);
    v1 = *(uint32_u *)&g_1471b7420;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(g_1471b6420 + (v2 << 3));
            v5 = (void *)v4->f0x18_64;
            *(uint16_u *)v5 = *(uint16_u *)v5 & 0x7fff;
            v6 = v4->f0x8_32 * v4->f0xc_32;
            if (v6 != 0) {
                v7 = 0;
                v8 = 0;
                do {
                    v9 = v4->f0x18_64 + (v7 << 1) + 2;
                    v10 = *(uint16_u *)v9;
                    *(uint16_u *)v9 = v10 == 256 ? 0 : v10;
                    if (v10 == 256) {
                        sub_142216a60(v4->f0x0_64 + v8);
                        v11 = (void *)v4->f0x18_64;
                        *(uint16_u *)v11 = *(uint16_u *)v11 - 1;
                    }
                    v7 = v7 + 1;
                    v8 = v8 + 0x10000;
                } while (((uint64_t)v6 + 0xffff) >> 16 != v7);
                v3 = *(uint32_u *)&g_1471b7420;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    sub_140b18dc0();
    *(uint32_u *)&g_1471b7420 = 0;
    sub_144d9dab0(&g_1471b63b8); return;
}
