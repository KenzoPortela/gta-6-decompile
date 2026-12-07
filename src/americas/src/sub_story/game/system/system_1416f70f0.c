#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1416f70f0.h"
#include "americas/src/sub_story/game/system/system_1403441f0.h"
#include "americas/src/sub_story/game/task/ai_140bccab0.h"
#include "americas/src/sub_story/game/system/system_1416f7250.h"
#include "americas/src/sub_story/game/system/system_1416f7280.h"

void sub_1416f70f0(uint64_t a1, uint64_t a2, struct s_1416f7100_2 *a3, void *a4)
{
    sub_1416f7100(a1, a2, a3, a4); return;
}

void sub_1416f7100(uint64_t a1, uint64_t a2, struct s_1416f7100_2 *a3, void *a4)
{
    v256_t v1, v2;
    uint64_t v3, v5, v12, v13, v16, v19, v20, v22, v23;
    uint8_t v4, v6, v8, v9, v10, v11, v15, v25;
    uint16_t v7, v18;
    void *v14, *v24;
    uint32_t v17, v21, v26, v27;
    uint8_t local_90[24];
    uint8_t local_78[56];

    v1 = *(v256_u *)a4;
    v2 = *(v256_u *)(a4 + 24);
    *(uint64_u *)&local_90[16] = a2;
    *(uint64_u *)&local_90[8] = a1;
    *(v256_u *)&local_78[24] = v2;
    *(v256_u *)local_78 = v1;
    XGCreateTextureComputer(local_78, local_90,   &v3);
    v4 = a3->f0x7_8;
    v5 = (v3 & 0xffffffffffffff00) | v4;
    v6 = (uint8_t)(v5 - 70) < 15;
    v7 = a3->f0x4_16;
    v8 = (uint8_t)(v5 - 94) < 6;
    v9 = a3->f0x6_8;
    v10 = v9;
    v11 = (uint8_t)(v4 - 121) < 4;
    if (((v9 != 3) & (v7 == 0)) != 0) {
        v12 = (__clobbered_rdx & 0xffffffffffffff00) | v6;
        v13 = (__clobbered_r8 & 0xffffffffffffff00) | v8;
        v14 = *(ptr_u *)local_90;
        VCALL(v14, 1)(v14, v12, v13);
        return;
    }
    v15 = v6 | v8 | v11;
    v12 = (__clobbered_rdx & 0xffffffffffffff00) | a3->f0xa_8;
    v16 = 0;
    v17 = 0;
    v18 = v7;
    for (;;) {
        if ((uint8_t)v12 == 0) {
            v12 = 0;
            v13 = 0;
        } else {
            v19 = 0;
            do {
                v20 = v16 + (uint32_t)v19;
                v21 = shl32((uint32_t)sub_1416f7250(a3->f0x0_16, a3->f0x7_8, v19), (uint8_t)(v15 << 1));
                v22 = sub_1416f7280(a3, (uint8_t)v19);
                v23 = sub_140bccab0(a3, (uint32_t)v19, v17);
                v24 = *(ptr_u *)local_90;
                VCALL(v24, 8)(v24, *(uint64_u *)&local_90[8], 0, (uint32_t)v20, (uint32_t)v23 + *(uint64_u *)&local_90[16], v21, (uint32_t)v22);
                v25 = a3->f0xa_8;
                v26 = (uint32_t)v19 + 1;
                v19 = v26;
            } while (v26 < v25);
            v10 = a3->f0x6_8;
            v18 = a3->f0x4_16;
            v12 = v25;
            v16 = (uint32_t)(v20 + 1);
            v13 = v26;
        }
        if (v10 == 3) break;
        v27 = v17 + 1;
        if (v27 >= v18) {
            v13 = v18;
            break;
        }
        v17 = v27;
    }
    v14 = *(ptr_u *)local_90;
    VCALL(v14, 1)(v14, v12, v13);
    return;
}
