#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140686150.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_140686300.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"

void sub_140686150(struct s_140686150_0 *a1, struct s_1403b6550_0 *a2)
{
    struct s_140686150_33 *v1, *v4, *v9;
    void *v2, *v14, *v18;
    uint32_t v3, v10, v13, v17;
    uint64_t v5, v6, v7, v8, v11, v15, v16, v19, v20;
    int32_t v12;
    struct s_140686150_32 *v21;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (a2 != NULL) {
        sub_140686300(a2);
        v1 = (struct s_140686150_33 *)a1->f0x90_64;
        if (v1 == NULL) {
            return;
        }
        if (v1->f0x14_32 == 0) {
            return;
        }
        if (v1->f0x24_32 == 0) {
            return;
        }
        if ((uint8_t)sub_1403b6550(a2) != 0) {
            return;
        }
        v2 = (void *)a1->f0x98_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = *(uint32_u *)v2;
        }
        local_60 = (uint64_t)sub_1403b6fd0;
        sub_144dd57c0(local_58, a1, 0, &local_60, 8);
        *(ptr_u *)&local_58[24] = (void *)sub_1403b4dc0;
        if (v3 == 0) {
            *(v256_u *)local_38 = *(v256_u *)local_58;
            v4 = (struct s_140686150_33 *)a1->f0x90_64;
            v5 = 0;
            v6 = v4->f0x24_32;
            v7 = v4->f0x28_64;
            v8 = (uint64_t)local_38;
        } else {
            v9 = (struct s_140686150_33 *)a1->f0x90_64;
            v10 = v9->f0x14_32;
            if (v10 == 0) {
                return;
            }
            v5 = v9->f0x18_64;
            v11 = (uint64_t)v10 << 6;
            while (*(uint32_u *)v5 != v3) {
                if (v11 == 64) {
                    return;
                }
                v5 = v5 + 64;
                v11 = v11 - 64;
            }
            *(v256_u *)local_38 = *(v256_u *)local_58;
            v6 = *(uint32_u *)(v5 + 12);
            v7 = *(uint64_u *)(v5 + 16);
            v8 = (uint64_t)local_38;
        }
        sub_140244ee0(v5, v6, v7, v8, 0);
    } else {
        v12 = a1->f0x43c_32;
        if (v12 > 5) {
            v13 = a1->f0x93c_32;
            if (v13 != 0) {
                v14 = (void *)a1->f0x940_64;
                v15 = (uint64_t)v13 << 3;
                v16 = 0;
                for (;;) {
                    sub_140686300(*(uint64_u *)(v14 + v16));
                    v16 = v16 + 8;
                    if (v15 == v16) break;
                }
            }
        } else {
            a1->f0x4c_8 = a1->f0x4c_8 | 2;
            if (v12 < 4) {
                a1->f0x4b_8 = a1->f0x4b_8 | 0x80;
            } else {
                v17 = a1->f0x93c_32;
                if (v17 == 0) {
                    return;
                }
                v18 = (void *)a1->f0x940_64;
                v19 = (uint64_t)v17 << 3;
                v20 = 0;
                do {
                    v21 = *(ptr_u *)(v18 + v20);
                    if ((v21->f0x6b_8 & 0x10) != 0) {
                        sub_140686300(v21);
                    }
                    v20 = v20 + 8;
                } while (v19 != v20);
            }
        }
    }
    return;
}
