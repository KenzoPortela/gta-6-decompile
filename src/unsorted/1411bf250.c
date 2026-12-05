#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411bf250.h"
#include "unsorted/140008d40.h"
#include "unsorted/144d9efc0.h"

int32_t sub_1411bf250(struct s_1411bf250_0 *a1, uint8_t a2, uint8_t a3)
{
    uint16_t v1, v3;
    uint32_t v2;
    uint64_t v4;

    a1->f0x82_16 = a1->f0x82_16 + 1;
    v1 = a1->f0x80_16;
    v2 = a2 & 7;
    a1->f0x80_16 = v1 + 1;
    *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2)) = (v2 << 28) | (((uint32_t)a3 & 0x3f) << 7) | (((uint32_t)a1->f0x86_16 & 0x7f) << 13) | v2;
    v3 = a1->f0x86_16;
    v4 = sub_144d9f3c0(a3);
    a1->f0x86_16 = v3 + (uint16_t)(v4 >> 3);
    a1->f0x84_16 = a1->f0x84_16 + (uint16_t)(v4 >> 3);
    return (uint32_t)v4 >> 3;
}
