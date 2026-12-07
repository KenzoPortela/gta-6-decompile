#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143146ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_14436abe0.h"
#include "americas/src/sub_story/game/renderer/renderer_144372910.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/renderer/renderer_145272b40.h"
#include "americas/src/sub_story/game/audio/audio_145359980.h"
#include "americas/src/sub_story/game/audio/audio_145359990.h"

void sub_143146ad0(uint64_t a1, uint64_t a2, struct s_143146ad0_2 *a3)
{
    struct s_144d9dab0_0 *v1;
    struct s_143146ad0_32 *v2;
    uint32_t v3, v5, v6, v7, v13, v15, v16, v18, v22, v24, v29, v30, v31, v33, v34, v36, v38, v39, v42,
        v43, v44, v45, v46, v47, v48;
    void *v4, *v12, *v17, *v23, *v35, *v40;
    uint64_t v8, v9, v11, v19, v20, v25, v26, v27;
    struct s_143146ad0_33 *v10;
    struct s_143146ad0_34 *v14;
    struct s_143146ad0_35 *v21;
    struct s_143146ad0_36 *v28;
    struct s_143146ad0_37 *v32;
    uint128_t v37, v41;
    bool v49;
    uint64_t local_98;
    uint8_t local_90[48];
    uint8_t local_60[16];
    uint8_t local_50[16];

    sub_140073530(local_50, a2, a2 >> 32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_50[8]) == 0) {
        return;
    }
    if (sub_143146eb0(local_50) == 0) {
        return;
    }
    sub_145359990(sub_145359980(a1), local_90);
    v1 = *(ptr_u *)local_90;
    local_98 = *(uint64_u *)&local_90[8];
    sub_14515ada0(v1);
    sub_145359990(sub_143146eb0(local_50), local_90);
    v2 = *(ptr_u *)&local_90[8];
    sub_14515ada0(*(uint64_u *)local_90);
    v3 = v2->f0x10_32;
    v4 = (void *)v2->f0x20_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 272;
    *(uint64_u *)&local_90[24] = v8;
    v9 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
    if (v9 == v8) {
        return;
    }
    v10 = *(ptr_u *)&g_14ab7ef10;
    *(uint64_u *)&local_90[24] = *(uint64_u *)&local_90[24] + 16;
    local_98 = local_98 + 16;
    *(ptr_u *)&local_90[40] = v4;
    *(uint64_u *)&local_90[32] = v10->f0x10_64;
    v11 = v9 + 16;
    do {
        v12 = v4 + v11;
        v13 = *(uint32_u *)v12;
        *(uint32_u *)local_60 = v13;
        v14 = *(ptr_u *)(v12 + 8);
        *(ptr_u *)&local_60[8] = v14;
        if (v14 != NULL) {
            v15 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
        }
        sub_140665c20(local_98, local_90, local_60);
        v16 = *(uint32_u *)&local_90[12];
        v17 = *(ptr_u *)local_90;
        v18 = v16 & 0xf;
        v19 = v16 >> 4;
        if (*(uint8_t *)&local_90[16] == 1) {
            v20 = (v18 << 4) + (v19 * 272 + (uint64_t)v17);
            *(uint32_u *)(v20 + 16) = v13;
            *(uint64_u *)(v20 + 24) = 0;
        }
        v21 = *(ptr_u *)(v17 + v19 * 272 + (v18 << 4) + 24);
        if (v21 == NULL) {
            v21 = (struct s_143146ad0_35 *)sub_14436abe0(*(uint64_u *)&local_90[32]);
            sub_140665c20(local_98, local_90, local_60);
            v22 = *(uint32_u *)&local_90[12];
            v23 = *(ptr_u *)local_90;
            v24 = v22 & 0xf;
            v25 = v22 >> 4;
            if (*(uint8_t *)&local_90[16] == 1) {
                v26 = (v24 << 4) + (v25 * 272 + (uint64_t)v23);
                *(uint32_u *)(v26 + 16) = v13;
                *(uint64_u *)(v26 + 24) = 0;
            }
            v27 = (v24 << 4) + ((uint64_t)v23 + v25 * 272) + 24;
            v28 = *(ptr_u *)v27;
            if ((void *)v28 != v21) {
                if (v21 != NULL) {
                    v29 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
                    v28 = *(ptr_u *)v27;
                }
                if (v28 != NULL) {
                    v30 = atomic_add32((uint64_t)&v28->f0x10_32, 0xffffffff);
                    if (v30 == 1) {
                        VCALL(v28, 0)(v28, 1);
                    }
                }
                *(ptr_u *)v27 = v21;
            }
        }
        v31 = 0;
        for (;;) {
            if ((int32_t)v31 >= (int32_t)sub_145272d80(v14)) break;
            v32 = (struct s_143146ad0_37 *)sub_144372910(v14, v31);
            sub_140019da0(v32->f0x0_32, local_90);
            if (a3 == NULL) goto L_b36;
            v33 = a3->f0x0_32;
            if (v33 == 0) goto L_b36;
            v34 = *(uint32_u *)local_90;
            v35 = (void *)a3->f0x8_64;
            v36 = v33 - 1;
            v37 = (uint8_t)v34 & 0x7f;
            v38 = v34 >> 7;
            for (;;) {
                v39 = v38 & v36;
                v40 = v35 + (uint64_t)v39 * 144;
                v41 = *(uint128_t *)v40;
                v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v42 != 0) {
                    v43 = (uint16_t)v42;
                    do {
                        v44 = ctz32(v43);
                        if (*(uint32_u *)(v40 + ((uint64_t)v44 << 3) + 16) != v34) goto continue_143146d81;
                        v45 = (v39 << 4) | v44;
                        if (v45 == -1) goto L_b36;
                        *(uint32_u *)local_90 = *(uint32_u *)(v35 + (uint64_t)(v45 >> 4) * 144 + ((uint64_t)(v44 & 0xf) << 3) + 20);
                        goto L_b36;
                    continue_143146d81:
                        v46 = (v43 - 1) & v43;
                        v43 = v46;
                    } while (v43 != 0);
                }
                if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) break;
                v38 = v39 + 1;
            }
        L_b36:
            sub_140665a50(v21, local_90);
            sub_14065f580(v21, local_90, v32->f0x8_64, 0);
            v31 = v31 + 1;
        }
        v47 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
        if (v47 == 1) {
            VCALL(v14, 0)(v14, 1);
        }
        v4 = *(ptr_u *)&local_90[40];
        if (v6 == v5) {
            v48 = v5;
            goto continue_b47;
        }
        v48 = v6 + 1;
        for (;;) {
            v49 = v48 == v5;
            if (v48 >= v5) {
                if (v49) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v48 >> 4) * 272 + (v48 & 0xf)))) goto continue_b47;
            v48 = v48 + 1;
        }
        v48 = v5;
    continue_b47:
        v11 = (uint64_t)(v48 >> 4) * 272 + (uint8_t)(v48 << 4) + 16;
        v6 = v48;
    } while (v11 != *(uint64_u *)&local_90[24]);
    return;
}

void *sub_143146eb0(struct s_143146eb0_0 *a1)
{
    void *v1, *v2, *v3;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        return NULL;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (void *)local_20;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1 + 3620;
    sub_144eda510(g_14ab73240 + (int64_t)*(int8_t *)v2 * 40);
    if ((*(uint8_t *)(v1 + 73) & 0x18) != 0) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_145359980(v1);
    }
    sub_144eda530(g_14ab73240 + (int64_t)*(int8_t *)v2 * 40);
    return v3;
}
