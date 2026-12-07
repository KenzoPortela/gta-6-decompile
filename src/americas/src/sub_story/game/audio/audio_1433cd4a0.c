#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433cd4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/audio/audio_1411bc410.h"
#include "americas/src/sub_story/game/renderer/renderer_14176a630.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee4920.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/camera/camera_1433cdaf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1433cd4a0(struct s_1433cd4a0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v10, v19, v20, v21, v25, v28, v29, v30, v31, v33;
    struct s_1433cd4a0_34 *v2;
    struct s_1433cd4a0_33 *v3;
    struct s_1433cd4a0_35 *v7;
    void *v11, *v24, *v32, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48,
        *v49, *v50, *v51;
    uint64_t v12, v22, v26, v34, v35;
    struct s_1433cd4a0_36 *v13;
    struct s_1433cd4a0_37 *v14;
    struct s_1433cd4a0_38 *v15;
    struct s_1454164a0_2 *v16;
    struct s_1433cd4a0_39 *v17;
    struct s_1433cd4a0_40 *v18;
    struct s_1433cd4a0_43 *v23;
    struct s_1433cd4a0_44 *v27;
    uint8_t local_142;
    uint8_t local_141[1];
    uint64_t local_140;
    uint8_t local_134[4];
    uint8_t local_130[48];
    uint128_t local_100;
    uint8_t local_f0[67];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1433cd4a0_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = *(ptr_u *)&g_14ab7f648;
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((v6 ^ v9) > 0x1ffff || (v10 = v7->f0x30_32, (v9 & v10) != v10)) {
        return;
    }
    v11 = (void *)v7->f0x0_64;
    if (((v11 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v12 = v8 * v7->f0x8_32;
    local_140 = 0;
    local_142 = 0;
    if ((uint8_t)sub_14176aa50(*(uint64_u *)&g_149df7ad8, v11 + v12, a1->f0xc_32, &local_140, local_141, &local_142) == 0) {
        return;
    }
    v13 = (struct s_1433cd4a0_36 *)local_140;
    v14 = (struct s_1433cd4a0_37 *)sub_144eaa5a0(v13->f0x9c_32);
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_1433cd4a0_38 *)v14->f0x28_64;
    if (v15 == NULL || v15->f0x28_64 == 0) {
        return;
    }
    v16 = (struct s_1454164a0_2 *)sub_1401ec990(v14);
    v17 = (struct s_1433cd4a0_39 *)sub_1404dd470(v2->f0x9c_32);
    v18 = (struct s_1433cd4a0_40 *)v17->f0x10_64;
    if (sub_140c59a70(v18->f0x60_32, v18->f0x68_64, v16) != 0) {
        return;
    }
    *(uint8_t *)local_130 = 0;
    *(uint8_t *)&local_130[8] = 0;
    *(uint8_t *)&local_130[40] = 0;
    *(uint8_t *)&local_130[44] = 0;
    sub_1450e1440(&local_100, 0);
    sub_1450e1440(local_f0, 0);
    *(uint32_u *)&local_f0[52] = 0;
    *(v256_u *)&local_f0[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_f0[56] = 0xa1212100;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)&local_f0[64] = 0;
    }
    *(uint16_u *)&local_f0[65] = 0;
    if ((v14->f0x11cb_8 & 2) == 0) {
        v19 = 0;
    } else {
        v20 = v14->f0x338_32;
        v19 = *(uint32_u *)((v20 < v14->f0x330_16 ? (uint64_t)v20 * 20 + v14->f0x328_64 : 0) + 12);
    }
    *(uint32_u *)&local_f0[52] = v19;
    v21 = a1->f0x10_32;
    if (v21 == 0x512a07bd) {
        v22 = 1;
    } else {
        v22 = (sub_1411bc4b0(a1->f0x8_32, 0) << 32) + 1;
    }
    *(uint64_u *)&local_130[40] = v22;
    v23 = *(ptr_u *)&g_14abbe2e8;
    v24 = (void *)v17 + 400;
    local_100 = *(uint128_u *)v16;
    *(ptr_u *)&local_f0[16] = v13;
    v25 = ((uint64_t)v13 - v23->f0x0_64) / v23->f0x8_32;
    v26 = (uint64_t)local_99 & 0xfffffffffffffff0;
    if (v26 != 0) {
        v27 = *(ptr_u *)&g_14abb6918;
        v28 = v25 & 0x1ffff;
        v29 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
        v30 = (uint32_t)(((uint64_t)v2 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
        v31 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000;
        *(uint32_u *)v26 = a1->f0x4_32;
        *(uint32_u *)(v26 + 4) = v29;
        *(uint32_u *)(v26 + 8) = v31 | v30;
        *(uint32_u *)(v26 + 12) = v21;
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1433cdaf0;
    *(ptr_u *)&local_99[73] = (void *)sub_142fb75b0;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    sub_142ee4c60(v24, local_134, local_130, local_a8);
    if (*(uint8_t *)local_130 != 1) {
        return;
    }
    v32 = *(ptr_u *)&local_130[24];
    v33 = *(uint32_u *)&local_130[16];
    if (v33 != 0) {
        v34 = ((uint64_t)v33 << 4) + ((uint64_t)v33 << 6);
        v35 = 0;
        do {
            v36 = v32 + v35;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v36 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v36 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v36 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v36 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v36 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v36 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v36 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v36 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v36 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v36 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v36 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v36 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v36 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v36 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v36 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v35 = v35 + 80;
        } while (v34 != v35);
        v32 = *(ptr_u *)&local_130[24];
    }
    *(uint32_u *)&local_130[20] = 0;
    if (v32 != NULL) {
        sub_144d9c130(v32);
    }
    return;
}
