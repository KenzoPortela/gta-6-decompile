#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14081b270.h"
#include "unsorted/140004380.h"
#include "unsorted/1405db2b0.h"
#include "unsorted/140810f10.h"
#include "unsorted/141c1ace0.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/14222d0a0.h"
#include "unsorted/142236690.h"
#include "unsorted/142237d50.h"
#include "unsorted/142257300.h"

void sub_14081b270(struct s_140813660_0 *a1)
{
    uint8_t local_29[1];
    uint8_t local_28[32];

    *(ptr_u *)&g_1471273c8 = a1;
    sub_1421b7a40();
    sub_14222d390(2);
    if ((uint8_t)sub_141c1ace0() == 0) {
        sub_142258cc0();
        sub_142257e00();
        *(ptr_u *)local_28 = local_29;
        *(ptr_u *)&local_28[8] = (void *)sub_1421b8940;
        *(ptr_u *)&local_28[16] = (void *)sub_140004380;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_142237ba0(local_28);
        sub_142258c70();
        sub_142258d70();
    }
    sub_142237d50();
    sub_1421b8960();
    sub_140813660(a1, 3);
    return;
}
