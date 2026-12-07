#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14269f2d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/physics/physics_140f40d40.h"
#include "americas/src/sub_story/game/system/system_144e3cb70.h"
#include "americas/src/sub_story/game/audio/audio_144eaada0.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/scene/scene_1451f8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/physics/physics_1454526b0.h"
#include "americas/src/sub_story/game/physics/physics_145452990.h"

void sub_14269f2d0(struct s_14269f2d0_0 *a1, struct s_144e3cb70_0 *a2, uint64_t a3)
{
    struct s_14269f2d0_32 *v1;
    struct s_14269f2d0_33 *v2;
    uint8_t v3, v4, v25, v32, v36;
    uint64_t v5, v21, v23, v28, v30;
    struct s_14269f2d0_35 *v6;
    uint32_t v7, v8, v14, v18, v24, v31;
    uint16_t v9;
    struct s_14269f2d0_36 *v10;
    int16_t v11, v12;
    void *v13, *v33, *v35;
    uint128_t v15;
    v256_t v16;
    struct s_14269f2d0_37 *v17;
    struct s_14269f2d0_38 *v19;
    struct s_14269f2d0_39 *v20;
    struct s_14269f2d0_41 *v22;
    struct s_14269f2d0_42 *v26;
    struct s_14269f2d0_43 *v27;
    struct s_14269f2d0_47 *v29;
    struct s_140f40d40_0 *v34;
    uint8_t local_158[40];
    uint8_t local_130[22];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];
    uint8_t local_b8[64];

    v1 = (struct s_14269f2d0_32 *)a1->f0x170_64;
    *(uint64_u *)&local_158[24] = a3;
    if (v1 == NULL) {
        return;
    }
    sub_1454526b0(local_158, a1, 0);
    v2 = *(ptr_u *)local_158;
    v3 = *(uint8_t *)&local_158[8];
    v4 = v3;
    *(uint64_u *)local_130 = 0;
    *(uint8_t *)&local_130[8] = 255;
    *(uint32_u *)&local_130[12] = 0xffffffff;
    *(uint8_t *)&local_130[16] = 0;
    *(uint16_u *)&local_130[20] = 0;
    if (((v3 != 255) | (v2 != NULL)) == 1) {
        *(ptr_u *)&local_158[32] = a2;
        do {
            v5 = sub_1401c0010(v2, *(uint16_u *)(*(uint64_u *)(v2->f0x30_64 + 24) + (uint64_t)v4 * 432 + 386));
            v6 = *(ptr_u *)local_158;
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v8 = v6->f0x10_32;
                v7 = v8 + (v8 == 0);
            }
            v9 = (uint16_t)sub_140193d70(a1, v7 | ((uint64_t)(uint16_t)v5 << 32) | 0xffff000000000000, 1);
            if (v9 == 0xffff) goto continue_b22;
            v10 = (struct s_14269f2d0_36 *)a1->f0x1a8_64;
            v11 = *(uint16_u *)(v10->f0x28_64 + ((uint32_t)((uint64_t)v9 * 5) << 4) + 72);
            if (v11 == -1) goto continue_b22;
            v12 = *(uint16_u *)(v1->f0x180_64 + ((uint64_t)(uint32_t)v11 << 1));
            if (v12 == -1) goto continue_b22;
            v13 = (void *)v1->f0x158_64;
            if (v13 == NULL) goto continue_b22;
            v14 = *(int16_u *)(v13 + (uint64_t)(uint32_t)v12 * 24 + 14);
            sub_1451f8bc0(a2, &local_108, v14);
            v15 = local_108;
            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) != 0) goto continue_b22;
            sub_144e3cb70(a2, &local_118, v14);
            sub_144eaada0(a2, local_f8, v14);
            *(uint128_t *)&local_f8[16] = local_118;
            *(uint128_t *)&local_f8[32] = v15;
            sub_14536c710(v10->f0x40_64, local_b8, (uint16_t)v11, local_f8);
            v16 = *(v256_u *)local_b8;
            v17 = *(ptr_u *)&local_158[24];
            *(v256_u *)&local_f8[32] = *(v256_u *)&local_b8[32];
            *(v256_u *)local_f8 = v16;
            if (v17->f0x8_32 == 0) {
                v18 = 0x3f800000;
            } else {
                v19 = *(ptr_u *)local_158;
                v20 = (struct s_14269f2d0_39 *)v19->f0x20_64;
                if (v20 == NULL) {
                    v18 = 0x3f800000;
                } else if ((v20->f0x26e_8 & 2) == 0) {
                    v18 = 0x3f800000;
                } else {
                    v21 = sub_1401c0010(v19, *(uint16_u *)(*(uint64_u *)(v19->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_158[8] * 432 + 386));
                    v22 = *(ptr_u *)local_158;
                    if (v22 == NULL) {
                        v23 = 0;
                    } else {
                        v24 = v22->f0x10_32;
                        v23 = v24 + (v24 == 0);
                    }
                    v25 = (uint8_t)sub_145022f60(v20, ((uint64_t)(uint16_t)v21 << 32) | v23 | 0xffff000000000000);
                    if (v25 == 255) {
                        v18 = 0x3f800000;
                    } else {
                        v18 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_158[24] + ((uint64_t)v25 << 2));
                    }
                }
            }
            v26 = *(ptr_u *)local_158;
            a2 = *(ptr_u *)&local_158[32];
            v27 = (struct s_14269f2d0_43 *)v26->f0x20_64;
            if (v27 != NULL && (v27->f0x26e_8 & 2) != 0) {
                v28 = sub_1401c0010(v26, *(uint16_u *)(*(uint64_u *)(v26->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_158[8] * 432 + 386));
                v29 = *(ptr_u *)local_158;
                if (v29 == NULL) {
                    v30 = 0;
                } else {
                    v31 = v29->f0x10_32;
                    v30 = v31 + (v31 == 0);
                }
                v32 = (uint8_t)sub_145022f60(v27, ((uint64_t)(uint16_t)v28 << 32) | v30 | 0xffff000000000000);
                if (v32 != 255) {
                    v33 = *(ptr_u *)((void *)v27 + ((uint64_t)v32 << 3) + 1048);
                    if (v33 != NULL) {
                        v34 = v33 + 16;
                        goto L_b21;
                    }
                }
            }
            v35 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_158 + 48) + 24);
            if (v35 == NULL) goto continue_b22;
            v34 = v35 + (uint64_t)*(uint8_t *)&local_158[8] * 432;
        L_b21:
            sub_140f40d40(v34, 3, local_b8, local_f8, 0, v18, 0x447a0000);
        continue_b22:
            *(uint8_t *)&local_158[8] = *(uint8_t *)&local_158[8] + 1;
            sub_145452990(local_158);
            v2 = *(ptr_u *)local_158;
            v36 = *(uint8_t *)&local_158[8];
            v4 = v36;
        } while (((v4 != 255) | (v2 != NULL)) != 0);
    }
    sub_1406a2840(local_130);
    sub_1406a2840(local_158);
    return;
}
