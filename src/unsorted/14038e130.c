#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14038e130.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/144390ee0.h"
#include "unsorted/1450b0d70.h"

void sub_14038e130(uint64_t a1, uint32_t a2, uint64_t a3)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1443910e0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1450b1260(a2, a3, local_20);
    return;
}
