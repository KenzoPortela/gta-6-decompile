#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402190a0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002d130.h"
#include "unsorted/144e8b4f0.h"

int8_t sub_1402190a0(struct s_1402190a0_0 *a1)
{
    return sub_1402190b0(a1->f0x20_64);
}

int8_t sub_1402190b0(void *a1)
{
    uint8_t v1;

    v1 = (sub_144e8f430(a1 + 16, *(uint32_u *)&g_14999ec04) == 0) ^ 3;
    return v1;
}
