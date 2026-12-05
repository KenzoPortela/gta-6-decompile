#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140058dc0.h"
#include "unsorted/144db6ef0.h"

struct s_140058dc0_0 *sub_140058dc0(struct s_140058dc0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    a1->f0x0_32 = a2;
    a1->f0x8_64 = a3;
    a1->f0x10_8 = (uint8_t)sub_144db6ef0(a4);
    a1->f0x11_8 = (uint8_t)sub_144db6ef0(v1);
    return a1;
}
