#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eee2b0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/system/system_143ef1060.h"
#include "americas/src/sub_story/game/system/system_143ef29a0.h"

void sub_143eee2b0(void *a1, void *a2, uint64_t a3, struct s_143eee2b0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_143eee2b0_32 *v1;
    struct s_143eee2b0_33 *v2;
    uint32_t v3, v5, v6, v7, v8, v9, v11, v12, v13, v16, v17, v20, v21, v22, v30, v31, v32, v33, v34,
        v38, v39;
    struct s_143eee2b0_34 *v4;
    struct s_143eee2b0_36 *v10;
    int32_t v14, v15, v18, v19, v23, v24, v25, v26, v27, v28, v29;
    uint64_t v35, v37;
    void *v36;
    uint32_t local_68;
    uint8_t local_64[36];

    v1 = (struct s_143eee2b0_32 *)a5;
    *(uint64_u *)&local_64[28] = a3;
    *(ptr_u *)&local_64[20] = a2;
    *(ptr_u *)&local_64[12] = a1;
    if (v1->f0x0_32 == 0) {
        return;
    }
    v2 = (struct s_143eee2b0_33 *)a6;
    v3 = v2->f0x4_32 * v2->f0x0_32;
    local_68 = v3;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_143eee2b0_34 *)a7;
    v5 = a4->f0x8_32 * a4->f0x4_32 * a4->f0xc_32;
    v6 = 0;
    do {
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(uint32_u *)(a6 + 4);
            v10 = (struct s_143eee2b0_36 *)a8;
            v11 = v4->f0x0_32;
            v12 = v4->f0x4_32;
            v13 = v7 % v9 * v10->f0x4_32;
            v14 = v13 - v12;
            v15 = v12 - v13;
            v16 = v1->f0x4_32;
            v17 = v7 / v9 * v10->f0x0_32;
            v18 = v17 - v11;
            v19 = v11 - v17;
            v20 = a4->f0x8_32;
            v21 = ((~(v19 >> 31) & v19) + v6) * v16 + (~(v15 >> 31) & v15);
            v22 = ((~(v18 >> 31) & v18) + v6) * v20 + (~(v14 >> 31) & v14);
            v23 = v20 - v22 % v20;
            v24 = v20 * a4->f0x4_32 - v22;
            v25 = v24 >= v23 ? v23 : v24;
            v26 = v1->f0x0_32 * v16 - v21;
            v27 = v25 < v26 ? v25 : v26;
            v28 = v16 - v21 % v16;
            v29 = v27 < v28 ? v27 : v28;
            if (v29 < 1) goto continue_b8;
            *(uint32_u *)local_64 = 1;
            v30 = a4->f0xc_32 * v29;
            *(uint32_u *)&local_64[4] = v5 < v30 ? v5 : v30;
            v31 = v1->f0xc_32;
            v32 = v1->f0x8_32;
            v33 = v31 * v32;
            v34 = v29 * v33;
            v35 = v31 * v8 + *(uint64_u *)&local_64[12];
            *(uint32_u *)&local_64[8] = v31 < v34 ? v31 : v34;
            v36 = (void *)(((v22 * v32) << 1) + *(uint64_u *)&local_64[20]);
            v37 = ((v21 * v33) << 1) + *(uint64_u *)&local_64[28];
            if (v6 == 0) {
                sub_143ef10a0(v35, v36, v37, local_64);
            } else {
                sub_143ef29a0(v35, v36, v37, local_64);
            }
        continue_b8:
            v38 = v7 + 1;
            v7 = v38;
            v8 = v8 + 2;
        } while (local_68 != v7);
        v39 = v6 + 1;
        v6 = v39;
    } while (v6 < v1->f0x0_32);
    return;
}
