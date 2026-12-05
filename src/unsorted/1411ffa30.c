#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411ffa30.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/142a2c580.h"
#include "unsorted/145359c80.h"

void sub_1411ffa30(void *a1, uint8_t a2)
{
    uint8_t local_29;
    uint64_t local_28;
    uint8_t local_20[32];

    local_29 = a2;
    local_28 = (uint64_t)&local_29;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_142a2e4e0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_145359c80(a1, local_20);
    return;
}
