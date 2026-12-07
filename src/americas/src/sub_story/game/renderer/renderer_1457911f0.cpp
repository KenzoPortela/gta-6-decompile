#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457911f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/renderer/renderer_140886630.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/camera/camera_140f5dea0.h"
#include "americas/src/sub_story/game/system/system_14131ae90.h"
#include "americas/src/sub_story/game/renderer/renderer_14161fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a9d720.h"
#include "americas/src/sub_story/game/network/network_1420a8bb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/peds/peds_143018b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

void sub_1457911f0(struct s_1457911f0_0 *a1, struct s_1457911f0_1 *a2, void *a3)
{
    uint32_t v1, v6, v10, v14, v16, v18, v20, v23, v24, v27, v28, v33, v35, v36, v38, v39, v44;
    struct s_1457911f0_33 *v2;
    uint64_t v3, v4, v17, v19, v21, v37, v45;
    float v5, v22, v31, v34;
    struct s_1457911f0_34 *v7;
    uint8_t v8, v12;
    struct s_1457911f0_39 *v9;
    struct s_1457911f0_35 *v11;
    struct s_1457911f0_36 *v13;
    uint128_t v15, v32, v41, v42, v43;
    int32_t v25, v29, v30;
    void *v26, *v40;
    uint32_t local_2fc;
    uint64_t local_2f8;
    uint32_t local_2ec;
    uint8_t local_2e8[44];
    uint8_t local_210[16];
    uint8_t local_1f8[308];

    v1 = *(uint32_u *)(VCALL(a2, 94)(a2)   + 156);
    v2 = (struct s_1457911f0_33 *)sub_141a9d8a0(a2->f0x10_32, v1);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    v5 = v2->f0x10_f32;
    *(uint64_u *)&g_146df5b88 = v4;
    if ((float)(int32_t)((uint32_t)v4 & 0x7fff) * 3.051851e-5f > v5) {
        return;
    }
    sub_14161fec0(((struct s_14161fec0_0 *)(local_2e8)));
    VCALL(a2, 72)(a2, local_1f8);
    *(uint128_t *)local_2e8 = *(uint128_t *)local_1f8;
    *(uint32_u *)&local_2e8[16] = a2->f0x94_32;
    *(uint32_u *)&local_2e8[28] = a2->f0x10_32;
    ((struct class_1463b7370 *)((struct class_1463b7370 *)local_1f8))->ctor();
    VCALL(a2, 56)(a2, local_1f8, local_210, 0);
    sub_140886630(&local_2ec, ((struct s_14006aff0_33 *)(local_210)));
    *(uint32_u *)&local_1f8[192] = local_2ec;
    sub_140886720(((struct class_1463b7340 *)(local_1f8)));
    v6 = *(uint32_u *)&local_1f8[280];
    *(uint32_u *)&local_2e8[20] = *(uint32_u *)&local_1f8[192];
    v7 = (struct s_1457911f0_34 *)sub_144de7c70(v6);
    if (v7 != NULL) {
        v8 = v7->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v7 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_2e8[36] = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    v11 = (struct s_1457911f0_35 *)sub_144de7c70(*(uint32_u *)&local_1f8[304]);
    if (v11 != NULL) {
        v12 = v11->f0x30_8;
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
        v14 = (uint32_t)(((uint64_t)v11 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_2e8[40] = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 139))(a2)   == 0) {
        v15 = 0x41700000;
    } else {
        v15 = VCALL(a2, 120)(a2, 0);
    }
    *(uint32_u *)&local_2e8[24] = v15;
    local_2f8 = (uint64_t)a3;
    if (v2->f0x26_8 == 1) {
        v16 = *(uint32_u *)&local_1f8[280];
        v17 = sub_144de7c70(v16);
        v18 = *(uint32_u *)&local_1f8[304];
        if (v17 == 0) {
            if (sub_144de7c70(v18) == 0) goto L_1457913cd;
        }
        v19 = sub_144de7c70(v18);
        v20 = *(uint32_u *)&local_1f8[204];
        v21 = sub_144de7c70(v16);
        sub_142dc3590(((void *)(local_2f8)), *(uint32_u *)&local_1f8[192], (uint8_t)((*(uint32_u *)&local_1f8[224] >> 17) & 1), ((void *)(v21)), v20, v19, 4);
    }
L_1457913cd:
    v22 = v2->f0xc_f32;
    if (v22 > 0.0f) {
        if ((uint8_t)sub_143018b80(a1, ((struct s_143018b80_1 *)(local_2e8)), v22) != 0) {
            return;
        }
    }
    if (a1->f0x3c08_32 == 64) {
        a1->f0x3c08_32 = 63;
        v23 = a1->f0x3c04_32;
        v24 = v23 != 63 ? v23 + 1 : 0;
        a1->f0x3c04_32 = v24;
        v25 = v24;
    } else {
        v25 = a1->f0x3c04_32;
    }
    v26 = ((char *)((void *)a1)) + (int64_t)v25 * 240;
    memcpy(v26, local_2e8, 216);
    *(uint32_u *)(((char *)(v26)) + 216) = *(uint32_u *)local_210;
    *(uint32_u *)(((char *)(v26)) + 228) = *(uint32_u *)&local_210[12];
    *(uint64_u *)(((char *)(v26)) + 220) = *(uint64_u *)&local_210[4];
    v27 = a1->f0x3c04_32;
    v28 = v27 != 0 ? v27 - 1 : 63;
    a1->f0x3c04_32 = v28;
    v29 = a1->f0x3c08_32;
    v30 = v29 + 1;
    a1->f0x3c08_32 = v30;
    if (v29 < 0) {
        return;
    }
    v31 = v2->f0x8_f32;
    v32 = *(uint128_t *)local_2e8;
    v33 = v2->f0x0_32;
    local_2fc = *(uint32_u *)&local_2e8[28];
    v34 = v31 * v31;
    v35 = *(uint32_u *)&local_2e8[16];
    v36 = f32_to_i64_trunc(v2->f0x4_f32 * 1000.0f);
    v37 = v28 + 1;
    v38 = 0;
    v39 = v30 > 1 ? v30 : 1;
    for (;;) {
        v40 = ((char *)((void *)a1)) + (int64_t)(int32_t)((uint32_t)v37 - (((int32_t)v37 > -1 ? (uint32_t)v37 : (uint32_t)(v37 + 63)) & 0xffffffc0)) * 240;
        if (*(uint32_u *)(((char *)(v40)) + 28) != local_2fc) goto continue_b20;
        if (v36 != 0) {
            if ((uint32_t)sub_144dc06d0(*(uint32_u *)(((char *)(v40)) + 16), v35) > v36) goto continue_b20;
        }
        if (v34 > 0.0f) {
            v41 = v_fsub32x4(*(uint128_t *)v40, v32);
            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) > v34) goto continue_b20;
        }
        if (v33 == 0) break;
        v44 = v38 + 1;
        if (v44 >= v33) break;
        v38 = v44;
    continue_b20:
        if (v39 == 1) {
            return;
        }
        v37 = (uint32_t)v37 + 1;
        v39 = v39 - 1;
    }
    v45 = local_2f8;
    a1->f0x3c10_32 = local_2fc;
    sub_1420a8bb0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1728))), ((void *)(v45)));
    return;
}
