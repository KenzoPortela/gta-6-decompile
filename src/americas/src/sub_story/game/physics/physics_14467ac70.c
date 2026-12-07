#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14467ac70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"

void sub_14467ac70(struct s_14467ac70_0 *a1)
{
    uint32_t v1, v3, v4, v9, v11;
    struct s_14467ac70_32 *v2;
    void *v5;
    uint64_t v6, v8;
    struct s_14467ac70_33 *v7;
    struct s_14467ac70_34 *v10;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = sub_140d01e10(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_14467ac70_33 *)sub_140081740(v6, a1->f0x4_32);
    v8 = a1->f0x8_64;
    if (v8 == 0) {
        v9 = 0x1ffff;
    } else {
        v10 = *(ptr_u *)&g_14abbe8c8;
        v11 = (uint32_t)((v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    v7->f0x8_32 = v9;
    return;
}
