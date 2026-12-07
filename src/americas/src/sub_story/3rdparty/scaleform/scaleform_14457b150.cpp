#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457b150.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457aff0.h"

uint64_t class_146633430::vf7(void *a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v4, *v12, *v15;
    uint32_t v5, v13, v16, v17, v19;
    struct s_14457b150_32 *v6;
    int32_t v7, v9, v10, v11, v18;
    uint64_t v8, v14;
    uint8_t local_84[8];
    uint8_t local_7c[12];
    uint8_t local_70[48];

    v1 = *(ptr_u *)a2;
    v2 = (void *)VCALL(v1, 37)(v1);
    v3 = (void *)VCALL(v2, 18)(v2);
    *(ptr_u *)local_70 = v3;
    *(uint64_u *)&local_70[8] = 0;
    *(uint64_u *)&local_70[16] = a3;
    *(uint32_u *)&local_70[24] = 0;
    *(uint128_u *)&local_70[32] = 0;
    VCALL(v3, 1)(v3, local_70);
    v4 = (void *)this->f0x8_64;
    VCALL(v4, 5)(v4, local_84);
    v5 = *(uint32_u *)&local_84[4];
    if (v5 == 0) {
        v6 = (struct s_14457b150_32 *)this->f0x20_64;
        if (v6 == NULL) {
            return (uint64_t)v6;
        }
    } else {
        v7 = *(uint32_u *)local_84;
        *(uint64_u *)&local_7c[4] = 0;
        v8 = 0;
        v9 = v5;
        v10 = 0;
        v11 = 0;
        do {
            v12 = *(ptr_u *)local_70;
            VCALL(v12, 2)(v12, local_70, (uint32_t)v8);
            v13 = v8 + 1;
            if (*(uint32_u *)local_84 == 0) goto continue_b10;
            v14 = 0;
            do {
                v15 = *(ptr_u *)local_70;
                VCALL(v15, 5)(v15, local_7c, local_70, (uint32_t)v14);
                v16 = this->f0x10_32 & *(uint32_u *)local_7c;
                v17 = this->f0x14_32;
                if (this->f0x18_8 != 1) {
                    if (v16 == v17) goto continue_b9;
                } else if (v16 != v17) goto continue_b9;
                v18 = v14 + 1;
                *(uint64_u *)&local_7c[4] = ((uint64_t)(uint32_t)v18 & 0xffffffffffffff00) | 1;
                v7 = v7 >= (int32_t)v14 ? (uint32_t)v14 : (uint32_t)v7;
                v9 = v9 >= (int32_t)v8 ? (uint32_t)v8 : (uint32_t)v9;
                v10 = v18 > v10 ? v18 : v10;
                v11 = (int32_t)v13 > v11 ? v13 : (uint32_t)v11;
            continue_b9:
                v19 = (uint32_t)v14 + 1;
                v14 = v19;
            } while (v19 < *(uint32_u *)local_84);
        continue_b10:
            v8 = v13;
        } while (v13 < *(uint32_u *)&local_84[4]);
        v6 = (struct s_14457b150_32 *)this->f0x20_64;
        if (v6 == NULL) {
            return (uint64_t)v6;
        }
        if ((*(uint8_t *)&local_7c[4] & 1) != 0) {
            v6->f0x0_32 = v7;
            v6->f0x4_32 = v9;
            v6->f0x8_32 = v10;
            v6->f0xc_32 = v11;
            return (uint64_t)v6;
        }
    }
    *(uint128_u *)v6 = 0;
    return (uint64_t)v6;
}
