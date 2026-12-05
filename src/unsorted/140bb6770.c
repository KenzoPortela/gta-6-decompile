#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bb6770.h"

int8_t sub_140bb6770(struct s_140bb6770_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x639_8 & 0xf3) | (a2 << 2);
    a1->f0x639_8 = v1;
    return v1;
}
