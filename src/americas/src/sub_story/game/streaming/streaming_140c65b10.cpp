#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65b10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794690.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"

uint64_t class_1462e6510::vf86(void *a2, void *a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t x1)
{
    uint64_t v1, v2, v3;
    struct s_140c65b10_32 *v4;
    uint32_t v5, v8;
    struct s_140c65b10_33 *v6;
    int32_t v7;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    class_1462e68f0__vf86(((uint64_t)((struct class_1462e68f0 *)__noarg)), a2, a3, (uint32_t)a4, __noarg, __noarg, v3);
    v4 = (struct s_140c65b10_32 *)sub_144f99da0(this->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return (uint64_t)v4;
    }
    v5 = v4->f0x30_32;
    if (!(((uint32_t)28 >> (v5 & 0x1f)) & 1)) {
        return v5;
    }
    if (*(int32_u *)a3 >= a4) {
        return v5;
    }
    for (;;) {
        if (sub_144dd1490(((struct s_14002cd70_0 *)(v4->f0x20_64)), ((struct s_14002cd70_0 *)(v4->f0x38_64))) != 0) {
            v6 = (struct s_140c65b10_33 *)sub_144dd1490(((struct s_14002cd70_0 *)(v4->f0x20_64)), ((struct s_14002cd70_0 *)(v4->f0x38_64)));
            if ((v6->f0x28_64 & v1) != 0 && (v6->f0x30_64 & v2) != 0) {
                v7 = *(uint32_u *)a3;
                *(uint32_u *)a3 = v7 + 1;
                *(ptr_u *)(((char *)(a2)) + ((int64_t)v7 << 3)) = v4;
            }
        }
        VCALL(v4, 86)(v4, a2, a3, (uint32_t)a4, v1, v2, v3);
        v4 = (struct s_140c65b10_32 *)sub_144f99dc0(v4->f0x9c_32);
        if (v4 == NULL) break;
        v8 = v4->f0x30_32;
        if (!(((uint32_t)28 >> (v8 & 0x1f)) & 1) || *(int32_u *)a3 >= a4) {
            v4 = (struct s_140c65b10_32 *)(uint64_t)v8;
            break;
        }
    }
    return (uint64_t)v4;
}

uint64_t class_1462e68f0__vf86(uint64_t a1, void *a2, void *a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1;
    int32_t v2;

    v1 = a7;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint32_u *)a3;
        if (v2 < a4) {
            *(uint32_u *)a3 = v2 + 1;
            *(uint64_u *)(((char *)(a2)) + ((int64_t)v2 << 3)) = v1;
        }
    }
    return v1;
}
