#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14054efb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"

uint64_t sub_14054efb0(void *a1)
{
    struct s_14054efb0_32 *v1;
    void *v2, *v7;
    uint32_t v3, v4, v6, v8;
    uint64_t v5;

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = (void *)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32);
    v3 = *(uint32_u *)&g_14a4a0c5c;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v4 = (uint32_t)(uint64_t)v2 & 0x1ffff;
    v5 = (uint64_t)v3 << 2;
    v6 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v2 = NULL;
    for (;;) {
        v7 = (void *)g_14a4a0c60 + (uint64_t)v2;
        if (*(uint32_u *)v7 == v6) break;
        v2 = v2 + 4;
        if (v5 == (uint64_t)v2) {
            return (uint64_t)v2;
        }
    }
    if (v5 - 4 == (uint64_t)v2) {
        v8 = v3;
    } else {
        v2 = (void *)memmove(v7, (void *)&g_14a4a0c64 + (uint64_t)v2, v5 - (uint64_t)v2 - 4);
        v8 = *(uint32_u *)&g_14a4a0c5c;
    }
    *(uint32_u *)&g_14a4a0c5c = v8 - 1;
    return (uint64_t)v2;
}
