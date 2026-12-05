#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14088fad0.h"
#include "unsorted/140001000.h"
#include "unsorted/140067d10.h"
#include "unsorted/14011bb20.h"
#include "unsorted/142080940.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/1452a2430.h"

void class_1462ea990::ctor()
{
    this->vt = ((struct class_1462ea990_vtbl *)((void *)&g_1462ea990));
    sub_14088fb00(this);
    sub_1452a2430(((char *)((void *)this)) + 376); return;
}

void sub_14088fb00(struct class_1462ea990 *a1)
{
    struct s_14088fb00_32 *v1;
    struct s_142080940_0 *v2;

    v1 = (struct s_14088fb00_32 *)a1->vt->vf2(a1);
    if (v1 != NULL) {
        v2 = (struct s_142080940_0 *)sub_144ef4370(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_142080940(v2); return;
        }
    }
    return;
}
