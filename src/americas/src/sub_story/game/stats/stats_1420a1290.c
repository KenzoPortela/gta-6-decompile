#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420a1290.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int8_t sub_1420a1290(void *a1, struct s_1420a1290_1 *a2)
{
    struct s_1420a1290_32 *v1;
    uint32_t v2, v4, v5, v7, v9, v11, v13, v15, v23, v24, v26, v27, v28, v29, v30, v31, v32;
    struct s_1420a1290_33 *v3, *v6, *v8, *v10, *v12, *v17;
    uint8_t v14, v19, v20, v21;
    bool v16;
    uint16_t v18;
    void *v22;
    uint64_t v25, v33, v34;
    struct s_1420a1290_34 *v35;
    uint8_t local_48[16];

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x0_32;
    if (v2 != -1) {
        v3 = (struct s_1420a1290_33 *)a2->f0x38_64;
        if (*(uint32_u *)(v3 != NULL ? (uint64_t)v3 + 8 : (uint64_t)&g_14671a1d0) != v2) {
            return 0;
        }
    }
    v4 = v1->f0x4_32;
    if (v4 != -1 && a2->f0x40_32 != v4) {
        return 0;
    }
    v5 = v1->f0x8_32;
    if (v5 != -1) {
        v6 = (struct s_1420a1290_33 *)a2->f0x38_64;
        if ((uint8_t)sub_1404e2f40(v6, v5) == 0) {
            return 0;
        }
    }
    v7 = v1->f0xc_32;
    if (v7 != -1) {
        v8 = (struct s_1420a1290_33 *)a2->f0x38_64;
        if ((uint8_t)sub_141aab280(v8, v7) == 0) {
            return 0;
        }
    }
    v9 = v1->f0x10_32;
    if (v9 != -1) {
        v10 = (struct s_1420a1290_33 *)a2->f0x38_64;
        if (v10 == NULL || v10->f0xc_32 != v9) {
            return 0;
        }
    }
    v11 = v1->f0x20_32;
    if (v11 != -1) {
        v12 = (struct s_1420a1290_33 *)a2->f0x38_64;
        if (v12 == NULL || v12->f0x10_32 != v11) {
            return 0;
        }
    }
    v13 = v1->f0x34_32;
    if (v13 != -1) {
        v14 = (uint8_t)sub_144da4370(((uint64_t)v11 & 0xffffffffffffff00) | a2->f0x44_8);
        if ((((v13 != 1) | ~v14) & ((v13 != 0) | v14)) != 0) {
            return 0;
        }
    }
    v15 = v1->f0x14_32;
    v16 = v15 == -1;
    if (!v16 || v1->f0x18_32 != -1 || v1->f0x1c_32 != -1) {
        v17 = (struct s_1420a1290_33 *)a2->f0x38_64;
        if (v17 == NULL) {
            return 0;
        }
        v18 = v17->f0x38_16;
        if (v18 == 0) {
            v19 = 0;
            v20 = 0;
            v21 = 0;
        } else {
            v22 = (void *)v17->f0x30_64;
            v23 = v1->f0x18_32;
            v24 = v1->f0x1c_32;
            v25 = 0;
            v26 = 0;
            v27 = 0;
            v28 = 0;
            do {
                v29 = *(uint32_u *)(v22 + (v25 << 3));
                v30 = v15 == v29 ? 1 : v26;
                v31 = v23 == v29 ? 1 : v27;
                v32 = v24 == v29 ? 1 : v28;
                v25 = v25 + 1;
                v26 = v30;
                v27 = v31;
                v28 = v32;
            } while (v18 != v25);
            v19 = v30 != 0;
            v20 = v31 != 0;
            v21 = v32 != 0;
        }
        if (!v16 && v19 == 0) {
            return 0;
        }
        if ((((v1->f0x18_32 == -1) | v20) & 1) == 0 || (((v1->f0x1c_32 == -1) | v21) & 1) == 0) {
            return 0;
        }
    }
    sub_1450e1440(local_48, 0);
    sub_1410ff7b0(*(uint64_u *)a1 + 36, local_48);
    v33 = *(uint64_u *)local_48;
    if (v33 == 0) {
        return 1;
    }
    v34 = *(uint64_u *)&local_48[8];
    if (v34 != 0) {
        v35 = (struct s_1420a1290_34 *)a2->f0x30_64;
        if (v35 == NULL || v35->f0x28_64 != v34 || v35->f0x20_64 != v33) {
            return 0;
        }
    }
    return 1;
}
