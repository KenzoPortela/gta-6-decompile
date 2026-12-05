#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411479a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140071cf0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/143b57190.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452e25d0.h"

void class_14652c220::vf19(uint32_t a2)
{
    struct s_1450caf90_0 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;
    uint16_t local_60;
    uint64_t local_58;
    uint16_t local_50;
    uint8_t local_48[12];
    uint8_t local_38[32];

    if ((uint8_t)this->vt->vf5(this)   != 0 || (int32_t)this->f0x44_32 < 2) {
        return;
    }
    local_58 = (uint64_t)this;
    local_60 = (uint16_t)sub_1450caf90(((struct s_1400016d0_33 *)(this)), &local_58);
    v1 = (struct s_1450caf90_0 *)local_58;
    *(ptr_u *)local_48 = v1;
    if (v1 != NULL) {
        local_50 = (uint16_t)sub_1450caf90(v1, local_48);
    }
    *(ptr_u *)local_38 = &local_50;
    *(ptr_u *)&local_38[8] = (void *)sub_143b58100;
    *(ptr_u *)&local_38[16] = (void *)sub_143b58170;
    *(uint32_u *)&local_48[8] = a2;
    *(ptr_u *)&local_38[24] = (void *)sub_143b580d0;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_48));
    if (v2 != NULL) {
        sub_1452e2b10(v2, local_50);
    }
    v3 = (struct s_1452e2b10_0 *)local_58;
    if (v3 != NULL) {
        sub_1452e2b10(v3, local_60);
    }
    return;
}
