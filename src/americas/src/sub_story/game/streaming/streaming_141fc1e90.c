#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc1e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"

int32_t sub_141fc1e90(struct s_141fc1e90_0 *a1, void *a2)
{
    struct s_14522cfc0_0 *v1;
    uint64_t v2, v3, v4, v5, v11, v12, v18, v19, v24, v25;
    struct s_141fc1e90_32 *v6;
    uint32_t v7, v10, v13, v14, v17, v20, v23;
    void *v8, *v9, *v15, *v16, *v21, *v22;
    uint8_t local_c8[44];
    uint8_t local_9c[52];
    uint8_t local_68[48];

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return 1;
    }
    v2 = sub_14522cfc0(v1, local_68, 6);
    *(v256_u *)&local_9c[20] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9c[4] = v256(0, 0, 0, 0);
    if ((uint32_t)v2 != 0) {
        v3 = (uint32_t)v2;
        v4 = 0;
        do {
            v5 = (uint64_t)local_c8 + (v4 << 3);
            v6 = *(ptr_u *)(v5 + 96);
            if (v6 == NULL) goto continue_b10;
            if (v6->f0x30_8 == 4) {
                sub_140312470(local_9c, v6, 0, 0);
                *(uint64_u *)(v5 + 48) = sub_140b1ed80(*(uint64_u *)&g_14abb75a0, *(uint32_u *)local_9c);
            }
        continue_b10:
            v4 = v4 + 1;
        } while (v3 != v4);
        v7 = a1->f0x14_32;
        if (v7 != 0) {
            v8 = (void *)a1->f0x18_64;
            v9 = v8 + ((uint64_t)v7 << 2);
            do {
                v10 = *(uint32_u *)v8;
                v11 = 0;
                for (;;) {
                    v12 = *(uint64_u *)(local_c8 + (v11 << 3) + 48);
                    if (v12 == 0) goto continue_b26;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1, v12, v10)   != 0) break;
                continue_b26:
                    v11 = v11 + 1;
                    if (v3 == v11) {
                        v13 = 0;
                        return v13;
                    }
                }
                v8 = v8 + 4;
            } while (v8 != v9);
        }
        v14 = a1->f0x24_32;
        if (v14 != 0) {
            v15 = (void *)a1->f0x28_64;
            v16 = v15 + ((uint64_t)v14 << 2);
            for (;;) {
                v17 = *(uint32_u *)v15;
                v18 = 0;
                do {
                    v19 = *(uint64_u *)(local_c8 + (v18 << 3) + 48);
                    if (v19 != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1, v19, v17)   != 0) goto break_b13;
                    }
                    v18 = v18 + 1;
                } while (v3 != v18);
                v15 = v15 + 4;
                if (v15 == v16) {
                    v13 = 0;
                    return v13;
                }
            }
        }
    break_b13:
        v20 = a1->f0x34_32;
        if (v20 == 0) {
            return 1;
        }
        v21 = (void *)a1->f0x38_64;
        v22 = v21 + ((uint64_t)v20 << 2);
        do {
            v23 = *(uint32_u *)v21;
            v24 = 0;
            do {
                v25 = *(uint64_u *)(local_c8 + (v24 << 3) + 48);
                if (v25 != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1, v25, v23)   != 0) {
                        v13 = 0;
                        return v13;
                    }
                }
                v24 = v24 + 1;
            } while (v3 != v24);
            v21 = v21 + 4;
        } while (v21 != v22);
        return 1;
    }
    if ((a1->f0x24_32 | a1->f0x14_32) == 0) {
        if (a1->f0x34_32 == 0) {
            return 1;
        }
        v13 = 1;
        return v13;
    }
    v13 = 0;
    return v13;
}
