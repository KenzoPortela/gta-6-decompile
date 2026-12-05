#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408dbbb0.h"
#include "unsorted/140118470.h"
#include "unsorted/14036e7a0.h"
#include "unsorted/1420a9310.h"
#include "unsorted/14404a4b0.h"
#include "unsorted/140115ab0.h"

void sub_1408dbbb0(uint64_t a1, void *a2)
{
    sub_1408dbbc0(a1, ((uint64_t)(a2))); return;
}

void sub_1408dbbc0(uint64_t a1, uint64_t a2)
{
    uint8_t local_448[48];

    ((struct class_14659fc90 *)((struct class_14659fc90 *)local_448))->ctor();
    if (a2 != 0) {
        sub_14404a4b0(a2);
    }
    *(uint64_u *)&local_448[40] = a2;
    ((struct class_14659ef10 *)(local_448))->sub_1420a9310(a1);
    return;
}
