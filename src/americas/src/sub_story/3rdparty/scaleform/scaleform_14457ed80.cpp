#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457ed80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457ebd0.h"

uint64_t class_146633850::vf7(void *a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v7, *v9, *v10, *v11, *v13;
    int32_t v4, v14;
    uint32_t v5, v6, v8;
    uint64_t v12;
    uint8_t local_60[48];

    v1 = *(ptr_u *)a2;
    v2 = (void *)VCALL(v1, 37)(v1);
    v3 = (void *)VCALL(v2, 18)(v2);
    *(ptr_u *)local_60 = v3;
    *(uint64_u *)&local_60[8] = 0;
    *(uint64_u *)&local_60[16] = a3;
    *(uint32_u *)&local_60[24] = 0;
    *(uint128_u *)&local_60[32] = 0;
    VCALL(v3, 1)(v3, local_60);
    v4 = this->f0x14_32;
    v5 = v4;
    v6 = 0;
    while ((int32_t)v5 < (int32_t)this->f0x1c_32) {
        v7 = *(ptr_u *)local_60;
        VCALL(v7, 2)(v7, local_60, v5);
        v8 = this->f0x10_32;
        for (;;) {
            if ((int32_t)v8 >= (int32_t)this->f0x18_32) break;
            v9 = (void *)this->f0x20_64;
            if (VCALL(v9, 1)(v9)   > v6) goto continue_14457ee13;
            v10 = (void *)this->f0x28_64;
            if (v10 == NULL) {
                return (uint64_t)v10;
            }
            *(uint8_t *)v10 = 0;
            return (uint64_t)v10;
        continue_14457ee13:
            v11 = (void *)this->f0x20_64;
            v12 = VCALL(v11, 2)(v11);
            v13 = *(ptr_u *)local_60;
            VCALL(v13, 3)(v13, local_60, v8, (uint32_t)v12);
            v8 = v8 + 1;
            v6 = v6 + 1;
        }
        v14 = v5 + 1;
        v5 = v14;
    }
    v10 = (void *)this->f0x28_64;
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        return (uint64_t)v10;
    }
    *(uint8_t *)v10 = 1;
    return (uint64_t)v10;
}
