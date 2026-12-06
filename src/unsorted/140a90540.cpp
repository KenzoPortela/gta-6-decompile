#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a90540.h"
#include "unsorted/140204a00.h"
#include "unsorted/141fc53a0.h"
#include "unsorted/1420acf80.h"
#include "unsorted/143b42770.h"

void sub_140a90540(void *a1, struct class_14652a450 *a2)
{
    sub_140a90550(a1, a2); return;
}

void sub_140a90550(void *a1, struct class_14652a450 *a2)
{
    uint8_t local_448[48];

    ((struct class_14659fa50 *)((struct class_14659fa50 *)local_448))->ctor();
    if (a2 != NULL) {
        ((struct class_14652a450 *)(a2))->sub_143b451d0();
    }
    *(ptr_u *)&local_448[40] = a2;
    sub_141fc53a0(((struct class_146307100 *)(local_448)), a1);
    return;
}
