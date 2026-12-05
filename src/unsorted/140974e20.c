#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140974e20.h"
#include "unsorted/140004380.h"
#include "unsorted/140087040.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140974e70.h"
#include "unsorted/1422f47d0.h"

void sub_140974e20(struct s_140974e70_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a3;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1422f5950;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_140974e70(a1, a2, local_20, a4, 1);
    return;
}
