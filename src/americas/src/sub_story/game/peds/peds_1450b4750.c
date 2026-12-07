#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450b4750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14011c030.h"
#include "americas/src/sub_story/game/system/system_1401f1840.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/scene/scene_145140630.h"
#include "americas/src/sub_story/game/scene/scene_1451407a0.h"

void sub_1450b4750(struct s_1450b4750_0 *a1, struct class_14646f650 *a2, struct s_1401f1940_2 *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10)
{
    uint8_t v1, v2, v4, v12, v13;
    uint32_t v3, v5, v7;
    struct s_1401f1840_2 *v6;
    uint64_t v8, v9, v11, v14;
    struct class_146514960 *v10;

    v1 = a5;
    v2 = a6;
    v3 = a8;
    v4 = a10;
    v5 = a9;
    v6 = (struct s_1401f1840_2 *)a7;
    v7 = a1->f0x14_32;
    if (v7 == 0) {
        return;
    }
    v8 = (uint64_t)v7 << 3;
    v9 = 0;
    for (;;) {
        v10 = *(ptr_u *)((void *)a1 + v9 + 24);
        v11 = (uint64_t)v10->vt->vf26__purecall;
        if (v11 == (uint64_t)class_146514a70__vf12 || v11 == (uint64_t)class_146514960__vf12) {
            if (v10->f0x18_64 == 0) {
                v12 = 0;
            } else {
                v12 = v10->f0x3c_8 != 2;
            }
            if (v12 == 0) goto L_b8;
        } else if (((uint8_t (*)(FD_ANYARGS))((fn_t)v11))(v10)   == 0) goto L_b8;
        sub_1401f1840(v10, a2, v6, v5);
        v13 = a1->f0x99_8;
        v14 = (uint64_t)v10->vt->vf6__purecall;
        if (v14 == (uint64_t)class_146514960__vf6) {
            class_146514960__vf6(v10, a2, a3, __noarg, v1, 0, v6, __noarg, 0, v13);
        } else {
            ((fn_t)v14)(v10, a2, a3, a4, v1, v2, v6, v3, v4, v13);
        }
    L_b8:
        v9 = v9 + 8;
        if (v8 == v9) break;
    }
    return;
}
