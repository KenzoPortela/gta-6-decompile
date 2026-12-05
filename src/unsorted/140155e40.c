#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140155e40.h"
#include "unsorted/140001000.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

void sub_140155e40(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    struct s_1450cb0e0_0 *v3;

    v1 = 0;
    do {
        v2 = a1 + v1;
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            sub_1450cb0e0(v3, v2);
        }
        v1 = v1 + 8;
        *(uint64_u *)v2 = 0;
    } while ((uint64_t)a2 << 3 != v1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
