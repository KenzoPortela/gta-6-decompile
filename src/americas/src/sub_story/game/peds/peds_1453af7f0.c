#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453af7f0.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/camera/camera_140737ed0.h"
#include "americas/src/sub_story/game/control/control_14199c040.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"

uint64_t class_1465adee0__vf13(struct class_1465adee0 *self)
{
    void *v1, *v3, *v9;
    int32_t v2;
    uint64_t v4, v5, v7, v8;
    struct s_140737ed0_0 *v6;

    v1 = (void *)self + 384;
    sub_1453af8b0(v1, (void *)self + 32);
    v2 = self->f0x244_32;
    if (v2 <= 0) {
        return (uint32_t)v2;
    }
    v3 = (void *)self + 576;
    v4 = 0;
    do {
        v5 = self->f0x248_64;
        v6 = *(ptr_u *)(v5 + (v4 << 3));
        if (v6 != NULL) {
            v5 = sub_140737ed0(v6, v1, 1.0f);
        }
        v4 = v4 + 1;
    } while ((uint32_t)v2 != v4);
    v7 = ((uint64_t)(uint32_t)v2 << 3) - 8;
    v8 = (uint64_t)(uint32_t)v2 + 1;
    for (;;) {
        v9 = (void *)(self->f0x248_64 + v7);
        if (*(uint64_u *)v9 == 0) {
            v5 = sub_14199c040(v3, v9);
        }
        v8 = v8 - 1;
        v7 = v7 - 8;
        if (v8 < 2) break;
    }
    return v5;
}
