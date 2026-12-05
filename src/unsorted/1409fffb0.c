#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409fffb0.h"
#include "unsorted/14011bb20.h"
#include "unsorted/144dc06c0.h"

int8_t sub_1409fffb0(struct class_1465ad3a0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t rax;

    if ((a2 | a3 | a5) != 0) {
        return 0;
    }
    if (a4 != 0) {
        return 1;
    }
    if (a1->f0x4cc_32 > 1) {
        return 0;
    }
    rax = sub_144dc06c0(a1->f0x4d8_32);
    if (((uint32_t)rax < 1000 || a1->f0x8f4_8 == 1) && a1->f0x4d0_32 == 2) {
        return 0;
    }
    return 1;
}
