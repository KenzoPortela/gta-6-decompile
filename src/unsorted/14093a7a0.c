#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14093a7a0.h"
#include "unsorted/1400bdce0.h"
#include "unsorted/1409996b0.h"
#include "unsorted/144ef6cc0.h"

void sub_14093a7a0(struct s_14093a7a0_0 *a1, uint16_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x1414_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    while (*(uint16_u *)((void *)a1 + v2 + 5144) != a2) {
        v2 = v2 + 2;
        if ((uint64_t)v1 << 1 == v2) {
            return;
        }
    }
    sub_1409996b0(a1, sub_144ef6cc0(a2)); return;
}
