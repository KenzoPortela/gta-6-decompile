#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457b860.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457b6f0.h"

int32_t class_146633520::vf7(void *a2, struct s_14457b860_2 *a3)
{
    void *v1, *v2, *v3, *v9, *v15, *v17, *v20;
    int32_t v4, v5, v6, v7, v10, v11, v14, v22, v23, v24;
    uint32_t v8, v12, v16;
    struct s_14457b860_32 *v13;
    uint64_t v18, v19, v21;
    uint32_t local_6c;
    uint8_t local_68[48];

    v1 = *(ptr_u *)a2;
    v2 = (void *)VCALL(v1, 37)(v1);
    v3 = (void *)VCALL(v2, 18)(v2);
    *(ptr_u *)local_68 = v3;
    *(uint64_u *)&local_68[8] = 0;
    *(ptr_u *)&local_68[16] = a3;
    *(uint32_u *)&local_68[24] = 0;
    *(uint128_u *)&local_68[32] = 0;
    VCALL(v3, 1)(v3, local_68);
    v4 = this->f0x14_32;
    v5 = this->f0x1c_32;
    v6 = ~(v4 >> 31) & v4;
    v7 = *(uint32_u *)(a3->f0x10_64 + 4);
    if (v6 >= (v7 < v5 ? v7 : v5)) {
        return v7;
    }
    v8 = v6;
    do {
        v9 = *(ptr_u *)local_68;
        VCALL(v9, 2)(v9, local_68, v8);
        v10 = this->f0x10_32;
        v11 = this->f0x18_32;
        v12 = ~(v10 >> 31) & v10;
        for (;;) {
            v13 = (struct s_14457b860_32 *)a3->f0x10_64;
            v14 = v13->f0x0_32;
            if ((int32_t)v12 >= (v14 < v11 ? v14 : v11)) break;
            v15 = *(ptr_u *)local_68;
            VCALL(v15, 5)(v15, &local_6c, local_68, v12);
            v16 = local_6c;
            v17 = (void *)this->f0x20_64;
            v18 = (uint64_t)v17 + ((uint64_t)(uint8_t)v16 << 2) + 2048;
            *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
            v19 = (uint64_t)v17 + ((v16 >> 6) & 0x3fc) + 1024;
            *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
            v20 = ((char *)(v17)) + ((uint64_t)((v16 >> 16) & 0xff) << 2);
            *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
            v21 = (uint64_t)v17 + ((uint64_t)(v16 >> 24) << 2) + 3072;
            *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
            v11 = this->f0x18_32;
            v12 = v12 + 1;
        }
        v22 = this->f0x1c_32;
        v23 = v13->f0x4_32;
        v24 = v8 + 1;
        v8 = v24;
    } while ((int32_t)v8 < (v23 < v22 ? v23 : v22));
    return v23;
}
