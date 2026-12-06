#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14066f020.h"
#include "unsorted/140001000.h"
#include "unsorted/144e58ce0.h"

int8_t sub_14066f020(struct s_14066f020_0 *a1)
{
    return sub_14066f030(a1->f0x9c_32);
}

int8_t sub_14066f030(uint32_t a1)
{
    uint8_t v1;

    v1 = (*(uint8_t *)(sub_144e59150(a1) + 43) & 2) + 1;
    return v1;
}
