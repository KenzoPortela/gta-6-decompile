#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c00ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bfc90.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/camera/camera_14159f6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_142f8e580.h"
#include "americas/src/sub_story/game/camera/camera_142f8e6d0.h"
#include "americas/src/sub_story/game/camera/camera_142f8e720.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

uint64_t sub_141c00ad0(struct s_141c00ad0_0 *a1)
{
    struct s_141c00ad0_39 *v1;
    struct s_141c00ad0_32 *v2;
    uint64_t v3, v6, v10, v28, v30, v33, v38;
    struct s_14120a580_1 *v4;
    struct s_141c00ad0_33 *v5, *v23;
    uint32_t v7, v8, v11, v14, v16, v19, v20, v21, v25, v29, v31, v32, v35, v36;
    struct s_141c00ad0_34 *v9;
    uint8_t v12, v17, v22;
    struct s_141c00ad0_36 *v13;
    void *v15, *v37;
    struct s_141c00ad0_37 *v18;
    struct s_141c00ad0_35 *v24;
    struct s_141c00ad0_38 *v26;
    struct s_142f8e720_2 *v27;
    struct s_141c00ad0_40 *v34;
    uint8_t local_e1;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint8_t local_c8[92];
    uint8_t local_60[32];

    v1 = (struct s_141c00ad0_39 *)VCALL(a1, 13)(a1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_141c00ad0_32 *)sub_14134d000(a1);
    v3 = a1->f0x18_64;
    if ((v3 >> 9) & 1) {
        v1 = (struct s_141c00ad0_39 *)v2;
    } else {
        a1->f0x18_64 = v3 | 0x200;
        v4 = (struct s_14120a580_1 *)a1->f0x2238_64;
        v5 = (struct s_141c00ad0_33 *)a1->f0x28_64;
        sub_14120a580(&local_d8, v4);
        local_dc = local_d8;
        local_e0 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1, v4);
        v6 = sub_14159fa10(a1);
        local_e1 = (uint8_t)sub_14159fa00((uint32_t)v6);
        sub_140312470(&local_d8, v2, v5, 1);
        v7 = local_d8;
        sub_140b08180(&local_d8, v2);
        v8 = local_d8;
        v9 = (struct s_141c00ad0_34 *)VCALL(a1, 10)(a1);
        v10 = sub_1417785e0(a1->f0x2238_64, a1->f0x2298_64);
        if (v5 == NULL) {
            v11 = 0x1ffff;
        } else {
            v12 = v5->f0x30_8;
            v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3));
            v14 = (uint32_t)(((uint64_t)v5 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v11 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
        }
        v15 = (void *)a1 + 48;
        if (v9 == NULL) {
            v16 = 0x1ffff;
        } else {
            v17 = v9->f0x30_8;
            v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3));
            v19 = (uint32_t)(((uint64_t)v9 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
            v16 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
        }
        local_d8 = v11;
        sub_145072400(local_c8, v15);
        v20 = local_dc;
        v21 = local_e0;
        v22 = local_e1;
        *(ptr_u *)local_60 = &local_d8;
        *(ptr_u *)&local_60[8] = (void *)sub_142f8e580;
        *(ptr_u *)&local_60[16] = (void *)sub_142f8e6d0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        *(uint32_u *)&local_c8[64] = v20;
        *(uint32_u *)&local_c8[68] = v21;
        *(uint8_t *)&local_c8[72] = v22;
        *(uint32_u *)&local_c8[76] = v7;
        *(uint32_u *)&local_c8[80] = v8;
        *(uint32_u *)&local_c8[84] = v16;
        *(uint32_u *)&local_c8[88] = v10;
        sub_1402e5b80(4, local_60);
        if ((a1->f0x10_8 & 1) != 0) {
            v23 = (struct s_141c00ad0_33 *)a1->f0x28_64;
        } else {
            v23 = (struct s_141c00ad0_33 *)sub_14134d000(a1);
        }
        if (v23 != NULL && v2 != NULL && v23->f0x30_8 == 3) {
            v24 = (struct s_141c00ad0_35 *)a1->f0x2298_64;
            if (v24 != NULL) {
                v25 = v24->f0x2c8_32;
                if (v25 != 0) {
                    v26 = *(ptr_u *)&g_14ab7f650;
                    v27 = (struct s_142f8e720_2 *)sub_1400ff260(v26->f0x130_64, v26->f0x138_16, v25);
                    if (v27 != NULL) {
                        sub_142f8e720(v23, v2->f0x9c_32, v27);
                    }
                }
            }
        }
        v1 = (struct s_141c00ad0_39 *)VCALL(a1, 14)(a1);
        v3 = a1->f0x18_64;
    }
    if ((v3 >> 10) & 1) {
        return (uint64_t)v1;
    }
    if (v2 != NULL) {
        v28 = sub_140a0aa60(v2->f0x9c_32);
        if (v28 != 0) {
            a1->f0x18_64 = v3 | 0x400;
            sub_1410bfc90(v28 + 808, a1);
        }
    }
    v1 = (struct s_141c00ad0_39 *)VCALL(a1, 10)(a1);
    if (v1 != NULL) {
        v1 = (struct s_141c00ad0_39 *)sub_140a0aa60(v1->f0x9c_32);
        if (v1 != NULL) {
            v1 = (struct s_141c00ad0_39 *)sub_1410bfc90((void *)v1 + 808, a1);
        }
    }
    v29 = a1->f0x230c_32;
    if (v29 == 0) {
        return (uint64_t)v1;
    }
    v30 = 0;
    v31 = v29;
    do {
        v32 = *(uint32_u *)((void *)a1 + (v30 << 2) + 8976);
        v33 = (uint64_t)v32 & 0x1ffff;
        if (v33 == 0x1ffff) goto continue_b33;
        v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3));
        if (v34 == NULL) goto continue_b33;
        v35 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
        if (((v35 >> 17) & 0x3ff) != v32 >> 22) goto continue_b33;
        v36 = v34->f0x30_32;
        if ((v35 & v36) != v36) goto continue_b33;
        v37 = (void *)v34->f0x0_64;
        if (v37 == NULL) goto continue_b33;
        v38 = sub_140a0aa60(*(uint32_u *)(v37 + (uint32_t)v33 * v34->f0x8_32 + 156));
        if (v38 != 0) {
            sub_1410bfc90(v38 + 808, a1);
            v31 = a1->f0x230c_32;
        }
    continue_b33:
        v30 = v30 + 1;
        v1 = (struct s_141c00ad0_39 *)(uint64_t)v31;
    } while (v30 < (uint64_t)v1);
    return (uint64_t)v1;
}
