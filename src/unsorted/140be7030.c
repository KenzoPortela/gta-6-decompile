#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140be7030.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1401f73c0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/143884d80.h"
#include "unsorted/143956640.h"
#include "unsorted/144db7a10.h"

void sub_140be7030(struct s_140be7030_0 *a1)
{
    uint64_t v1;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = sub_144db7a10(a1->f0x9c_32);
    if ((uint8_t)sub_143956640(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 368), v1) == 0) {
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_143884d80;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        local_30 = (uint64_t)a1;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_28);
    }
    return;
}
