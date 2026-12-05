#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c3d5b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140fa3070.h"
#include "unsorted/144fcdf80.h"

int8_t sub_140c3d5b0(struct s_144fcdf80_0 *a1, uint32_t a2)
{
    uint8_t v1;

    v1 = ((a2 & 0x1fc0000) == 0x400000) & (sub_140fa3a60(a1) != 0);
    return v1;
}
