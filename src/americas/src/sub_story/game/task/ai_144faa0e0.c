#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144faa0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/system/system_14067aab0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/system/system_144e32130.h"
#include "americas/src/sub_story/game/task/ai_144faa1d0.h"
#include "americas/src/sub_story/game/task/ai_144faa1e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

void sub_144faa0e0(struct class_14633bd40 *a1, uint8_t a2)
{
    void *v1, *v4, *v5, *v10;
    struct s_144faa0e0_32 *v2;
    struct s_144e32130_0 *v3;
    v256_t v6;
    struct s_144faa0e0_33 *v7;
    struct s_144faa0e0_34 *v8;
    struct class_1463d1380 *v9;
    uint64_t v11;

    v1 = (void *)a1->f0x8_64;
    v2 = (struct s_144faa0e0_32 *)sub_144db7870(v1);
    v3 = (struct s_144e32130_0 *)v2->f0x80_64;
    if (v3 == NULL) {
        if (a2 == 4) goto L_b3;
        v4 = (void *)v2->f0xb0_64;
        if (v4 == NULL) goto L_b3;
        v5 = v4 + 80;
    } else {
        v5 = (void *)sub_144e32130(v3);
        if (v5 == NULL) goto L_b3;
    }
    v6 = *(v256_u *)v5;
    *(v256_u *)((void *)a1 + 64) = *(v256_u *)(v5 + 32);
    *(v256_u *)((void *)a1 + 32) = v6;
L_b3:
    if (a2 != 3) {
        return;
    }
    v7 = *(ptr_u *)v1;
    v8 = (struct s_144faa0e0_34 *)sub_1450ed6c0(v7->f0x9c_32);
    if (v8 != NULL && v8->f0x14c_8 != 0) {
        v9 = *(ptr_u *)&g_14ab7ef10;
        v10 = (void *)a1 + 32;
        v11 = (uint64_t)v9->vt->vf18;
        if (v11 != (uint64_t)class_1463d1380__vf18) {
            ((fn_t)v11)(v9, v10, v7, 1); return;
        }
        class_1463d1380__vf18((struct class_1463d1380 *)__noarg, v10, v7, 1); return;
    }
    return;
}

int8_t class_1463d1380__vf18(uint64_t a1, void *a2, struct s_144faa1e0_1 *a3, uint8_t a4)
{
    return sub_144faa1d0(a3, a2, a4);
}
