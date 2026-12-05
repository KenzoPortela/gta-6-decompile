#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141218e30.h"
#include "unsorted/140001000.h"
#include "unsorted/14025daf0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140dc7190.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452e25d0.h"

struct class_1466cd1d0 *class_1466cd1d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1466cd1d0::dtor()
{
    uint16_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;
    struct s_1452e2b10_0 *v6;

    this->vt = ((struct class_1466cd1d0_vtbl *)((void *)&g_1466cd1d0));
    v1 = this->f0x3a_16;
    if (v1 == 0) {
        ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->dtor(); return;
    }
    v2 = (void *)this->f0x30_64;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        v5 = ((char *)(v4)) + 8;
        v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
        if (v6 != NULL) {
            sub_1452e2b10(v6, *(uint16_u *)v4);
        }
        *(uint64_u *)v5 = 0;
        v3 = v3 + 56;
    } while ((uint64_t)v1 * 56 != v3);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->dtor(); return;
}
