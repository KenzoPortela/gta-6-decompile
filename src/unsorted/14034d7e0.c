#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14034d7e0.h"
#include "unsorted/1440ca4c0.h"

int32_t sub_14034d7e0(void *a1, uint32_t a2, void *a3)
{
    uint64_t rax;
    bool v1;

    v1 = a1 != NULL;
    if (v1) {
        rax = sub_1440ca880(a1, a2, a3);
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | (v1 & (uint8_t)rax);
}
