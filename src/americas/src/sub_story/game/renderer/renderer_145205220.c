#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145205220.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/task/ai_140c33a60.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"
#include "americas/src/sub_story/game/task/ai_143a73b30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144f54cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145205340.h"

uint64_t sub_145205220(struct class_1465261c0 *a1, void *a2)
{
    uint64_t rax;
    void *v1, *v9;
    uint8_t v2, v11;
    uint64_t v3;
    uint32_t v4, v5, v6, v8;
    struct s_145205220_32 *v7, *v10, *v13;
    struct s_145205340_1 *v12;

    v1 = (void *)((uint64_t)a2 + 0x1da6dc);
    v2 = *(uint8_t *)v1;
    v3 = (rax & 0xffffffffffffff00) | v2;
    v4 = (uint32_t)1 << (v2 & 0x1f);
    v5 = (uint8_t)v4;
    if ((v5 & *(uint32_u *)&g_149247e40) == 0) {
        return v3;
    }
    v6 = ~v5;
    sub_140004b40(&g_1491f9470);
    v7 = (struct s_145205220_32 *)a1->f0x18_64;
    if (v7 == NULL) {
        v8 = atomic_and32((uint64_t)&g_149247e40, v6);
        return sub_144d9dab0(&g_1491f9470);
    }
    v9 = (void *)a1 + 32;
    v10 = NULL;
    do {
        if (v7->f0x690_8 == 1) {
            if ((v4 & v7->f0x695_8) == 0) {
                v11 = atomic_or8((uint64_t)&v7->f0x695_8, (uint8_t)v4);
                v12 = (struct s_145205340_1 *)sub_144f54cd0(v7, *(uint32_u *)v1);
                sub_145205340(*(uint64_u *)((uint64_t)a2 + 0x1ca040), v12);
            }
            if (v7->f0x695_8 == 15) {
                v13 = (struct s_145205220_32 *)v7->f0x528_64;
                *(ptr_u *)(v10 == NULL ? (uint64_t)&a1->f0x18_64 : (uint64_t)&v10->f0x528_64) = v13;
                sub_14034c5a0(v9, v7);
                *(uint32_u *)&g_149247e3c = *(uint32_u *)&g_149247e3c + 1;
                v7 = v13;
                goto continue_b6;
            }
        }
        v10 = v7;
        v7 = (struct s_145205220_32 *)v7->f0x528_64;
    continue_b6:
        *(uint32_u *)&g_149247e38 = *(uint32_u *)&g_149247e38 + 1;
    } while (v7 != NULL);
    v8 = atomic_and32((uint64_t)&g_149247e40, v6);
    return sub_144d9dab0(&g_1491f9470);
}
