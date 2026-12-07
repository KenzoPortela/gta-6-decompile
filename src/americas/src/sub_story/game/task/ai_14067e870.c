#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14067e870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b250.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c500.h"
#include "americas/src/sub_story/game/task/ai_141cfc1e0.h"
#include "americas/src/sub_story/game/audio/audio_143819750.h"
#include "americas/src/sub_story/game/script/script_143819830.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/physics/physics_1453c4830.h"
#include "americas/src/sub_story/game/task/ai_145a68a20.h"

void sub_14067e870(struct s_14067e870_0 *a1, struct s_14067e870_1 *a2, uint32_t a3, struct s_14067e870_3 *a4)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v13, v16, v18, v25, v26, v33, v41, v47;
    uint64_t v4, v7, v8, v12, v20, v24, v28, v29, v30, v31, v32, v36, v42, v43, v46;
    struct s_14067e870_32 *v11;
    void *v14, *v15, *v37, *v38;
    struct s_14067e870_33 *v17;
    bool v19, v34, v40, v44, v45;
    struct s_143819750_0 *v21;
    int32_t v22;
    struct s_14067e870_34 *v23;
    uint8_t v27;
    struct s_14067e870_35 *v35;
    float v39;
    uint8_t local_ac[28];
    uint8_t local_90[56];

    v1 = a1->f0x34_32;
    *(ptr_u *)&local_ac[4] = (void *)a1 + 48;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint64_u *)sub_14078c500(*(uint64_u *)&local_ac[4], v2);
            v5 = a2->f0x4_32;
            v6 = *(uint32_u *)v4;
            if (v5 != 0) {
                v7 = (uint64_t)v5 << 3;
                v8 = 0;
                do {
                    if (*(uint64_u *)((void *)a2 + v8 + 8) == v4) goto continue_b7;
                    v8 = v8 + 8;
                } while (v7 != v8);
            }
            sub_145a68a20(*(uint64_u *)&local_ac[4], v2);
            v9 = a4->f0x114_32;
            a4->f0x114_32 = v9 + 1;
            *(uint32_u *)((void *)a4 + ((uint64_t)v9 << 2) + 280) = v6;
            v3 = a1->f0x34_32;
        continue_b7:
            v10 = v2 + 1;
            v2 = v10;
        } while (v2 < v3);
    }
    v11 = (struct s_14067e870_32 *)a1->f0x8_64;
    *(ptr_u *)&local_90[16] = a4;
    if (v11 == NULL) {
        return;
    }
    v12 = sub_144ec2d10(v11->f0x9c_32);
    v13 = a2->f0x4_32;
    *(uint64_u *)&local_ac[12] = v12;
    if (v13 == 0) {
        return;
    }
    v14 = (void *)a2 + 8;
    *(uint32_u *)&local_ac[20] = a3;
    *(ptr_u *)&local_90[24] = a1;
    *(ptr_u *)&local_90[40] = v14;
    v15 = v14;
    v16 = a3;
    do {
        v17 = *(ptr_u *)v14;
        *(ptr_u *)&local_90[48] = v14;
        v18 = v17->f0x0_32;
        v19 = (uint32_t)(((uint64_t)v14 - (uint64_t)v15) >> 3) >= v16;
        sub_140019da0(a1->f0x1c_32, local_ac);
        if (*(uint32_u *)local_ac == v18) {
            v20 = 0;
        } else {
            sub_140019da0(a1->f0x28_32, local_ac);
            v20 = ((uint64_t)(*(uint32_u *)local_ac != v18) << 1) + 1;
        }
        v21 = *(ptr_u *)&local_ac[4];
        *(uint32_u *)local_ac = 0xffffffff;
        sub_143819750(v21, v17, v19, v20, local_ac);
        v22 = *(uint32_u *)local_ac;
        if (v22 < 0) goto continue_b36;
        v23 = (struct s_14067e870_34 *)sub_14078c500(*(uint64_u *)&local_ac[4], (uint32_t)v22);
        v24 = sub_14078b250(a1->f0x8_64, v17);
        if ((uint8_t)sub_143819830(v23, (uint32_t)v24) == 0) goto continue_b36;
        v25 = v17->f0x44_32;
        v26 = v23->f0x10_32;
        *(ptr_u *)&local_90[32] = v23;
        *(uint32_u *)&local_ac[24] = v26;
        if (v25 == 0) {
            v27 = 0;
        } else {
            v28 = v17->f0x48_64;
            if (*(uint64_u *)&local_ac[12] == 0) {
                v29 = v28;
                v27 = 0;
                v30 = v28;
                do {
                    v27 = v27 | (uint8_t)sub_141cfc1e0(*(uint64_u *)&local_ac[4], (uint32_t)v22, (uint32_t)((v28 - v29) >> 3) * 0xcccccccd);
                    v29 = v17->f0x48_64;
                    v30 = v30 + 40;
                    v28 = v28 + 40;
                } while (v30 != v29 + (uint64_t)v17->f0x44_32 * 40);
            } else {
                *(uint64_u *)&local_90[8] = v17->f0x18_64;
                v31 = v28;
                v27 = 0;
                v32 = v28;
                do {
                    v33 = ((int64_t)(v28 - v31) >> 3) * -3689348814741910323;
                    v34 = (uint32_t)v24 == v33;
                    if (!v34) {
                        v35 = *(ptr_u *)&local_ac[12];
                        if ((uint8_t)sub_14529a9f0(v35->f0x1c_32, v35->f0x20_64, *(uint64_u *)&local_90[8]) == 0) {
                            v36 = sub_141cfc1e0(*(uint64_u *)&local_ac[4], (uint32_t)v22, v33);
                            goto continue_b28;
                        }
                    }
                    v37 = (void *)v17->f0x28_64;
                    *(uint32_u *)local_90 = 0;
                    v38 = v37 + ((uint64_t)v33 << 3);
                    v39 = *(float_u *)v38;
                    v40 = f32_unordered(v39, 3.4028235e38f);
                    if (f32_lessgreater(v39, 3.4028235e38f) || v40) {
                        sub_144ec2e30(local_90, v39);
                    } else {
                        v41 = *(uint32_u *)(v38 + 4);
                        if (v41 != -1) {
                            sub_144ec3e30(local_90, v41);
                        }
                    }
                    if ((uint8_t)sub_14078b530(*(uint64_u *)&local_ac[12], *(uint64_u *)&local_90[8], local_90) == 0) {
                        v36 = sub_141cfc1e0(*(uint64_u *)&local_ac[4], (uint32_t)v22, v33);
                    } else {
                        v36 = sub_1453c4830(*(uint64_u *)&local_ac[4], (uint32_t)v22, v33, v34);
                    }
                continue_b28:
                    v27 = v27 | (uint8_t)v36;
                    v31 = v17->f0x48_64;
                    v32 = v32 + 40;
                    v28 = v28 + 40;
                } while (v32 != v31 + (uint64_t)v17->f0x44_32 * 40);
            }
        }
        v42 = *(uint64_u *)&local_90[32] + 16;
        if (*(uint32_u *)v42 == 0) {
            sub_145a68a20(*(uint64_u *)&local_ac[4], (uint32_t)v22);
        }
        a1 = *(ptr_u *)&local_90[24];
        v16 = *(uint32_u *)&local_ac[20];
        if ((v27 & 1) != 0) {
            v43 = *(uint64_u *)&local_90[16];
            v44 = *(uint32_u *)&local_ac[24] == 0;
            v45 = *(uint32_u *)v42 == 0;
            v46 = v43 + (v45 ? 276 : (v44 ? (uint64_t)140 : 4));
            v47 = *(uint32_u *)v46;
            *(uint32_u *)v46 = v47 + 1;
            *(uint32_u *)((v45 ? 280 : (v44 ? (uint64_t)144 : 8)) + v43 + ((uint64_t)v47 << 2)) = v17->f0x0_32;
        }
    continue_b36:
        v15 = *(ptr_u *)&local_90[40];
        v14 = (void *)(*(uint64_u *)&local_90[48] + 8);
    } while ((uint64_t)v14 != (uint64_t)v15 + ((uint64_t)a2->f0x4_32 << 3));
    return;
}
