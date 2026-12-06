#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140437110.h"
#include "unsorted/140004380.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14049da60.h"
#include "unsorted/1409eaa50.h"
#include "unsorted/142becf40.h"
#include "unsorted/14501d380.h"
#include "unsorted/145218c30.h"

void class_1462e6510::class_14633e180__vf79_off1(uint64_t x1)
{
    uint64_t local_30;
    uint8_t local_28[32];

    if ((uint8_t)sub_1409eaa50(this) != 0) {
        sub_14049da60(this); return;
    }
    this->f0x37_8 = this->f0x37_8 | 1;
    sub_145218c30(((struct s_1400016d0_33 *)(this)));
    if ((uint8_t)sub_14501d380(this->f0x9c_32) == 0) {
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_142bed3e0;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        local_30 = (uint64_t)this;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    }
    return;
}
