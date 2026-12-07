#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144ec7640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1424e5520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcfbb0.h"

uint128_t sub_144ec7640(struct s_144ec7640_0 *a1, uint128_t a2)
{
    float v1, v6, v7;
    int32_t v2, v4;
    uint32_t v3;
    struct s_144ec7640_34 *v5, *v8;

    if (a1 == NULL) {
        return a2;
    }
    v1 = a1->f0x84_f32;
    v2 = *(uint32_u *)&g_1492e3428;
    if (v2 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492e3428);
        v3 = *(uint32_u *)&g_1492e3428;
        if (v3 != -1) {
            v4 = v3;
        } else {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
            v4 = *(uint32_u *)&g_1492e3428;
        }
    } else {
        v4 = v2;
    }
    v5 = (struct s_144ec7640_34 *)a1->f0x8_64;
    v6 = v1 * v1;
    if (v5 == NULL) {
        v5 = (struct s_144ec7640_34 *)&g_1492e3330;
    }
    v7 = f32_fma(v6, v5->f0x8_f32, as_f32((uint32_t)a2));
    if (v4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 == -1) {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
        }
    }
    v8 = (struct s_144ec7640_34 *)a1->f0x8_64;
    if (v8 == NULL) {
        v8 = (struct s_144ec7640_34 *)&g_1492e3330;
    }
    a2 = insert128(a2, as_u32(v7 + v8->f0xc_f32), 0, 32);
    return a2;
}
