#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b38590.h"

uint64_t sub_140b38590(uint8_t a1, void *a2)
{
    uint64_t rax;
    uint8_t v1;

    v1 = a2 != NULL;
    if ((((a1 & 8) == 0) & v1) != 1) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    return VCALL(a2, 13)(a2, a2);
}
