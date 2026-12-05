#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f601f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401611e0.h"
#include "unsorted/140f60180.h"
#include "unsorted/14170ed20.h"
#include "unsorted/143bec550.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_140f601f0(uint8_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_140f601f0_33 *v4;
    uint16_t v5;

    v1 = *(uint32_u *)&g_1492ab2d4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1492ab2d8;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            if (v4 == NULL) goto continue_140f6024c;
            v5 = v4->f0x110_16;
            if (v5 == 0) goto continue_140f6024c;
            if (a1 == 255) {
                return (uint64_t)v4;
            }
            if (v5 <= (uint16_t)a1) {
                return (uint64_t)v4;
            }
            return ((uint32_t)a1 << 8) + ((uint64_t)a1 << 3) + v4->f0x108_64;
        continue_140f6024c:
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    if (*(int32_u *)&g_1492ab3f8 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return (uint64_t)&g_1492ab2f0;
    }
    sub_1455db8cc(&g_1492ab3f8);
    if (*(uint32_u *)&g_1492ab3f8 != -1) {
        return (uint64_t)&g_1492ab2f0;
    }
    sub_14170ed20(&g_1492ab2f0);
    atexit(sub_143bf0ae0);
    sub_1455db934(&g_1492ab3f8);
    return (uint64_t)&g_1492ab2f0;
}
