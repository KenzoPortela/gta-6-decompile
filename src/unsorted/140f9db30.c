#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f9db30.h"
#include "unsorted/140034db0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"

void sub_140f9db30(struct s_140f9db30_0 *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x30_32;
        a1->f0x30_32 = v1 - 1;
        if (v1 == 1) {
            sub_144e3f350(a1);
            sub_144d9c130(a1); return;
        }
    }
    return;
}
