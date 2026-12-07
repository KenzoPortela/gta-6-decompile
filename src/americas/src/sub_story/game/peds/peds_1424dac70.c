#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424dac70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"

void *sub_1424dac70(uint32_t a1)
{
    struct s_1424dac70_32 *v1;
    struct s_1424dac70_33 *v2;
    uint32_t v3, v5, v6, v7;
    struct s_1424dac70_34 *v4;
    struct s_1424dac70_35 *v8;
    struct s_1424dac70_36 *v9;

    v1 = (struct s_1424dac70_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1424dac70_33 *)sub_144f3ea40(v1->f0x650_64, 120);
        if (v2 != NULL) {
            v3 = v2->f0x118_32;
            if (v3 == 0x1ffff) {
                return NULL;
            }
            v4 = *(ptr_u *)&g_149e24cc0;
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((v3 ^ v6) > 0x1ffff || (v7 = v4->f0x30_32, (v6 & v7) != v7)) {
                return NULL;
            }
            return (void *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v8 = (struct s_1424dac70_35 *)sub_144e23c00(a1);
    if (v8 == NULL) {
        return NULL;
    }
    v9 = (struct s_1424dac70_36 *)sub_1452efd90(v8->f0x48_32);
    if (v9 == NULL) {
        return NULL;
    }
    return (void *)v9->f0x30_64;
}
