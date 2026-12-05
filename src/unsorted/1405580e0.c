#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405580e0.h"
#include "unsorted/140558120.h"

int8_t sub_1405580e0(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = sub_140558120(a1, 0);
    v2 = sub_140558120(a1, 1);
    return (v1 != v2) & ((v2 != 0) & (v1 != 0));
}
