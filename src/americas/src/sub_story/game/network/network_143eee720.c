#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eee720.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/network/network_143eee2b0.h"
#include "americas/src/sub_story/game/system/system_143ef1060.h"
#include "americas/src/sub_story/game/system/system_143ef29a0.h"

void sub_143eee720(void *a1, void *a2, uint64_t a3, struct s_143eee720_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_143eee720_32 *v1;
    struct s_143eee720_33 *v2;
    uint32_t v3, v4, v7, v8, v9, v11, v12, v13, v14, v15, v17, v19, v20, v21, v23, v26, v27, v28, v30,
        v32, v33, v37, v39, v40;
    struct s_143eee720_34 *v5;
    struct s_143eee720_35 *v6;
    struct s_143eee720_37 *v10;
    int32_t v16, v18, v22, v24, v25, v29;
    struct s_143eee720_39 *v31;
    uint64_t v34, v36;
    void *v35;
    struct s_143eee720_40 *v38;
    uint32_t local_6c;
    uint32_t local_68;
    uint8_t local_64[36];

    v1 = (struct s_143eee720_32 *)a6;
    *(ptr_u *)&local_64[12] = a1;
    v2 = (struct s_143eee720_33 *)a5;
    *(ptr_u *)&local_64[20] = a2;
    *(uint64_u *)&local_64[28] = a3;
    v3 = v1->f0x4_32 * v1->f0x0_32;
    *(uint32_u *)local_64 = 1;
    *(uint64_u *)&local_64[4] = v2->f0x8_64;
    v4 = v2->f0x4_32 * v2->f0x0_32;
    local_68 = v3;
    if (__builtin_expect(!!(v4 == 0 || local_68 == 0), 0)) {
        return;
    }
    v5 = (struct s_143eee720_34 *)a9;
    v6 = (struct s_143eee720_35 *)a7;
    local_6c = 0;
    do {
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(uint32_u *)(a6 + 4);
            v10 = (struct s_143eee720_37 *)a8;
            v11 = v7 % v9 * v10->f0x4_32;
            v12 = *(uint32_u *)(a5 + 4);
            v13 = local_6c;
            v14 = v13 / v12;
            v15 = v13 % v12;
            v16 = v5->f0x0_32;
            v17 = v6->f0x0_32;
            v18 = v7 / v9 * v10->f0x0_32 - v17;
            v19 = v16 * v14 + (v18 > 0 ? v18 : 0);
            if (v18 > -1) {
                v20 = v19;
                v21 = v14;
            } else {
                v22 = ~v18 / v16;
                v20 = v19 - v17 + (v22 + 1) * v16;
                v21 = (uint32_t)v22 + (uint64_t)v14 + 1;
            }
            v23 = v6->f0x4_32;
            v24 = v5->f0x4_32;
            v25 = v11 - v23;
            v26 = v24 * v15 + (v25 > 0 ? v25 : 0);
            if (v25 > -1) {
                v27 = v26;
                v28 = v15;
            } else {
                v29 = ~v25 / v24;
                v27 = v26 - v23 + (v29 + 1) * v24;
                v28 = (uint32_t)v29 + (uint64_t)v15 + 1;
            }
            if (v20 >= a4->f0x4_32) goto continue_b15;
            v30 = a4->f0x8_32;
            if (v27 >= v30) goto continue_b15;
            if (v21 >= *(uint32_u *)a5) goto continue_b15;
            if (v28 >= v12) goto continue_b15;
            v31 = (struct s_143eee720_39 *)a5;
            v33 = v31->f0xc_32;
            v32 = v31->f0x8_32;
            v34 = v8 * v33 + *(uint64_u *)&local_64[12];
            v35 = (void *)((((v30 * v20 + v27) * v32) << 1) + *(uint64_u *)&local_64[20]);
            v36 = ((v33 * v32 * (v28 + v21 * v12)) << 1) + *(uint64_u *)&local_64[28];
            if (local_6c == 0) {
                sub_143ef10a0(v34, v35, v36, local_64);
            } else {
                sub_143ef29a0(v34, v35, v36, local_64);
            }
        continue_b15:
            v37 = v7 + 1;
            v7 = v37;
            v8 = v8 + 2;
        } while (local_68 != v7);
        v38 = (struct s_143eee720_40 *)a5;
        v39 = v38->f0x4_32 * v38->f0x0_32;
        v40 = local_6c + 1;
        local_6c = v40;
    } while (v40 < v39);
    return;
}
