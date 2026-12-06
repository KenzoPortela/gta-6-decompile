#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b1fd70.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14052faa0.h"
#include "unsorted/140b1fe60.h"

void sub_140b1fd70(void *a1, struct class_14658ff50 *a2, uint64_t a3)
{
    uint64_t local_30;

    ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_30))->ctor();
    local_30 = (uint64_t)&g_14658ff50;
    sub_140b1fe60(a2, &local_30, a3, 2);
    sub_14052fcd0(a1 + 16, &local_30);
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_30))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)a2))->dtor();
    return;
}
