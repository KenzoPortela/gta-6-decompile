#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457b630.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457b4c0.h"

uint64_t class_1466334d0::vf7(void *a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v7, *v9, *v10;
    uint64_t v4;
    int32_t v5, v11;
    uint32_t v6, v8;
    uint32_t local_64;
    uint8_t local_60[48];

    v1 = *(ptr_u *)a2;
    v2 = (void *)VCALL(v1, 37)(v1);
    v3 = (void *)VCALL(v2, 18)(v2);
    *(ptr_u *)local_60 = v3;
    *(uint64_u *)&local_60[8] = 0;
    *(uint64_u *)&local_60[16] = a3;
    *(uint32_u *)&local_60[24] = 0;
    *(uint128_u *)&local_60[32] = 0;
    v4 = VCALL(v3, 1)(v3, local_60);
    v5 = this->f0x14_32;
    if (v5 >= (int32_t)this->f0x1c_32) {
        return v4;
    }
    v6 = v5;
    do {
        v7 = *(ptr_u *)local_60;
        v4 = VCALL(v7, 2)(v7, local_60, v6);
        v8 = this->f0x10_32;
        for (;;) {
            if ((int32_t)v8 >= (int32_t)this->f0x18_32) break;
            v9 = *(ptr_u *)local_60;
            v10 = (void *)this->f0x20_64;
            VCALL(v9, 5)(v9, &local_64, local_60, v8);
            v4 = VCALL(v10, 3)(v10, local_64);
            v8 = v8 + 1;
        }
        v11 = v6 + 1;
        v6 = v11;
    } while ((int32_t)v6 < (int32_t)this->f0x1c_32);
    return v4;
}
