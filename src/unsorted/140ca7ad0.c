#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ca7ad0.h"
#include "unsorted/144d9a260.h"

void sub_140ca7ad0(void *a1, uint32_t a2)
{
    uint64_t v1, v3;
    void *v2;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (__builtin_expect(!!(a1 != NULL), 0)) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = 0;
    do {
        v2 = a1 + v1;
        if (*(uint16_u *)(v2 + 26) == 0) goto continue_b3;
        v3 = *(uint64_u *)(v2 + 16);
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_144d9c130(v3);
        }
    continue_b3:
        v1 = v1 + 32;
    } while ((uint64_t)a2 << 5 != v1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
