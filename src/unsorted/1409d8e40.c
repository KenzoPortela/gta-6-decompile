#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409d8e40.h"
#include "unsorted/140064010.h"
#include "unsorted/144ead3c0.h"

int8_t sub_1409d8e40(struct s_1409d8e40_0 *a1)
{
    uint64_t v1;

    v1 = sub_144ead4e0(a1->f0x8_64, a1->f0x28_64);
    return ~(uint8_t)v1 & ((a1->f0x4ac_32 & 0xf) != 3);
}
