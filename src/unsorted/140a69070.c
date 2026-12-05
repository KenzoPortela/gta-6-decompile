#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a69070.h"
#include "unsorted/1410161a0.h"
#include "unsorted/1454b5490.h"

void sub_140a69070(void)
{
    sub_140a69080(); return;
}

void sub_140a69080(void)
{
    uint64_t rcx;
    uint64_t r8;
    uint16_t v1, v5, v8, v9, v10;
    uint32_t v2, v7, v12;
    void *v3, *v6;
    struct s_140a69080_32 *v4;
    struct s_140a69080_33 *v11;

    for (;;) {
        v1 = *(uint16_u *)&g_148fe704a;
        for (;;) {
            if (v1 != 0xffff) {
                v2 = v1;
                v3 = (void *)((v2 << 1) + *(uint64_u *)&g_148fe7050);
                v4 = (struct s_140a69080_32 *)(*(uint32_u *)&g_148fe7044 * v2 + *(uint64_u *)&g_148fe7038);
            } else {
                v5 = *(uint16_u *)&g_148fe7048;
                *(uint16_u *)&g_148fe7048 = 0xffff;
                if (v5 == 0xffff) {
                    return;
                }
                v6 = *(ptr_u *)&g_148fe7050;
                v7 = (rcx & 0xffffffffffff0000) | v5;
                v8 = 0xffff;
                for (;;) {
                    v1 = v7;
                    v3 = v6 + ((uint64_t)(uint16_t)v7 << 1);
                    v9 = *(uint16_u *)v3;
                    *(uint16_u *)v3 = v8;
                    if (v9 != 0xffff) {
                        v7 = v9;
                        v8 = v1;
                    } else {
                        break;
                    }
                }
                *(uint16_u *)&g_148fe704a = v7;
                v4 = (struct s_140a69080_32 *)((uint16_t)v7 * *(uint32_u *)&g_148fe7044 + *(uint64_u *)&g_148fe7038);
            }
            v10 = *(uint16_u *)v3;
            v11 = (struct s_140a69080_33 *)v4->f0x0_64;
            v12 = v4->f0x8_32;
            sub_1454b5490(&g_148fe7030, v1);
            *(uint16_u *)&g_148fe704a = v10;
            if (v11 == NULL) {
                v1 = v10;
                rcx = (uint64_t)&g_148fe7030;
                r8 = __clobbered_r8;
                continue;
            }
            if (v11->f0xe6_8 == 0) break;
            v1 = v10;
            rcx = (uint64_t)&g_148fe7030;
            r8 = __clobbered_r8;
        }
        sub_14101a770(v11, v12, 0, 0);
        rcx = __clobbered_rcx;
        r8 = __clobbered_r8;
    }
}
