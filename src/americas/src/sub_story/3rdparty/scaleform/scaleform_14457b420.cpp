#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457b420.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457b2b0.h"

uint64_t class_146633480::vf7(void *a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;
    uint32_t local_4c;
    uint8_t local_48[48];

    v1 = *(ptr_u *)a2;
    v2 = (void *)VCALL(v1, 37)(v1);
    v3 = (void *)VCALL(v2, 18)(v2);
    *(ptr_u *)local_48 = v3;
    *(uint64_u *)&local_48[8] = 0;
    *(uint64_u *)&local_48[16] = a3;
    *(uint32_u *)&local_48[24] = 0;
    *(uint128_u *)&local_48[32] = 0;
    VCALL(v3, 1)(v3, local_48);
    v4 = *(ptr_u *)local_48;
    v5 = (void *)VCALL(v4, 2)(v4, local_48, this->f0x14_32);
    if (this->f0x18_64 != 0) {
        v6 = *(ptr_u *)local_48;
        VCALL(v6, 5)(v6, &local_4c, local_48, this->f0x10_32);
        v5 = (void *)this->f0x18_64;
        *(uint32_u *)v5 = local_4c;
    }
    return (uint64_t)v5;
}
