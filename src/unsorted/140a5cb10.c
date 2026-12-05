#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a5cb10.h"

uint64_t sub_140a5cb10(uint64_t a1, uint8_t a2, void *a3)
{
    if (__builtin_expect(!!(((a1 != 0) & a2) != 1), 0)) {
        return a1;
    }
    return VCALL(a3, 2)(a3, a1, a3);
}
