#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145513220.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180c80.h"
#include "americas/src/sub_story/game/renderer/renderer_140180cb0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/stats/stats_14046a430.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1e70.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_1450c0ef0.h"

void *sub_145513220(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4, v9, v10;
    struct s_145513220_32 *v5;
    struct class_14669aff0 *v6;
    struct class_146675ad0 *v7;
    struct s_145513220_33 *v8;
    uint64_t local_40;
    uint32_t local_34;

    v1 = (int32_t)sub_1450bdf40(a2, a3);
    v2 = (uint64_t)a1 + (v1 << 3) + 560;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        return v3;
    }
    v4 = *(uint32_u *)(g_14651e374 + (v1 << 2));
    sub_140180cb0(&local_34, a2, a3);
    if (local_34 == 0) {
        v5 = NULL;
    } else {
        v6 = (struct class_14669aff0 *)sub_1401379f0(80);
        if (v6 == NULL) {
            sub_140433170(&local_40);
        } else {
            ((struct class_146209118 *)((struct class_146209118 *)v6))->ctor_14();
            v6->f0x10_32 = 1;
            v6->vt = ((struct class_14669aff0_vtbl *)((void *)&g_14669aff0));
            sub_1450c0ef0(((struct s_14003bdc0_0 *)(((char *)((void *)v6)) + 24)), 1);
            v6->f0x48_16 = 0;
            sub_1400f2130(&local_40, v6);
        }
        v5 = (struct s_145513220_32 *)local_40;
    }
    v7 = (struct class_146675ad0 *)sub_144f97130(64);
    if (v7 == NULL) {
        sub_140433170(&local_40);
    } else {
        ((struct class_146675ad0 *)(v7))->ctor(v4, v5);
        sub_1400f2130(&local_40, v7);
    }
    v8 = ((struct s_1400189b0_35 *)(*(ptr_u *)v2));
    *(uint64_u *)v2 = local_40;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v8, 0)(v8, 1);
        }
    }
    if (v5 != NULL) {
        v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    return *(ptr_u *)v2;
}
