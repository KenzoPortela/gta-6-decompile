#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442cd3e0.h"

void *class_1465d7160__vf1(uint64_t a1, void *a2)
{
    sub_1442cd430(a2);
    return a2;
}

int8_t class_1465d7160__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x6e87254a) | (a2 == 0x4171d190);
}

void *class_1465d7160__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4171d190;
    return a2;
}

void sub_1442cd430(void *a1)
{
    uint64_t rdx;
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_149aa3a5c;
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_149aa3a60;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        *(uint32_u *)a1 = 0;
        if (v5 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 2))(v5, rdx, a1, 0)   != 0) {
                return;
            }
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    *(uint32_u *)a1 = 0;
    return;
}

void sub_1442cd4a0(uint64_t a1, struct class_1465d7110 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1465d7110;
    }
    return;
}

void *class_1465d7110__vf1(uint64_t a1, void *a2)
{
    sub_1442cd500(a2);
    return a2;
}

int8_t class_1465d7110__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x6e87254a) | (a2 == 0xd5acbe58);
}

void *class_1465d7110__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd5acbe58;
    return a2;
}

void sub_1442cd500(void *a1)
{
    uint64_t rdx;
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_149aa3a4c;
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_149aa3a50;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        *(uint32_u *)a1 = 0;
        if (v5 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 2))(v5, rdx, a1, 0)   != 0) {
                return;
            }
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    *(uint32_u *)a1 = 0;
    return;
}
