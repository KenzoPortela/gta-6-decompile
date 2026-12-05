#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b1fe60.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14052faa0.h"
#include "unsorted/1405949b0.h"
#include "unsorted/1406c5220.h"
#include "unsorted/140d1a020.h"
#include "unsorted/1452f3130.h"
#include "unsorted/14530d380.h"

int32_t sub_140b1fe60(struct s_140b1fe60_0 *a1, struct s_14052fd40_0 *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[160];

    if ((uint8_t)sub_14530d6f0(a1) == 0) {
        v1 = 0;
    } else {
        sub_1452f3130(a2);
        ((struct class_1461ad180 *)((struct class_1461ad180 *)local_c8))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a3, a4);
        ((struct class_1461ad010 *)((struct class_1461ad010 *)local_e8))->ctor();
        v2 = sub_1406c5270(a1, ((uint64_t)(local_c8)), ((uint64_t)(local_e8)));
        v1 = v2;
        if ((uint8_t)v2 != 0) {
            ((struct class_14658ff50 *)((struct class_14658ff50 *)local_d8))->ctor(*(uint64_u *)&local_e8[8]);
            sub_14052fcd0(a2, ((struct s_14052fd10_1 *)(local_d8)));
            class_1461ac380__dtor((struct class_1461ac380 *)local_d8);
        }
    }
    return v1;
}

struct class_1461ad180 *class_1461ad180::ctor(uint32_t a2, uint64_t a3, uint32_t a4)
{
    ((struct class_1461ad100 *)((struct class_1461ad100 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1461ad180_vtbl *)((void *)&g_1461ad180));
    return this;
}
