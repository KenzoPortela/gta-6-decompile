#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457a8d0.h"
#include "americas/src/sub_story/game/audio/audio_14225be70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457a6e0.h"

uint64_t class_146633390::vf7(void *a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v18, *v22, *v24;
    struct s_14457a8d0_32 *v4;
    int32_t v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v25;
    uint32_t v13, v15, v17, v20, v21, v23, v26;
    uint64_t v19;
    uint8_t local_70[48];
    uint8_t local_40[8];

    v1 = *(ptr_u *)a2;
    v2 = (void *)VCALL(v1, 37)(v1);
    v3 = (void *)VCALL(v2, 18)(v2);
    *(ptr_u *)local_70 = v3;
    *(uint64_u *)&local_70[8] = 0;
    *(uint64_u *)&local_70[16] = a3;
    *(uint32_u *)&local_70[24] = 0;
    *(uint128_u *)&local_70[32] = 0;
    VCALL(v3, 1)(v3, local_70);
    v4 = (struct s_14457a8d0_32 *)this->f0x8_64;
    VCALL(v4, 5)(v4, local_40);
    v5 = this->f0x1c_32;
    v6 = *(uint32_u *)&local_40[4];
    v7 = this->f0x14_32;
    v8 = this->f0x18_32;
    v9 = *(uint32_u *)local_40;
    v10 = this->f0x10_32;
    if (((v9 >= v10) & (v6 >= v7) & ((v5 | v8) > -1)) != 1) {
        return (uint32_t)v10;
    }
    v11 = v9 < v8 ? v9 : v8;
    v12 = ~(v7 >> 31) & v7;
    v14 = v6 < v5 ? v6 : v5;
    v13 = this->f0x20_32;
    v15 = *(uint8_t *)(this->f0x8_64 + 80) != 0 ? v13 : v13 | 0xff000000;
    if (v12 >= v14) {
        return (uint32_t)v10;
    }
    v16 = ~(v10 >> 31) & v10;
    if (v16 >= v11) {
        v17 = v12;
        for (;;) {
            v18 = *(ptr_u *)local_70;
            v19 = VCALL(v18, 2)(v18, local_70, v17);
            v20 = v17 + 1;
            if ((uint32_t)v14 == v20) {
                return v19;
            }
            v17 = v20;
        }
    }
    v21 = v12;
    do {
        v22 = *(ptr_u *)local_70;
        VCALL(v22, 2)(v22, local_70, v21);
        v23 = v16;
        do {
            v24 = *(ptr_u *)local_70;
            v19 = VCALL(v24, 3)(v24, local_70, v23, v15);
            v25 = v23 + 1;
            v23 = v25;
        } while ((int32_t)v23 < v11);
        v26 = v21 + 1;
        v21 = v26;
    } while (v21 != (uint32_t)v14);
    return v19;
}
