#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140302de0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140302e10.h"

int8_t sub_140302de0(struct s_140302de0_0 *a1)
{
    uint64_t v1;

    v1 = sub_140302e10(*(uint64_u *)(a1->f0xfb8_64 + 56));
    return ((uint8_t)v1 ^ 1) | (uint8_t)(((uint32_t)a1->f0x12d8_64 & 0x20) >> 5);
}
