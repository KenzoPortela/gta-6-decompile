#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eeef50.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/system/system_143ef29a0.h"
#include "americas/src/sub_story/game/network/network_1455c8650.h"

void sub_143eeef50(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_143eeef50_32 *v1;
    struct s_143eeef50_33 *v2;
    uint32_t v3, v6, v7, v8, v9, v10, v12, v13, v14, v17, v18, v21, v22, v23, v31, v32, v33, v34, v35,
        v39, v40;
    struct s_143eeef50_34 *v4;
    struct s_143eeef50_35 *v5;
    struct s_143eeef50_37 *v11;
    int32_t v15, v16, v19, v20, v24, v25, v26, v27, v28, v29, v30;
    uint64_t v36, v37;
    void *v38;
    uint32_t local_70;
    uint8_t local_6c[44];

    v1 = (struct s_143eeef50_32 *)a6;
    *(uint64_u *)&local_6c[36] = a4;
    *(ptr_u *)&local_6c[28] = a3;
    *(ptr_u *)&local_6c[12] = a2;
    *(ptr_u *)&local_6c[20] = a1;
    if (v1->f0x0_32 == 0) {
        return;
    }
    v2 = (struct s_143eeef50_33 *)a7;
    v3 = v2->f0x4_32 * v2->f0x0_32;
    local_70 = v3;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_143eeef50_34 *)a5;
    v5 = (struct s_143eeef50_35 *)a8;
    v6 = v4->f0x8_32 * v4->f0x4_32 * v4->f0xc_32;
    v7 = 0;
    do {
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(uint32_u *)(a7 + 4);
            v11 = (struct s_143eeef50_37 *)a9;
            v12 = v5->f0x0_32;
            v13 = v5->f0x4_32;
            v14 = v8 % v10 * v11->f0x4_32;
            v15 = v14 - v13;
            v16 = v13 - v14;
            v17 = v1->f0x4_32;
            v18 = v8 / v10 * v11->f0x0_32;
            v19 = v18 - v12;
            v20 = v12 - v18;
            v21 = v4->f0x8_32;
            v22 = ((~(v20 >> 31) & v20) + v7) * v17 + (~(v16 >> 31) & v16);
            v23 = ((~(v19 >> 31) & v19) + v7) * v21 + (~(v15 >> 31) & v15);
            v24 = v21 - v23 % v21;
            v25 = v21 * v4->f0x4_32 - v23;
            v26 = v25 >= v24 ? v24 : v25;
            v27 = v1->f0x0_32 * v17 - v22;
            v28 = v26 < v27 ? v26 : v27;
            v29 = v17 - v22 % v17;
            v30 = v28 < v29 ? v28 : v29;
            if (v30 < 1) goto continue_b8;
            *(uint32_u *)local_6c = 1;
            v31 = v4->f0xc_32 * v30;
            *(uint32_u *)&local_6c[4] = v6 < v31 ? v6 : v31;
            v32 = v1->f0xc_32;
            v33 = v1->f0x8_32;
            v34 = v32 * v33;
            v35 = v30 * v34;
            v36 = v32 * v9 + *(uint64_u *)&local_6c[20];
            *(uint32_u *)&local_6c[8] = v32 < v35 ? v32 : v35;
            v37 = ((v22 * v34) << 1) + *(uint64_u *)&local_6c[36];
            v38 = (void *)(((v23 * v33) << 1) + *(uint64_u *)&local_6c[28]);
            if (v7 == 0) {
                sub_1455c8650(v36, *(uint64_u *)&local_6c[12], v38, v37, local_6c);
            } else {
                sub_143ef29a0(v36, v38, v37, local_6c);
            }
        continue_b8:
            v39 = v8 + 1;
            v8 = v39;
            v9 = v9 + 2;
        } while (local_70 != v8);
        v40 = v7 + 1;
        v7 = v40;
    } while (v7 < v1->f0x0_32);
    return;
}
