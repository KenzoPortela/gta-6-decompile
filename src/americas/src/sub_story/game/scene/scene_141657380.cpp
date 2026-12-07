#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141657380.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/vfx/vfx_1405f2360.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"

void class_14662ba70::vf31()
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = this->f0x78_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            sub_1416573c0(((struct s_1416573c0_0 *)(*(uint64_u *)(((char *)((void *)this)) + v3 + 104))));
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return;
}

void sub_1416573c0(struct s_1416573c0_0 *a1)
{
    void *v1, *v2;
    uint32_t v3;
    struct s_1416573c0_34 *v4;
    uint8_t v5;

    v1 = ((char *)((void *)a1)) + 472;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0 && a1->f0x4b9_8 == 1) {
        sub_1405f2360(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v1))))));
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v1)), 0);
    }
    v2 = ((char *)((void *)a1)) + 480;
    if (sub_144da31b0(((struct s_140837590_37 *)(v2))) != 0 && a1->f0x4b9_8 == 1) {
        sub_1405f2360(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v2))))));
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v2)), 0);
    }
    a1->f0x4b9_8 = 0;
    v3 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x10_64 + 64)))) + 156);
    v4 = (struct s_1416573c0_34 *)sub_1450572a0(v3);
    if (v4 != NULL) {
        v5 = v4->f0x10_8;
        a1->f0x4b2_8 = (v5 >> 2) & 1;
        a1->f0x4b3_8 = (v5 >> 3) & 1;
    }
    a1->f0x3e8_8 = a1->f0x3e8_8 | 2;
    sub_1450c3c60(((struct s_140223560_0 *)(((char *)((void *)a1)) + 984)), 0.0); return;
}
