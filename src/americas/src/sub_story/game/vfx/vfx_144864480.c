#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144864480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1448645a0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

uint64_t sub_144864480(struct s_144864480_0 *a1, struct s_144864480_1 *a2)
{
    struct s_144864480_32 *v1;
    uint32_t v2, v7, v8;
    uint64_t v3;
    void *v4;
    uint8_t v5;
    struct s_144864480_34 *v6;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = (struct s_144864480_32 *)a1->f0x8_64;
    if (((a2 == NULL) | (v1 == NULL)) != 0) {
        return (uint64_t)v1;
    }
    if (a2->f0x30_8 == 3) {
        v2 = v1->f0x3c_32;
        v3 = sub_144dd3550(sub_144ddb100(0), v2, 17);
        v1 = (struct s_144864480_32 *)sub_144dd30d0(a2->f0x9c_32);
        if (v1 != NULL) {
            v4 = (void *)(*(uint64_u *)((void *)v1 + 8) & 0xfffffffffffffff0);
            v5 = *(uint8_t *)(v4 + 48);
            v1 = (struct s_144864480_32 *)sub_1453df200(v5);
            if (v1 != NULL) {
                v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
                v7 = (uint32_t)(((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                *(ptr_u *)local_38 = local_48;
                *(uint64_u *)local_48 = v3;
                *(ptr_u *)&local_38[8] = (void *)sub_1448645a0;
                *(uint32_u *)&local_48[8] = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((v8 << 5) & 0xffc00000);
                *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
                *(uint32_u *)&local_48[12] = 0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                v1 = (struct s_144864480_32 *)sub_1407e3090(v1, v4, 0xe41402ca, local_38);
            }
        }
    }
    return (uint64_t)v1;
}
