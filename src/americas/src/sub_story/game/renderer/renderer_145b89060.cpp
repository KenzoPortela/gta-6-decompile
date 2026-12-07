#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b89060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c420.h"
#include "americas/src/sub_story/game/renderer/renderer_144301200.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/renderer/renderer_145b89180.h"

uint64_t class_1465c8660::vf6()
{
    sub_145b89080(this);
    return sub_145b89100(this);
}

void sub_145b89080(struct class_1465c8660 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_145b89080_32 *v2;
    void *v6;
    struct s_140509850_0 *v7;

    v1 = a1->f0x30_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((struct s_1405054d0_0 *)(*(ptr_u *)&g_14a9b3e18));
            sub_1412e5b40(v7, ((struct class_1464de9c0 *)(((char *)(v6)) + v3 * v2->f0x8_32)), 0);
            a1->f0x30_32 = 0x1ffff;
        }
    }
    return;
}

uint64_t sub_145b89100(struct class_1465c8660 *a1)
{
    struct s_145b89100_32 *v1;

    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    a1->f0x70_64 = 0xffffffff;
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    sub_145b89180(a1);
    v1 = (struct s_145b89100_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        v1 = (struct s_145b89100_32 *)sub_144dd7540(v1->f0x9c_32);
        if (v1 != NULL) {
            return sub_14167c920(((struct s_14167c920_0 *)(((char *)((void *)v1)) + 1232)));
        }
    }
    return (uint64_t)v1;
}
