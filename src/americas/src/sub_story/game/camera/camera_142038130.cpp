#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142038130.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/system/system_143611180.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_142038130(struct class_146477030 *a1)
{
    struct s_144db7a60_0 *v1;
    uint64_t v2, v6, v7, v8, v11;
    struct s_142038130_32 *v3;
    uint16_t v4;
    void *v5, *v12;
    struct class_146477010 *v9;
    uint32_t v10;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_144db7a60(v1)));
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_142038130_32 *)a1->f0x8_64;
    v4 = v3->f0x18_16;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v3->f0x10_64;
    v6 = (uint32_t)v4 << 3;
    v7 = 0;
    for (;;) {
        v8 = *(uint64_u *)(((char *)(v5)) + v7);
        v9 = (struct class_146477010 *)sub_144f97130(64);
        ((struct class_146477010 *)(v9))->ctor(v8, a1->f0x10_64);
        sub_1436111e0(v9, v2);
        v10 = a1->f0x1c_32;
        if (v10 != a1->f0x18_32) {
            v11 = v10;
        } else {
            sub_140fdaec0(((struct s_14065f9a0_0 *)(((char *)((void *)a1)) + 24)), (v10 < 2 ? 1 : v10 >> 1) + v10);
            v11 = a1->f0x1c_32;
        }
        v12 = (void *)a1->f0x20_64;
        v7 = v7 + 8;
        a1->f0x1c_32 = v11 + 1;
        *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v9;
        if (v6 == v7) break;
    }
    return;
}
