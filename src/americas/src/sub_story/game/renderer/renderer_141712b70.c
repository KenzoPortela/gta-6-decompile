#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141712b70.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141712b70(struct s_141712b70_0 *a1, void *a2, void *a3)
{
    int8_t v1, v18, v27, v32, v34, v43;
    uint16_t v2;
    struct s_141712b70_0 *v3, *v25, *v26;
    bool v4, v22;
    void *v5, *v14, *v44;
    uint64_t v6, v7, v10, v11, v16, v17, v29, v30, v35, v38, v39;
    uint32_t v8, v9, v12, v13, v15, v19, v20, v21, v23, v28, v31, v33, v36, v37, v40, v41, v42;
    int32_t v24;
    uint8_t local_e9;
    uint8_t local_e8[104];
    uint8_t local_80[64];

    v1 = a1->f0xf_8;
    v2 = a1->f0x8_16;
    if ((v1 > -1 ? (uint32_t)v2 : (uint32_t)(uint8_t)v1 & 0x7f) == 0) {
        return;
    }
    if ((*(uint8_t *)a3 | *(uint8_t *)a2) == 0) {
        return;
    }
    v3 = (struct s_141712b70_0 *)a1->f0x0_64;
    v4 = v1 < 0;
    v5 = (void *)strstr(v4 ? (uint64_t)a1 : (v3 != NULL ? (uint64_t)v3 : (uint64_t)&g_14678d1bb), a2);
    if (v5 == NULL) {
        return;
    }
    *(ptr_u *)&local_e8[24] = a3;
    if (v4) {
        *(uint128_t *)local_e8 = *(uint128_u *)a1;
    } else {
        sub_1401bd1f0(local_e8, v3, v2);
    }
    v6 = strlen(a2);
    *(uint64_u *)&local_e8[40] = v6;
    *(ptr_u *)&local_e8[96] = local_80;
    *(uint64_u *)&local_e8[88] = 16;
    v7 = (uint8_t)v1;
    do {
        if ((int8_t)a1->f0xf_8 < 0) {
            v8 = (uint32_t)(uint64_t)a1;
        } else {
            v8 = a1->f0x0_32;
        }
        v9 = *(uint32_u *)&local_e8[92];
        if (v9 != *(uint32_u *)&local_e8[88]) {
            v10 = v9;
            v11 = *(uint64_u *)&local_e8[96];
        } else {
            v12 = (v9 < 2 ? 1 : v9 >> 1) + v9;
            if (v12 < 17) {
                v13 = v9;
                v11 = (uint64_t)local_80;
            } else {
                v11 = sub_144d9c140(4, (uint64_t)v12 << 2);
                v13 = *(uint32_u *)&local_e8[92];
            }
            v14 = *(ptr_u *)&local_e8[96];
            if (v13 != 0) {
                memcpy(v11, v14, (uint64_t)v13 << 2);
                v14 = *(ptr_u *)&local_e8[96];
            }
            if (((v14 == NULL) | ((void *)local_80 == v14)) == 0) {
                sub_144d9c130(v14);
            }
            *(uint64_u *)&local_e8[96] = v11;
            *(uint32_u *)&local_e8[88] = v12;
            v10 = *(uint32_u *)&local_e8[92];
            v7 = v12;
        }
        *(uint32_u *)&local_e8[92] = v10 + 1;
        *(uint32_u *)(v11 + ((uint64_t)(uint32_t)v10 << 2)) = (uint32_t)(uint64_t)v5 - v8;
        v5 = (void *)strstr(v5 + (int32_t)v6, a2);
    } while (v5 != NULL);
    v15 = *(uint32_u *)&local_e8[92];
    v16 = strlen(*(uint64_u *)&local_e8[24]);
    v17 = *(uint64_u *)&local_e8[40];
    v18 = a1->f0xf_8;
    v19 = (uint32_t)v16 - (uint32_t)v17;
    v20 = (uint32_t)(uint8_t)v18 & 0x7f;
    v21 = v19 * v15;
    v22 = v18 < 0;
    v23 = v22 ? v20 : (uint32_t)a1->f0x8_16;
    v24 = v23 + v21;
    if ((v18 > -1 ? (uint32_t)a1->f0xa_16 : 15) >= (uint32_t)(v23 + (uint64_t)v21 + 1)) {
        if (v22) {
            a1->f0xf_8 = (uint8_t)v24 | 0x80;
            *(uint8_t *)((void *)a1 + v24) = 0;
        } else {
            a1->f0x8_16 = v24;
            a1->f0xf_8 = v20;
            v25 = (struct s_141712b70_0 *)a1->f0x0_64;
            if (v25 == NULL) {
            } else {
                *(uint8_t *)((void *)v25 + v24) = 0;
            }
        }
    } else {
        sub_1428d5910(a1, (uint32_t)v24);
    }
    if ((int8_t)a1->f0xf_8 < 0) {
        v26 = a1;
    } else {
        v26 = (struct s_141712b70_0 *)a1->f0x0_64;
    }
    if (v15 < 2) {
        v27 = *(uint8_t *)&local_e8[15];
        v28 = (v7 & 0xffffffffffffff00) | (uint8_t)v27;
        v29 = *(uint64_u *)local_e8;
        v30 = *(uint32_u *)*(uint64_u *)&local_e8[96];
        memcpy(v26, v27 > -1 ? v29 : (uint64_t)local_e8, v30);
        v31 = v30 + v17;
        memcpy((void *)v26 + v30, *(uint64_u *)&local_e8[24], (uint32_t)v16);
        v32 = v28;
        v33 = v16 + v30;
    } else if ((int32_t)v15 < 1) {
        v32 = *(uint8_t *)&local_e8[15];
        v33 = 0;
        v29 = *(uint64_u *)local_e8;
        v31 = 0;
    } else {
        *(uint32_u *)&local_e8[36] = v19;
        *(uint64_u *)&local_e8[64] = v15;
        *(uint64_u *)&local_e8[56] = v16;
        v34 = *(uint8_t *)&local_e8[15];
        v35 = *(uint64_u *)local_e8;
        *(uint64_u *)&local_e8[80] = (uint32_t)v16;
        local_e9 = v34;
        *(uint64_u *)&local_e8[48] = v35;
        *(uint64_u *)&local_e8[72] = v34 > -1 ? v35 : (uint64_t)local_e8;
        *(uint32_u *)&local_e8[32] = (uint32_t)v17 - (uint32_t)v16;
        v31 = 0;
        v36 = -(uint32_t)v17;
        v37 = 0;
        v38 = 0;
        v39 = 0;
        do {
            v40 = v36 + *(uint32_u *)&local_e8[32];
            v41 = *(uint32_u *)(*(uint64_u *)&local_e8[96] + (v38 << 2));
            memcpy((void *)v26 + v37, v31 + *(uint64_u *)&local_e8[72], v41 - v31);
            v42 = v39 + v41;
            v31 = v41 + *(uint64_u *)&local_e8[40];
            memcpy((void *)v26 + v42, *(uint64_u *)&local_e8[24], *(uint64_u *)&local_e8[80]);
            v38 = v38 + 1;
            v36 = v40;
            v37 = v42 + *(uint32_u *)&local_e8[56];
            v39 = (uint32_t)v39 + *(uint32_u *)&local_e8[36];
        } while (*(uint64_u *)&local_e8[64] != v38);
        v32 = local_e9;
        v33 = v41 - v40;
        v29 = *(uint64_u *)&local_e8[48];
    }
    memcpy((void *)v26 + v33, v31 + (v32 < 0 ? (uint64_t)local_e8 : v29), (uint16_t)((v32 > -1 ? *(uint32_u *)&local_e8[8] : (uint32_t)(v32 & 0x7f)) - v31));
    v43 = a1->f0xf_8;
    *(uint8_t *)((void *)v26 + (v43 < 0 ? (uint64_t)((uint32_t)(uint8_t)v43 & 0x7f) : (uint64_t)a1->f0x8_16)) = 0;
    *(uint32_u *)&local_e8[92] = 0;
    v44 = *(ptr_u *)&local_e8[96];
    if ((void *)local_80 != v44 && v44 != NULL) {
        sub_144d9c130(v44);
    }
    sub_1403c9020(local_e8);
    return;
}
