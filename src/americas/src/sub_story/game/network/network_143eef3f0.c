#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eef3f0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/system/system_143ef29a0.h"
#include "americas/src/sub_story/game/network/network_1455c8650.h"

void sub_143eef3f0(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_143eef3f0_32 *v1;
    struct s_143eef3f0_33 *v2;
    uint32_t v3, v4, v7, v8, v9, v10, v12, v13, v14, v15, v17, v19, v20, v21, v23, v26, v27, v28, v31,
        v33, v34, v38, v40;
    struct s_143eef3f0_34 *v5;
    struct s_143eef3f0_35 *v6;
    struct s_143eef3f0_37 *v11;
    int32_t v16, v18, v22, v24, v25, v29;
    struct s_143eef3f0_39 *v30;
    struct s_143eef3f0_40 *v32;
    uint64_t v35, v37;
    void *v36;
    struct s_143eef3f0_41 *v39;
    uint32_t local_70;
    uint8_t local_6c[44];

    v1 = (struct s_143eef3f0_32 *)a7;
    *(ptr_u *)&local_6c[20] = a1;
    v2 = (struct s_143eef3f0_33 *)a6;
    *(ptr_u *)&local_6c[12] = a2;
    *(uint64_u *)&local_6c[36] = a4;
    *(ptr_u *)&local_6c[28] = a3;
    v3 = v1->f0x4_32 * v1->f0x0_32;
    *(uint32_u *)local_6c = 1;
    *(uint64_u *)&local_6c[4] = v2->f0x8_64;
    v4 = v2->f0x4_32 * v2->f0x0_32;
    local_70 = v3;
    if (__builtin_expect(!!(v4 == 0 || local_70 == 0), 0)) {
        return;
    }
    v5 = (struct s_143eef3f0_34 *)a10;
    v6 = (struct s_143eef3f0_35 *)a8;
    v7 = 0;
    do {
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(uint32_u *)(a7 + 4);
            v11 = (struct s_143eef3f0_37 *)a9;
            v12 = v8 % v10 * v11->f0x4_32;
            v13 = *(uint32_u *)(a6 + 4);
            v14 = v7 / v13;
            v15 = v7 % v13;
            v16 = v5->f0x0_32;
            v17 = v6->f0x0_32;
            v18 = v8 / v10 * v11->f0x0_32 - v17;
            v19 = v16 * v14 + (v18 > 0 ? v18 : 0);
            if (v18 > -1) {
                v20 = v19;
                v21 = v14;
            } else {
                v22 = ~v18 / v16;
                v21 = (uint32_t)v22 + (uint64_t)v14 + 1;
                v20 = v19 - v17 + (v22 + 1) * v16;
            }
            v23 = v6->f0x4_32;
            v24 = v5->f0x4_32;
            v25 = v12 - v23;
            v26 = v24 * v15 + (v25 > 0 ? v25 : 0);
            if (v25 > -1) {
                v27 = v26;
                v28 = v15;
            } else {
                v29 = ~v25 / v24;
                v27 = v26 - v23 + (v29 + 1) * v24;
                v28 = (uint32_t)v29 + (uint64_t)v15 + 1;
            }
            v30 = (struct s_143eef3f0_39 *)a5;
            if (v20 >= v30->f0x4_32) goto continue_b15;
            v31 = v30->f0x8_32;
            if (v27 >= v31) goto continue_b15;
            v32 = (struct s_143eef3f0_40 *)a6;
            if (v21 >= v32->f0x0_32) goto continue_b15;
            if (v28 >= v13) goto continue_b15;
            v34 = v32->f0xc_32;
            v33 = v32->f0x8_32;
            v35 = v9 * v34 + *(uint64_u *)&local_6c[20];
            v36 = (void *)((((v31 * v20 + v27) * v33) << 1) + *(uint64_u *)&local_6c[28]);
            v37 = ((v34 * v33 * (v28 + v21 * v13)) << 1) + *(uint64_u *)&local_6c[36];
            if (v7 == 0) {
                sub_1455c8650(v35, *(uint64_u *)&local_6c[12], v36, v37, local_6c);
            } else {
                sub_143ef29a0(v35, v36, v37, local_6c);
            }
        continue_b15:
            v38 = v8 + 1;
            v8 = v38;
            v9 = v9 + 2;
        } while (local_70 != v8);
        v39 = (struct s_143eef3f0_41 *)a6;
        v40 = v7 + 1;
        v7 = v40;
    } while (v7 < v39->f0x4_32 * v39->f0x0_32);
    return;
}
