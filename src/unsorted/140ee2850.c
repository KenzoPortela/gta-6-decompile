#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ee2850.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140ee2890.h"

void sub_140ee2850(uint32_t a1, void *a2, struct s_140ee2890_1 *a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = 0;
        do {
            sub_140ee2890(*(uint64_u *)(a2 + v1), a3);
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    return;
}
