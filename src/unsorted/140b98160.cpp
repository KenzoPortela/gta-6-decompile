#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b98160.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14010ab40.h"
#include "unsorted/1407f2800.h"
#include "unsorted/140938340.h"
#include "unsorted/140938400.h"
#include "unsorted/140b981f0.h"
#include "unsorted/140b98230.h"
#include "unsorted/140b98260.h"
#include "unsorted/144d9dab0.h"

struct class_1465e2ef0 *sub_140b98160(struct s_140b98260_0 *a1, uint32_t a2, struct s_140004b40_0 *a3)
{
    struct class_1465e2ef0 *v1;
    uint8_t local_30[12];

    v1 = (struct class_1465e2ef0 *)sub_1407f2880(208);
    if (v1 != NULL) {
        *(ptr_u *)local_30 = a1;
        *(uint32_u *)&local_30[8] = a2;
        ((struct class_1465e2ef0 *)(v1))->ctor(((struct s_14001b020_1 *)(local_30)));
    }
    if (a3 != NULL) {
        sub_140004b40(a3);
        sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
        sub_144d9dab0(a3);
    } else {
        sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
    }
    return v1;
}

struct class_1465e2ef0 *class_1465e2ef0::ctor(struct s_14001b020_1 *a2)
{
    ((struct class_1465e2b80 *)((struct class_1465e2b80 *)this))->ctor_2(a2);
    this->vt = ((struct class_1465e2ef0_vtbl *)((void *)&g_1465e2ef0));
    return this;
}
