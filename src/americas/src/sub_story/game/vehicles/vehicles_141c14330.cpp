#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c14330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/animation/animation_1408a7790.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/network/network_140a54dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/renderer/renderer_141479b50.h"
#include "americas/src/sub_story/game/script/script_14266bc20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141c14330(struct s_141c14330_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v12, v13, v15, v16;
    uint16_t v2;
    uint32_t v3, v10;
    void *v4, *v9, *v11, *v14;
    struct s_141c14330_32 *v6;
    uint128_t v7;
    uint8_t v8;
    uint64_t local_b0;
    uint8_t local_a8[33];
    uint8_t local_80[33];

    v1 = ((uint64_t)(((struct class_146209ce0 *)((struct class_146209ce0 *)*(uint64_u *)&g_14aae3b70))->vf113()));
    v2 = *(uint16_u *)&g_149df7860;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)v1;
    v4 = *(ptr_u *)&g_149df7858;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_14059fc70_1 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
        if (v6->f0x2b8_32 == v3) break;
        v5 = v5 + 1;
        if (v2 == v5) {
            return;
        }
    }
    ((struct class_1466fe130 *)((struct class_1466fe130 *)local_80))->ctor(((struct s_141479b90_1 *)(v6)));
    if (*(uint32_u *)&local_80[8] == 0) {
        return;
    }
    v7 = *(uint128_u *)&local_80[8];
    v8 = *(uint8_t *)&local_80[32];
    v9 = ((char *)((void *)a1)) + 32;
    local_b0 = *(uint64_u *)&local_80[24];
    sub_140004b40(((struct s_140004b40_0 *)(v9)));
    v10 = a1->f0x4_32;
    if (v10 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v9)));
        return;
    }
    v11 = (void *)a1->f0x8_64;
    v12 = (uint64_t)v10 << 3;
    v13 = 0;
    do {
        v14 = ((char *)(v11)) + v13;
        if (*(uint32_u *)(((char *)(v14)) + 4) == a2) {
            v15 = local_b0;
            *(uint128_u *)&local_a8[8] = v7;
            v16 = *(uint64_u *)&g_14a4bbff8;
            *(uint64_u *)&local_a8[24] = v15;
            *(uint8_t *)&local_a8[32] = v8;
            *(ptr_u *)local_a8 = (void *)&g_1466fe130;
            sub_141c14460(v16, *(uint8_t *)v14, ((struct class_1466fe130 *)(local_a8)));
        }
        v13 = v13 + 8;
    } while (v12 != v13);
    sub_144d9dab0(((struct s_140004b40_0 *)(v9)));
    return;
}

void sub_141c14460(uint64_t a1, uint8_t a2, struct class_1466fe130 *a3)
{
    sub_14266cba0(a1, a2, a3); return;
}
