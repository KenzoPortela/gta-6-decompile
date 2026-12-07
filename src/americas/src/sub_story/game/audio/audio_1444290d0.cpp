#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1444290d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1410143c0.h"
#include "americas/src/sub_story/game/audio/audio_144429080.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_146602a50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1410143c0_0 *v1;
    struct s_1444290d0_32 *v2;
    struct s_1444290d0_33 *v3;
    uint32_t v4, v7, v8;
    uint64_t v5;
    struct s_1444290d0_34 *v6;
    void *v9;

    v1 = (struct s_1410143c0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1444290d0_32 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v2 != NULL && ((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1) {
        return sub_1410143c0(v1, ((struct s_1410143c0_1 *)(v2)), 0);
    }
    v3 = (struct s_1444290d0_33 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd8f68cc);
    if (v3 == NULL) {
        v2 = NULL;
        return sub_1410143c0(v1, ((struct s_1410143c0_1 *)(v2)), 0);
    }
    if ((uint8_t)sub_144f9fed0(v3) == 0) {
        v2 = NULL;
        return sub_1410143c0(v1, ((struct s_1410143c0_1 *)(v2)), 0);
    }
    v4 = v3->f0x58_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        v2 = NULL;
        return sub_1410143c0(v1, ((struct s_1410143c0_1 *)(v2)), 0);
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        v2 = NULL;
        return sub_1410143c0(v1, ((struct s_1410143c0_1 *)(v2)), 0);
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
        v2 = NULL;
        return sub_1410143c0(v1, ((struct s_1410143c0_1 *)(v2)), 0);
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) != v8) {
        v2 = NULL;
        return sub_1410143c0(v1, ((struct s_1410143c0_1 *)(v2)), 0);
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        v2 = NULL;
        return sub_1410143c0(v1, ((struct s_1410143c0_1 *)(v2)), 0);
    }
    if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v9)) + v6->f0x8_32 * (uint32_t)v5 + 48) & 0x1f)) & 1) {
        v2 = ((struct s_140052c00_37 *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32));
        return sub_1410143c0(v1, ((struct s_1410143c0_1 *)(v2)), 0);
    }
    v2 = NULL;
    return sub_1410143c0(v1, ((struct s_1410143c0_1 *)(v2)), 0);
}
