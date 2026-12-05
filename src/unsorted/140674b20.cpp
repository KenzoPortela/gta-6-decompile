#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140674b20.h"
#include "unsorted/14020c490.h"
#include "unsorted/1404ab570.h"
#include "unsorted/143e81260.h"
#include "unsorted/145098940.h"

void sub_140674b20(struct class_14655cec0 *a1)
{
    sub_145098940(((struct class_146186300 *)(a1)));
    sub_140674b50(((struct s_140674b50_0 *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 336))));
    ((struct class_14655cec0 *)(a1))->sub_140674b80(); return;
}

void sub_140674b50(struct s_140674b50_0 *a1)
{
    if (a1->f0x620_8 == 1) {
        sub_145098940(((struct class_146186300 *)(a1)));
    }
    a1->f0x620_8 = 0;
    return;
}

void class_14655cec0::sub_140674b80()
{
    this->f0x800_64 = (uint64_t)sub_143e81260;
    this->f0x808_32 = 0;
    this->f0x80c_16 = 4101;
    this->f0x808_16 = 1;
    return;
}
