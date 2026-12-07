#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438fd8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144eb75a0.h"

void sub_1438fd8d0(struct s_1438fd8d0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8;
    struct s_1438fd8d0_32 *v3;
    void *v6, *v7;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    v8 = sub_144e258f0(v7);
    if (v8 != 0) {
        VCALL(v7, 103)(v7, v8);
    }
    VCALL(v7, 52)(v7);
    if (a1->f0x0_8 == 1) {
        sub_144eb75a0(*(uint32_u *)(v7 + 156)); return;
    }
    return;
}
