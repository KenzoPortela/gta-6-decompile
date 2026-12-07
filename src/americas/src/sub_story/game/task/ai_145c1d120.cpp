#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c1d120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/physics/physics_142ce53d0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_145c1d1f0.h"

void class_14635b420::vf19(struct s_145c1d120_1 *a2)
{
    struct s_145c1d120_32 *v1;
    uint32_t v2, v4, v5;
    struct s_145c1d120_33 *v3;
    void *v6;
    struct s_145c1d120_34 *v7;
    uint64_t v8;
    struct s_145c1d120_35 *v9;
    struct s_145c1d120_36 *v10;

    v1 = (struct s_145c1d120_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_145c1d120_34 *)sub_141169b70(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
    if (v7 == NULL) {
        return;
    }
    v8 = ((uint64_t)(sub_144f200a0(v1->f0x68_32)));
    if (v8 == 0) {
        v9 = (struct s_145c1d120_35 *)v7->f0x40_64;
        if (v9 == NULL) {
            return;
        }
        v10 = (struct s_145c1d120_36 *)sub_1418b15e0(v9->f0x7d0_32, ((void *)(v9->f0x7d8_64)), 0);
        if (v10 == NULL) {
            return;
        }
        v8 = ((uint64_t)(sub_144f3a220(v10->f0x100_32)));
        if (v8 == 0) {
            return;
        }
    }
    sub_145c1d1f0(((struct s_145c1d1f0_0 *)(v7)), ((void *)(v8)), this->f0x8_8); return;
}
