#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14194ae30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/system/system_140b17100.h"
#include "americas/src/sub_story/game/camera/camera_140be0660.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/audio/audio_141233b40.h"
#include "americas/src/sub_story/game/scene/scene_14133da40.h"
#include "americas/src/sub_story/game/scene/scene_1413455a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194b0a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1820.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"

void sub_14194ae30(struct s_14194ae30_0 *a1)
{
    struct s_14020f260_0 *v1, *v2;
    uint64_t v3, v5, v10, v11, v13, v14, v16, v19, v21;
    uint32_t v4, v8, v20;
    struct s_1411e2dc0_2 *v6;
    struct s_14194ae30_32 *v7;
    struct s_14501e9e0_0 *v9;
    struct s_140c3c670_0 *v12;
    struct s_140c3c670_0 *v15;
    struct s_14194ae30_33 *v17, *v18;

    if (a1->f0x864_32 != 0) {
        v1 = (void *)a1 + 2152;
        v2 = v1;
        v3 = 0;
        do {
            sub_14020f260(v2);
            v4 = a1->f0x864_32;
            v3 = v3 + 1;
            v2 = (void *)v2 + 8;
        } while (v3 < v4);
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 3;
            do {
                sub_14020f230(v1);
                v1 = (void *)v1 + 8;
                v5 = v5 - 8;
            } while (v5 != 0);
        }
    }
    a1->f0x860_64 = 3;
    sub_14194b120((void *)a1 + 2176);
    sub_14194b0d0((void *)a1 + 4824);
    sub_14194b0a0((void *)a1 + 5408);
    sub_14062a2b0((void *)a1 + 5424);
    sub_14133da40((void *)a1 + 5088);
    sub_14133da40((void *)a1 + 88);
    v6 = (struct s_1411e2dc0_2 *)a1->f0x1518_64;
    if (v6 != NULL) {
        v7 = *(ptr_u *)&g_14ab5d090;
        sub_1411e2dc0(v7->f0x4_32, v7->f0x8_64, v6);
        a1->f0x1518_64 = 0;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0xffffffff;
    v8 = a1->f0x14_32;
    if (v8 != 0) {
        v9 = (void *)a1 + 24;
        v10 = (uint64_t)v8 << 4;
        for (;;) {
            sub_14501e9e0(v9);
            v9 = (void *)v9 + 16;
            v11 = v10 - 16;
            if (v10 == 16) break;
            v10 = v11;
        }
    }
    a1->f0x10_64 = 4;
    if (a1->f0x194_32 != 0) {
        v12 = (void *)a1 + 408;
        v13 = 0;
        for (;;) {
            sub_140c3c670(v12);
            v13 = v13 + 1;
            v12 = (void *)v12 + 12;
            if (v13 >= a1->f0x194_32) break;
        }
    }
    a1->f0x190_64 = 2;
    if (a1->f0x1b4_32 != 0) {
        v14 = 0;
        for (;;) {
            sub_141af1820(*(uint32_u *)((void *)a1 + (v14 << 2) + 440));
            v14 = v14 + 1;
            if (v14 >= a1->f0x1b4_32) break;
        }
    }
    a1->f0x1b0_64 = 2;
    if (a1->f0x1c4_32 != 0) {
        v15 = (void *)a1 + 456;
        v16 = 0;
        for (;;) {
            sub_140c3c670(v15);
            v16 = v16 + 1;
            v15 = (void *)v15 + 12;
            if (v16 >= a1->f0x1c4_32) break;
        }
    }
    a1->f0x1c0_64 = 4;
    if (a1->f0x1fc_32 == 0) {
        a1->f0x1f8_64 = 2;
        return;
    }
    v17 = (void *)a1 + 512;
    v18 = v17;
    v19 = 0;
    do {
        sub_1413455a0(v18);
        v20 = a1->f0x1fc_32;
        v19 = v19 + 1;
        v18 = (void *)v18 + 816;
    } while (v19 < v20);
    if (v20 != 0) {
        v21 = (uint64_t)a1 + (uint64_t)v20 * 816 + 512;
        for (;;) {
            sub_1413455a0(v17);
            v17->f0x2f0_64 = 4;
            sub_142fb5970((void *)v17 + 8);
            v17 = (void *)v17 + 816;
            if ((uint64_t)v17 == v21) break;
        }
    }
    a1->f0x1f8_64 = 2;
    return;
}
