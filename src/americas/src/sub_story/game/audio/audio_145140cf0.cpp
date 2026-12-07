#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145140cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140275bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/audio/audio_144e683c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4a80.h"
#include "americas/src/sub_story/game/task/ai_14500dc40.h"

void sub_145140cf0(struct s_145140cf0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    struct s_145140cf0_32 *v1;
    struct s_145140cf0_33 *v2;
    uint32_t v3, v7, v9, v14, v21, v22, v23, v25, v28;
    void *v4, *v5, *v10, *v11, *v17, *v18, *v26, *v29, *v31, *v33;
    struct s_144e682e0_0 *v6;
    struct s_145140cf0_35 *v8;
    uint64_t v12, v13, v19, v20, v27, v30;
    struct s_145140cf0_36 *v15;
    int32_t v16;
    struct s_145140cf0_37 *v24;
    uint16_t v32;
    uint32_t local_d0;
    uint8_t local_cc[28];
    uint8_t local_b0[40];
    uint8_t local_78[40];

    v1 = (struct s_145140cf0_32 *)a1->f0x70_64;
    *(ptr_u *)&local_cc[12] = a1;
    *(ptr_u *)&local_cc[4] = a4;
    local_d0 = a3;
    *(ptr_u *)&local_cc[20] = a2;
    v2 = (struct s_145140cf0_33 *)sub_144e681d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x304_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x308_64;
    v5 = ((char *)(v4)) + ((uint64_t)v3 << 3);
    do {
        v6 = ((struct class_1463e2310 *)(*(ptr_u *)v4));
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_95();
        if ((uint8_t)sub_144e682e0(v6, ((struct s_144e68240_1 *)(local_78))) == 0) goto continue_b4;
        v7 = *(uint32_u *)(sub_14014b530(((void *)(*(uint64_u *)&local_78[32]))) + 64);
        if (v7 == 0) goto continue_b4;
        v8 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
        if (v8 == NULL) goto continue_b4;
        if (v8->f0x20_8 != 1 || v8->f0x21_8 == 1) {
            v9 = v8->f0x14_32;
            if (v9 == 0) goto continue_b4;
            v10 = (void *)v8->f0x18_64;
            v11 = *(ptr_u *)&g_14ab83ec0;
            v12 = (uint64_t)v9 << 2;
            v13 = 0;
            for (;;) {
                v14 = *(uint32_u *)(((char *)(v10)) + v13);
                v15 = ((struct s_140049890_34 *)(((char *)(v11)) + v14));
                if (*(uint32_u *)((v14 != 0 ? (uint64_t)v15 : (uint64_t)v14) + 32) == v7) break;
                v13 = v13 + 4;
                if (v12 == v13) goto continue_b4;
            }
        } else {
            v16 = v8->f0x14_32 - 1;
            if (v16 < 0) goto continue_b4;
            v17 = (void *)v8->f0x18_64;
            v18 = *(ptr_u *)&g_14ab83ec0;
            v19 = 0;
            v20 = (uint32_t)v16;
            for (;;) {
                v21 = (uint32_t)(v19 + v20) >> 1;
                v22 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 2));
                v15 = ((struct s_140049890_34 *)(((char *)(v18)) + v22));
                v23 = *(uint32_u *)((v22 != 0 ? (uint64_t)v15 : (uint64_t)v22) + 32);
                if (v23 == v7) break;
                if (v23 > v7) {
                    v20 = v21 - 1;
                } else {
                    v19 = v21 + 1;
                }
                if ((int32_t)v19 > (int32_t)v20) goto continue_b4;
            }
        }
        if (v15 == NULL || v15->f0x19_8 != 1) goto continue_b4;
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_6();
        if ((uint8_t)sub_144e683c0(((struct class_146505740 *)(local_b0)), ((struct s_1400065c0_32 *)(v15))) != 0) {
            v24 = (struct s_145140cf0_37 *)sub_140275ca0(((void *)(*(uint64_u *)&local_b0[32])));
            v25 = v24->f0x14_32;
            if (v25 != 0) {
                v26 = (void *)v24->f0x18_64;
                v27 = (uint64_t)v25 << 3;
                v28 = *(uint32_u *)(*(uint64_u *)&local_cc[12] + 60);
                v29 = *(ptr_u *)(*(uint64_u *)&local_cc[4] + 8);
                v30 = 0;
                do {
                    v31 = ((char *)(v26)) + v30;
                    if ((uint8_t)sub_140047dc0(((struct s_14002cb00_35 *)(*(uint64_u *)&local_cc[20])), *(uint32_u *)v31, local_cc) == 0) goto continue_b30;
                    v32 = (uint16_t)sub_144fb4ea0(v28, ((void *)(*(uint64_u *)(*(uint64_u *)&local_cc[12] + 64))), *(uint32_u *)local_cc + local_d0);
                    if (v32 == 0xffff) goto continue_b30;
                    if (*(uint32_u *)(*(uint64_u *)&local_cc[4] + 4) > v32) {
                        v33 = ((char *)(v29)) + ((uint64_t)v32 << 2);
                        *(float_u *)v33 = *(float_u *)v33 * *(float_u *)(((char *)(v31)) + 4);
                    }
                continue_b30:
                    v30 = v30 + 8;
                } while (v27 != v30);
            }
        }
    continue_b4:
        v4 = ((char *)(v4)) + 8;
    } while (v4 != v5);
    return;
}
