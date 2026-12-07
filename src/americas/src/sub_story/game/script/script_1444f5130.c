#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1444f5130.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/audio/audio_1411d30e0.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_1444f5130(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1444f5130_32 *v1;
    uint32_t v2, v4, v9, v11, v13, v16, v19, v22;
    struct s_1444f5130_33 *v3;
    void *v5, *v6, *v7, *v14, *v17, *v20, *v23, *v24;
    struct s_1444f5130_34 *v8;
    struct s_1444f5130_35 *v10;
    struct s_1444f5130_36 *v12;
    struct s_1444f5130_37 *v15;
    struct s_1444f5130_38 *v18;
    struct s_1444f5130_39 *v21;
    struct s_1444f5130_40 *v25;
    uint64_t v26, v27, v28, v29, v30, v31, v32;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[40];
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = *(ptr_u *)&g_149e24dc0;
    *(uint64_u *)&local_88[16] = a2;
    *(uint64_u *)&local_88[32] = a4;
    *(uint64_u *)&local_88[24] = a3;
    *(uint128_t *)local_d8 = 0;
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)local_88 = 0;
    *(uint128_t *)local_98 = 0;
    *(uint128_t *)local_a8 = 0;
    *(uint128_t *)local_b8 = 0;
    *(uint128_t *)local_c8 = 0;
    *(uint128_t *)local_e8 = 0;
    sub_14226c9c0(v1->f0x0_32, v1->f0x8_64, 0, local_58);
    sub_14226c9c0(v1->f0x0_32, v1->f0x8_64, 1, local_88);
    sub_14226c9c0(v1->f0x0_32, v1->f0x8_64, 2, local_98);
    sub_14226c9c0(v1->f0x0_32, v1->f0x8_64, 3, local_a8);
    sub_14226c9c0(v1->f0x0_32, v1->f0x8_64, 4, local_b8);
    sub_14226c9c0(v1->f0x0_32, v1->f0x8_64, 5, local_c8);
    sub_14226c9c0(v1->f0x0_32, v1->f0x8_64, 6, local_d8);
    sub_14226c9c0(v1->f0x0_32, v1->f0x8_64, 12, local_e8);
    v2 = *(uint32_u *)&local_58[4];
    if (v2 != 0) {
        v3 = *(ptr_u *)a1;
        if (v3 == NULL || v3->f0xc_32 < v2) {
            sub_1414a2360(a1, sub_140aeb590(v2, v2, &g_14abc4288));
            v3 = *(ptr_u *)a1;
        } else {
            v3->f0x8_32 = v2;
        }
        *(ptr_u *)a1 = v3;
        sub_141c03350(v3, *(uint64_u *)&local_58[8]);
    }
    v4 = *(uint32_u *)&local_88[4];
    v5 = *(ptr_u *)&local_88[32];
    v6 = *(ptr_u *)&local_88[24];
    if (v4 != 0) {
        v7 = *(ptr_u *)&local_88[16];
        v8 = *(ptr_u *)v7;
        if (v8 == NULL || v8->f0xc_32 < v4) {
            sub_1414a2360(v7, sub_140aeb590(v4, v4, &g_14abc4288));
            v8 = *(ptr_u *)v7;
        } else {
            v8->f0x8_32 = v4;
        }
        *(ptr_u *)v7 = v8;
        sub_141c03350(v8, *(uint64_u *)&local_88[8]);
    }
    v9 = *(uint32_u *)&local_98[4];
    if (v9 != 0) {
        v10 = *(ptr_u *)v6;
        if (v10 == NULL || v10->f0xc_32 < v9) {
            sub_1414a2360(v6, sub_140aeb590(v9, v9, &g_14abc4288));
            v10 = *(ptr_u *)v6;
        } else {
            v10->f0x8_32 = v9;
        }
        *(ptr_u *)v6 = v10;
        sub_141c03350(v10, *(uint64_u *)&local_98[8]);
    }
    v11 = *(uint32_u *)&local_a8[4];
    if (v11 != 0) {
        v12 = *(ptr_u *)v5;
        if (v12 == NULL || v12->f0xc_32 < v11) {
            sub_1414a2360(v5, sub_140aeb590(v11, v11, &g_14abc4288));
            v12 = *(ptr_u *)v5;
        } else {
            v12->f0x8_32 = v11;
        }
        *(ptr_u *)v5 = v12;
        sub_141c03350(v12, *(uint64_u *)&local_a8[8]);
    }
    v13 = *(uint32_u *)&local_b8[4];
    if (v13 != 0) {
        v14 = (void *)a5;
        v15 = *(ptr_u *)v14;
        if (v15 == NULL || v15->f0xc_32 < v13) {
            sub_1414a2360(v14, sub_140aeb590(v13, v13, &g_14abc4288));
            v15 = *(ptr_u *)v14;
        } else {
            v15->f0x8_32 = v13;
        }
        *(ptr_u *)v14 = v15;
        sub_141c03350(v15, *(uint64_u *)&local_b8[8]);
    }
    v16 = *(uint32_u *)&local_c8[4];
    if (v16 != 0) {
        v17 = (void *)a6;
        v18 = *(ptr_u *)v17;
        if (v18 == NULL || v18->f0xc_32 < v16) {
            sub_1414a2360(v17, sub_140aeb590(v16, v16, &g_14abc4288));
            v18 = *(ptr_u *)v17;
        } else {
            v18->f0x8_32 = v16;
        }
        *(ptr_u *)v17 = v18;
        sub_141c03350(v18, *(uint64_u *)&local_c8[8]);
    }
    v19 = *(uint32_u *)&local_d8[4];
    if (v19 != 0) {
        v20 = (void *)a7;
        v21 = *(ptr_u *)v20;
        if (v21 == NULL || v21->f0xc_32 < v19) {
            sub_1414a2360(v20, sub_140aeb590(v19, v19, &g_14abc4288));
            v21 = *(ptr_u *)v20;
        } else {
            v21->f0x8_32 = v19;
        }
        *(ptr_u *)v20 = v21;
        sub_141c03350(v21, *(uint64_u *)&local_d8[8]);
    }
    v22 = *(uint32_u *)&local_e8[4];
    if (v22 == 0) {
        v23 = *(ptr_u *)&local_e8[8];
    } else {
        v24 = (void *)a8;
        v25 = *(ptr_u *)v24;
        if (v25 == NULL || v25->f0xc_32 < v22) {
            sub_1414a2360(v24, sub_140aeb590(v22, v22, &g_14abc4288));
            v25 = *(ptr_u *)v24;
        } else {
            v25->f0x8_32 = v22;
        }
        *(ptr_u *)v24 = v25;
        v23 = *(ptr_u *)&local_e8[8];
        sub_141c03350(v25, v23);
    }
    sub_144fc9930(&local_60, 0);
    if (v23 != NULL) {
        sub_144d9c130(v23);
    }
    sub_144fd9d80(local_60);
    sub_144fc9930(&local_60, 0);
    sub_144fd9d80(local_60);
    v26 = *(uint64_u *)&local_d8[8];
    sub_144fc9930(local_e8, 0);
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    sub_144fd9d80(*(uint64_u *)local_e8);
    sub_144fc9930(local_e8, 0);
    sub_144fd9d80(*(uint64_u *)local_e8);
    v27 = *(uint64_u *)&local_c8[8];
    sub_144fc9930(local_d8, 0);
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    sub_144fd9d80(*(uint64_u *)local_d8);
    sub_144fc9930(local_d8, 0);
    sub_144fd9d80(*(uint64_u *)local_d8);
    v28 = *(uint64_u *)&local_b8[8];
    sub_144fc9930(local_c8, 0);
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    sub_144fd9d80(*(uint64_u *)local_c8);
    sub_144fc9930(local_c8, 0);
    sub_144fd9d80(*(uint64_u *)local_c8);
    v29 = *(uint64_u *)&local_a8[8];
    sub_144fc9930(local_b8, 0);
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    sub_144fd9d80(*(uint64_u *)local_b8);
    sub_144fc9930(local_b8, 0);
    sub_144fd9d80(*(uint64_u *)local_b8);
    v30 = *(uint64_u *)&local_98[8];
    sub_144fc9930(local_a8, 0);
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    sub_144fd9d80(*(uint64_u *)local_a8);
    sub_144fc9930(local_a8, 0);
    sub_144fd9d80(*(uint64_u *)local_a8);
    v31 = *(uint64_u *)&local_88[8];
    sub_144fc9930(local_98, 0);
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    sub_144fd9d80(*(uint64_u *)local_98);
    sub_144fc9930(local_98, 0);
    sub_144fd9d80(*(uint64_u *)local_98);
    v32 = *(uint64_u *)&local_58[8];
    sub_144fc9930(local_88, 0);
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    sub_144fd9d80(*(uint64_u *)local_88);
    sub_144fc9930(local_88, 0);
    sub_144fd9d80(*(uint64_u *)local_88);
    return;
}
