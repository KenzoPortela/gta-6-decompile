#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145db0030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/animation/animation_140684f90.h"
#include "americas/src/sub_story/game/animation/animation_140685230.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/physics/physics_143d40290.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/audio/audio_144e683c0.h"
#include "americas/src/sub_story/game/task/ai_14500dc40.h"
#include "americas/src/sub_story/game/task/ai_145362830.h"

void sub_145db0030(struct s_145db0030_0 *a1, struct s_145db0030_1 *a2)
{
    struct s_145db0030_32 *v1;
    uint32_t v2, v10, v14;
    void *v3, *v15, *v16, *v19;
    uint64_t v4, v5, v13, v17, v18;
    struct s_141a1fce0_0 *v6;
    struct s_145db0030_33 *v7;
    struct s_141a1fce0_0 *v8;
    struct s_145db0030_34 *v9;
    struct s_141a1fce0_0 *v11;
    struct s_145db0030_35 *v12;
    uint8_t local_b0[40];
    uint8_t local_78[40];

    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_95();
    if ((uint8_t)sub_144e682e0(a2, ((struct s_144e68240_1 *)(local_78))) == 0) {
        return;
    }
    v1 = (struct s_145db0030_32 *)sub_14014b530(((void *)(*(uint64_u *)&local_78[32])));
    v2 = v1->f0x34_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x38_64;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            v6 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
            if (v6 == NULL) goto continue_b9;
            v7 = (struct s_145db0030_33 *)sub_141a1fce0(v6, *(uint32_u *)(((char *)(v3)) + v5));
            if (v7 == NULL || v7->f0x19_8 != 1) goto continue_b9;
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_105();
            *(ptr_u *)&local_b0[24] = a2;
            if ((uint8_t)sub_144e683c0(((struct class_146505740 *)(local_b0)), ((struct s_1400065c0_32 *)(v7))) != 0) {
                sub_143d40690(a1, ((void *)(*(uint64_u *)&local_b0[32])), a2->f0x70_8 == 0);
            }
        continue_b9:
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    v8 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
    if (v8 != NULL) {
        v9 = (struct s_145db0030_34 *)sub_141a1fce0(v8, v1->f0x44_32);
        if (v9 != NULL && v9->f0x19_8 != 0) {
            sub_14326f960(a1->f0x8_64 & 0xfffffffffffffff0, ((char *)((void *)a2)) + 32);
        }
    }
    if (v1->f0x24_32 != 0) {
        sub_145364810(a1);
    }
    if (v1->f0x14_32 != 0) {
        a1->f0x64_8 = a1->f0x64_8 & 0xfe;
        a1->f0x60_8 = a1->f0x60_8 | 0xc0;
    }
    v10 = v1->f0x48_32;
    if (v10 == 0) {
        return;
    }
    v11 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_145db0030_35 *)sub_141a1fce0(v11, v10);
    if (v12 == NULL || v12->f0x19_8 != 1) {
        return;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_11();
    if ((uint8_t)sub_144e683c0(((struct class_146505740 *)(local_b0)), ((struct s_1400065c0_32 *)(v12))) == 0) {
        return;
    }
    v13 = sub_140684fa0(((void *)(*(uint64_u *)&local_b0[32])));
    v14 = a1->f0xac_32;
    if (v14 == 0) {
        return;
    }
    v15 = (void *)a1->f0xb0_64;
    v16 = v15;
    v17 = (uint64_t)v14 << 3;
    while (*(uint64_u *)v16 != v13) {
        if (v17 == 8) {
            return;
        }
        v16 = ((char *)(v16)) + 8;
        v17 = v17 - 8;
    }
    v18 = v14 - 1;
    v19 = ((char *)(v15)) + (v18 << 3);
    if (v19 != v16) {
        *(uint64_u *)v16 = *(uint64_u *)v19;
        v18 = a1->f0xac_32 - 1;
    }
    a1->f0xac_32 = v18;
    return;
}
