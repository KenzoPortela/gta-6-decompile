#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411fc950.h"
#include "unsorted/140118470.h"
#include "unsorted/14036e7a0.h"
#include "unsorted/140fe4680.h"
#include "unsorted/14231a3b0.h"

void sub_1411fc950(void *a1, void *a2)
{
    sub_1411fc960(a1, a2); return;
}

void sub_1411fc960(void *a1, void *a2)
{
    uint8_t local_450[48];

    ((struct class_14659fc90 *)((struct class_14659fc90 *)local_450))->ctor();
    sub_14231ca80(a2);
    *(ptr_u *)&local_450[40] = a2;
    sub_140fe4680(((struct class_146307100 *)(local_450)), a1);
    return;
}
