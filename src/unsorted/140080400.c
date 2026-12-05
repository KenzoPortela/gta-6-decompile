#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140080400.h"
#include "unsorted/140004380.h"
#include "unsorted/140067d10.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14399b660.h"
#include "unsorted/14399b690.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144ef6160.h"

void sub_140080400(struct s_140080400_0 *a1, struct s_140080400_1 *a2)
{
    uint64_t v1, v2, v3;
    uint64_t local_40;
    uint8_t local_38[24];

    if ((int8_t)a2->f0x215_8 > -1) {
        return;
    }
    v1 = sub_144ef3e20(a2);
    if (v1 == 0) {
        return;
    }
    if ((uint8_t)sub_144ef6160(a1->f0x8_64 & 0xfffffffffffffff0) == 0) {
        *(ptr_u *)local_38 = &local_40;
        local_40 = v1;
        *(ptr_u *)&local_38[8] = (void *)sub_14399b690;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        v2 = (uint64_t)sub_140004380;
        v3 = (uint64_t)local_38;
    } else {
        *(ptr_u *)local_38 = &local_40;
        local_40 = v1;
        *(ptr_u *)&local_38[8] = (void *)sub_14399b660;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        v2 = (uint64_t)sub_140004380;
        v3 = (uint64_t)local_38;
    }
    *(uint64_u *)(v3 + 24) = v2;
    sub_1402e5b80(4, v3);
    a2->f0x215_8 = a2->f0x215_8 & 0x7f;
    return;
}
