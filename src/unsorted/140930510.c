#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140930510.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144ec6510.h"

void sub_140930510(struct s_140930510_0 *a1)
{
    void *v1;

    if (a1->f0x0_32 != 0) {
        return;
    }
    sub_144ec6720();
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_144ec6670(); return;
}
