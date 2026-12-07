#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427cbda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/peds/peds_141faa7e0.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14512ab80.h"
#include "americas/src/sub_story/game/scene/scene_145449de0.h"

void sub_1427cbda0(uint32_t a1, struct s_1427cbda0_1 *a2, uint32_t a3)
{
    uint16_t v1, v7, v14, v21, v28;
    void *v2, *v4, *v8, *v11, *v12, *v15, *v18, *v19, *v22, *v25, *v26, *v29, *v32, *v33;
    uint64_t v3, v6, v9, v10, v13, v16, v17, v20, v23, v24, v27, v30, v31, v34;
    int64_t v5;
    uint8_t local_80[8];
    uint8_t local_78[76];

    if (a3 <= 22) {
        if (a2->f0x0_32 != 0) {
            v1 = *(uint16_u *)&g_1478aba18;
            if (v1 != 0) {
                v2 = *(ptr_u *)&g_1478aba10;
                v3 = v1;
                v4 = v2;
                v5 = v1;
                do {
                    v3 = v3 >> 1;
                    v6 = v3 * 2376;
                    if (*(uint32_u *)(v4 + v6) < a1) {
                        v3 = ~v3 + v5;
                        v4 = v4 + 2376 + v6;
                    }
                    v5 = v3;
                } while (v5 > 0);
                if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 2376 && *(uint32_u *)v4 == a1) {
                    sub_145449de0(local_80, a2);
                    if ((uint8_t)sub_143e4ae00(local_80) != 0) {
                        sub_141faa7e0(v4 + (uint64_t)a3 * 88 + 104, local_80);
                    }
                    v7 = *(uint16_u *)&local_78[74];
                    if (v7 != 0) {
                        v8 = *(ptr_u *)&local_78[64];
                        v9 = (uint64_t)((uint32_t)v7 << 3) * 3;
                        v10 = 0;
                        do {
                            v11 = v8 + v10;
                            *(uint32_u *)(v11 + 12) = 0;
                            v12 = v11 + 16;
                            v13 = *(uint64_u *)v12;
                            if (v13 != 0) {
                                sub_144d9c130(v13);
                            }
                            *(uint32_u *)(v11 + 8) = 0;
                            *(uint64_u *)v12 = 0;
                            v10 = v10 + 24;
                        } while (v9 != v10);
                        if (v8 != NULL) {
                            sub_144d9c130(v8);
                        }
                    }
                    v14 = *(uint16_u *)&local_78[50];
                    if (v14 != 0) {
                        v15 = *(ptr_u *)&local_78[40];
                        v16 = (uint64_t)((uint32_t)v14 << 3) * 3;
                        v17 = 0;
                        do {
                            v18 = v15 + v17;
                            *(uint32_u *)(v18 + 12) = 0;
                            v19 = v18 + 16;
                            v20 = *(uint64_u *)v19;
                            if (v20 != 0) {
                                sub_144d9c130(v20);
                            }
                            *(uint32_u *)(v18 + 8) = 0;
                            *(uint64_u *)v19 = 0;
                            v17 = v17 + 24;
                        } while (v16 != v17);
                        if (v15 != NULL) {
                            sub_144d9c130(v15);
                        }
                    }
                    sub_14512ab80(local_78);
                }
            }
        }
    }
    v21 = a2->f0x52_16;
    if (v21 != 0) {
        v22 = (void *)a2->f0x48_64;
        v23 = (uint64_t)((uint32_t)v21 << 3) * 3;
        v24 = 0;
        do {
            v25 = v22 + v24;
            *(uint32_u *)(v25 + 12) = 0;
            v26 = v25 + 16;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)(v25 + 8) = 0;
            *(uint64_u *)v26 = 0;
            v24 = v24 + 24;
        } while (v23 != v24);
        if (v22 != NULL) {
            sub_144d9c130(v22);
        }
    }
    v28 = a2->f0x3a_16;
    if (v28 == 0) {
        sub_14512ab80((void *)a2 + 8);
        return;
    }
    v29 = (void *)a2->f0x30_64;
    v30 = (uint64_t)((uint32_t)v28 << 3) * 3;
    v31 = 0;
    do {
        v32 = v29 + v31;
        *(uint32_u *)(v32 + 12) = 0;
        v33 = v32 + 16;
        v34 = *(uint64_u *)v33;
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
        *(uint32_u *)(v32 + 8) = 0;
        *(uint64_u *)v33 = 0;
        v31 = v31 + 24;
    } while (v30 != v31);
    if (v29 != NULL) {
        sub_144d9c130(v29);
    }
    sub_14512ab80((void *)a2 + 8);
    return;
}
