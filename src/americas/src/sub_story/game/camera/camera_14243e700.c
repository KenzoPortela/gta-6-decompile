#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14243e700.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/network/network_141ab5cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_145254c50.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_14243e700(struct s_14243e700_0 *a1, uint32_t a2, void *a3)
{
    struct s_14243e700_32 *v1;
    struct s_14243e700_33 *v2;
    uint64_t v3, v5, v11, v12, v15, v17, v20, v21, v25, v28, v29, v33, v36, v37, v41;
    void *v4;
    uint32_t v6, v7, v10, v13, v14, v16, v19, v22, v23, v24, v27, v30, v31, v32, v35, v38, v39, v40;
    uint16_t v8;
    struct s_1451fcd90_0 *v9, *v18, *v26, *v34;
    uint8_t local_3f8[8];
    uint8_t local_3f0[8];
    uint8_t local_3e8[8];
    uint8_t local_3e0[8];
    uint128_t local_3d8;
    uint8_t local_5e[46];

    v1 = (struct s_14243e700_32 *)a1->f0x7498_64;
    if (v1 == NULL) {
        return;
    }
    if (*(int32_u *)&g_14aaf3050 < 1) {
        return;
    }
    if ((uint8_t)sub_145254c50(0) != 0) {
        return;
    }
    v2 = (struct s_14243e700_33 *)v1->f0xb010_64;
    if (v2 == NULL) {
        return;
    }
    sub_1452b3070(&local_3d8);
    v3 = *(uint64_u *)&g_14ab7ef38;
    v4 = (void *)a1 + 32;
    local_3d8 = *(uint128_t *)a3;
    v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v5;
    v6 = (uint32_t)v5 & 0x7fffffff;
    v7 = v6 - (uint32_t)(((uint64_t)v6 * 0x288df0cb) >> 36) * 101;
    v8 = v2->f0x70_16;
    if (a2 == 0) {
        if (v7 <= v8) {
            v9 = *(ptr_u *)&g_147596448;
            v10 = (uint32_t)sub_1451fcdb0(v9);
            if (v10 != 0 && v9 != NULL) {
                v11 = 0;
                v12 = v10 - 1;
                do {
                    v13 = (uint32_t)(v11 + v12) >> 1;
                    v14 = (uint32_t)sub_1451fcd90(v9, v13);
                    if (v14 < 0x8caed0e7) {
                        v11 = v13 + 1;
                    } else {
                        if (v14 == 0x8caed0e7) {
                            v15 = (uint64_t)local_3e8;
                            v16 = v13;
                            v17 = *(uint32_u *)&g_147596454;
                            sub_145213f90(v15, v9, v17, v16);
                            goto L_b49;
                        }
                        v12 = v13 - 1;
                    }
                } while ((int32_t)v11 <= (int32_t)v12);
            }
            v15 = (uint64_t)local_3e8;
            *(uint64_u *)v15 = 0xffffffffffffffff;
        } else {
            v18 = *(ptr_u *)&g_147596448;
            v19 = (uint32_t)sub_1451fcdb0(v18);
            if (v19 != 0 && v18 != NULL) {
                v20 = 0;
                v21 = v19 - 1;
                do {
                    v22 = (uint32_t)(v20 + v21) >> 1;
                    v23 = (uint32_t)sub_1451fcd90(v18, v22);
                    if (v23 < 0xc83ed054) {
                        v20 = v22 + 1;
                    } else {
                        if (v23 == 0xc83ed054) {
                            v15 = (uint64_t)local_3e0;
                            v24 = v22;
                            v25 = *(uint32_u *)&g_147596454;
                            sub_145213f90(v15, v18, v25, v24);
                            goto L_b49;
                        }
                        v21 = v22 - 1;
                    }
                } while ((int32_t)v20 <= (int32_t)v21);
            }
            v15 = (uint64_t)local_3e0;
            *(uint64_u *)v15 = 0xffffffffffffffff;
        }
    } else if (v7 <= v8) {
        v26 = *(ptr_u *)&g_147596448;
        v27 = (uint32_t)sub_1451fcdb0(v26);
        if (v27 != 0 && v26 != NULL) {
            v28 = 0;
            v29 = v27 - 1;
            do {
                v30 = (uint32_t)(v28 + v29) >> 1;
                v31 = (uint32_t)sub_1451fcd90(v26, v30);
                if (v31 < 0xaf693dfa) {
                    v28 = v30 + 1;
                } else {
                    if (v31 == 0xaf693dfa) {
                        v15 = (uint64_t)local_3f8;
                        v32 = v30;
                        v33 = *(uint32_u *)&g_147596454;
                        sub_145213f90(v15, v26, v33, v32);
                        goto L_b49;
                    }
                    v29 = v30 - 1;
                }
            } while ((int32_t)v28 <= (int32_t)v29);
        }
        v15 = (uint64_t)local_3f8;
        *(uint64_u *)v15 = 0xffffffffffffffff;
    } else {
        v34 = *(ptr_u *)&g_147596448;
        v35 = (uint32_t)sub_1451fcdb0(v34);
        if (v35 != 0 && v34 != NULL) {
            v36 = 0;
            v37 = v35 - 1;
            do {
                v38 = (uint32_t)(v36 + v37) >> 1;
                v39 = (uint32_t)sub_1451fcd90(v34, v38);
                if (v39 < 0x35fcf7e8) {
                    v36 = v38 + 1;
                } else {
                    if (v39 == 0x35fcf7e8) {
                        v15 = (uint64_t)local_3f0;
                        v40 = v38;
                        v41 = *(uint32_u *)&g_147596454;
                        sub_145213f90(v15, v34, v41, v40);
                        goto L_b49;
                    }
                    v37 = v38 - 1;
                }
            } while ((int32_t)v36 <= (int32_t)v37);
        }
        v15 = (uint64_t)local_3f0;
        *(uint64_u *)v15 = 0xffffffffffffffff;
    }
L_b49:
    sub_1404a75b0(v4, *(uint64_u *)v15, 0, &local_3d8);
    sub_144de1380(local_5e);
    return;
}
