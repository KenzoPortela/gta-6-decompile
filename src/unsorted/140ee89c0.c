#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ee89c0.h"
#include "unsorted/14007a980.h"

uint64_t sub_140ee89c0(struct class_1465f49e0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v5, v8;
    uint64_t v3;
    bool v6;
    void *v7, *v9;
    uint8_t v10;

    v1 = a1->f0x64_32;
    v2 = a1->f0x70_32 % v1;
    v3 = a1->f0x68_64;
    v4 = v1 - v2;
    v5 = a3 < v4 ? a3 : v4;
    v6 = v4 >= a3;
    v7 = (void *)(v6 ? 0 : v3);
    v8 = v6 ? 0 : a3 - v5;
    v9 = (void *)memcpy(a2, v2 + v3, v5);
    v10 = v7 == NULL;
    if (((v8 == 0) | v10) == 0) {
        return memcpy(a2 + (v5 & 0xfffffffe), v7, v8);
    }
    return ((uint64_t)v9 & 0xffffffffffffff00) | v10;
}
