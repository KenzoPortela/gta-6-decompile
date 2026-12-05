#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fd4b60.h"

int32_t sub_140fd4b60(uint32_t a1, uint32_t a2)
{
    return (a2 | a1) < 512 ? a1 + (a2 << 9) : 0xffffffff;
}
