#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f60180.h"
#include "unsorted/1401611e0.h"

int32_t sub_140f60180(uint32_t a1)
{
    uint64_t rax;
    uint32_t v1;
    void *v2;
    uint64_t v3, v6, v7;
    struct s_140f60180_32 *v4;
    uint16_t v5;
    uint8_t v8;

    if (a1 == 0) {
        return (rax & 0xffffffffffffff00) | 255;
    }
    v1 = *(uint32_u *)&g_1492ab2d4;
    if (v1 == 0) {
        return (rax & 0xffffffffffffff00) | 255;
    }
    v2 = *(ptr_u *)&g_1492ab2d8;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        if (v4 == NULL) goto continue_140f601b6;
        v5 = v4->f0x110_16;
        if (v5 == 0) goto continue_140f601b6;
        v6 = v4->f0x108_64;
        v7 = 0;
        for (;;) {
            if (*(uint32_u *)(v6 + (((uint32_t)(uint8_t)v7 << 8) + ((uint64_t)(uint8_t)v7 << 3))) == a1) break;
            v8 = (uint8_t)v7 + 1;
            if (v5 <= (uint16_t)v8) {
                return (rax & 0xffffffffffffff00) | 255;
            }
            v7 = (v7 & 0xffffffffffffff00) | v8;
        }
        return v7;
    continue_140f601b6:
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return (rax & 0xffffffffffffff00) | 255;
}
