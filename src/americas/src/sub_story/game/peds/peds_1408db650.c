#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408db650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/scene/scene_14244d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/network/network_144f51b50.h"
#include "americas/src/sub_story/game/audio/audio_145022ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/physics/physics_1454526b0.h"
#include "americas/src/sub_story/game/physics/physics_145452990.h"

void sub_1408db650(struct s_1408db650_0 *a1, struct s_1408db650_1 *a2)
{
    struct s_1408db650_32 *v1;
    struct s_1408db650_33 *v2;
    uint32_t v3, v12, v19, v20, v23;
    struct s_144dd3550_0 *v4;
    uint64_t v5, v6, v9, v17;
    void *v7, *v14, *v21, *v25;
    struct s_1408db650_37 *v8;
    struct s_1408db650_38 *v10;
    int32_t v11, v13, v22, v24;
    struct s_1408db650_41 *v15;
    struct s_1408db650_42 *v16;
    struct s_1408db650_44 *v18;
    struct s_1408db650_35 *v26;
    struct s_1408db650_36 *v27;
    uint8_t local_70[9];
    uint8_t local_58[22];

    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144f51b50(a2->f0x9c_32) != 0) {
        return;
    }
    v1 = (struct s_1408db650_32 *)a2->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x10_32 == 0) {
        return;
    }
    if (v1->f0x156_8 != 1) {
        return;
    }
    v2 = (struct s_1408db650_33 *)a1->f0xaa8_64;
    for (; v2 != NULL; v2 = v2->f0x8_64) {
        if (*(uint64_u *)v2->f0x0_64 == (uint64_t)a2) {
            return;
        }
    }
    v3 = *(uint32_u *)(sub_144e7de50(a2, 0xffffffff) + 244);
    v4 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(v3, local_70);
    v5 = sub_144dd3550(v4, *(uint32_u *)local_70, 52);
    if (v5 == 0) {
        return;
    }
    sub_1454526b0(local_70, v1, 0);
    v6 = *(uint64_u *)local_70;
    *(uint64_u *)local_58 = 0;
    *(uint8_t *)&local_58[8] = 255;
    *(uint32_u *)&local_58[12] = 0xffffffff;
    *(uint8_t *)&local_58[16] = 0;
    *(uint16_u *)&local_58[20] = 0;
    if (v6 != 0 || *(uint8_t *)&local_70[8] != 255) {
        v7 = (void *)a1 + 0x8c70;
        v8 = NULL;
        do {
            v9 = sub_145022ec0(local_70);
            if (v9 == 0) {
                v10 = (struct s_1408db650_38 *)((uint64_t)*(uint8_t *)&local_70[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_70 + 48) + 24));
            } else {
                v10 = (struct s_1408db650_38 *)(v9 + 16);
            }
            if (v10->f0x8c_8 != 0) goto continue_b25;
            sub_140004b40(v7);
            if ((int32_t)a1->f0xab8_32 < (int32_t)a1->f0xad4_32) {
                v11 = a1->f0xbe0_32;
                if (v11 >= 1) {
                    a1->f0xbe0_32 = v11 - 1;
                    v12 = a1->f0xbdc_32;
                    v13 = v12 == 31 ? 0 : v12 + 1;
                    a1->f0xbdc_32 = v13;
                    v14 = *(ptr_u *)((void *)a1 + ((int64_t)v13 << 3) + 2776);
                    v8 = (struct s_1408db650_37 *)sub_1443e0f50((void *)a1 + 2728);
                    sub_1443e0f70((void *)a1 + 2728, v8);
                    v8->f0x0_64 = (uint64_t)v14;
                    sub_145302dc0(v14, a2);
                    v15 = *(ptr_u *)v14;
                    if (v15 != NULL) {
                        if (v15->f0x30_8 == 4) {
                            v16 = *(ptr_u *)local_70;
                            v17 = sub_1401c0010(v16, *(uint16_u *)(*(uint64_u *)(v16->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_70[8] * 432 + 386));
                            v18 = *(ptr_u *)local_70;
                            if (v18 == NULL) {
                                v19 = 0;
                            } else {
                                v20 = v18->f0x10_32;
                                v19 = v20 + (v20 == 0);
                            }
                            sub_14244dad0(a2, v5, v19 | ((uint64_t)(uint16_t)v17 << 32) | 0xffff000000000000);
                        }
                    }
                }
            }
            sub_144d9dab0(v7);
            v8 = (struct s_1408db650_37 *)(((uint64_t)v8 & 0xffffffffffffff00) | 1);
        continue_b25:
            *(uint8_t *)&local_70[8] = *(uint8_t *)&local_70[8] + 1;
            sub_145452990(local_70);
        } while (*(uint64_u *)local_70 != 0 || *(uint8_t *)&local_70[8] != 255);
        sub_1406a2840(local_58);
        sub_1406a2840(local_70);
        if (((uint8_t)(uint64_t)v8 & 1) != 0) {
            return;
        }
    } else {
        sub_1406a2840(local_58);
        sub_1406a2840(local_70);
    }
    if (sub_14244dca0(a2) == 0) {
        return;
    }
    v21 = (void *)a1 + 0x8c70;
    sub_140004b40(v21);
    if ((int32_t)a1->f0xab8_32 >= (int32_t)a1->f0xad4_32) {
        sub_144d9dab0(v21);
        return;
    }
    v22 = a1->f0xbe0_32;
    if (v22 >= 1) {
        a1->f0xbe0_32 = v22 - 1;
        v23 = a1->f0xbdc_32;
        v24 = v23 != 31 ? v23 + 1 : 0;
        a1->f0xbdc_32 = v24;
        v25 = *(ptr_u *)((void *)a1 + ((int64_t)v24 << 3) + 2776);
        v26 = (struct s_1408db650_35 *)sub_1443e0f50((void *)a1 + 2728);
        sub_1443e0f70((void *)a1 + 2728, v26);
        v26->f0x0_64 = (uint64_t)v25;
        sub_145302dc0(v25, a2);
        v27 = *(ptr_u *)v25;
        if (v27 != NULL && v27->f0x30_8 == 4) {
            sub_14244dad0(a2, v5, 0xffffffff00000000);
        }
    }
    sub_144d9dab0(v21);
    return;
}
