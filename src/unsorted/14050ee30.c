#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14050ee30.h"
#include "unsorted/140001000.h"
#include "unsorted/14050ee60.h"

int32_t sub_14050ee30(struct s_14050ee30_0 *a1)
{
    return sub_14050ee40(a1->f0x9c_32);
}

int32_t sub_14050ee40(uint32_t a1)
{
    uint32_t v1;

    v1 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_14050ee60(a1));
    return v1;
}
