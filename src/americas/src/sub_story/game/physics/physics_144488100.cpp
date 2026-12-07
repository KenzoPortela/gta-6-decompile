#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144488100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_140445650.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_14296c5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142de6450.h"
#include "americas/src/sub_story/game/task/ai_142dee5a0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_144488100(uint32_t a1, void *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    struct s_144488100_32 *v1;
    uint8_t v2, v7;
    uint32_t v3, v9;
    struct class_146622ff0 *v4;
    struct s_144ef3fe0_0 *v5;
    bool v6;
    uint64_t v8, v10, v11, v13, v14;
    void *v12;
    uint8_t local_54[6];
    uint32_t local_4c;
    uint8_t local_48[17];

    *(uint128_t *)local_48 = *(uint128_t *)a2;
    v1 = (struct s_144488100_32 *)sub_140445650(((struct s_1404372d0_0 *)(local_48)));
    if (v1 == NULL) {
        return;
    }
    v2 = a5;
    v3 = *(uint32_u *)v1->f0x50_64;
    *(uint32_u *)local_54 = 0xe7a8cdf1;
    *(uint8_t *)&local_54[4] = a4;
    *(uint8_t *)&local_54[5] = v2;
    local_4c = a1;
    ((void (*)(FD_ANYARGS))sub_142de65b0)(v2);
    v4 = (struct class_146622ff0 *)sub_144f97130(24);
    v4->f0x8_8 = 1;
    v4->f0x9_8 = a3;
    v4->vt = ((struct class_146622ff0_vtbl *)((void *)&g_146622ff0));
    v4->f0x10_32 = v3;
    v5 = (struct s_144ef3fe0_0 *)((struct class_146622ff0 *)(v4))->vf4();
    v6 = v5 == NULL;
    if (v6) {
        v7 = 1;
    } else {
        v8 = sub_142de6770(a1, v5);
        v7 = (uint8_t)v8 ^ 1;
    }
    sub_14296ca10(((struct s_1400155c0_1 *)(local_48)), &local_4c);
    v9 = *(uint32_u *)&local_48[12];
    if (*(uint8_t *)&local_48[16] == 0) {
        v10 = v9 & 0xf;
        v11 = v9 >> 4;
        v12 = *(ptr_u *)local_48;
    } else {
        v12 = *(ptr_u *)local_48;
        v10 = v9 & 0xf;
        v11 = v9 >> 4;
        v13 = v11 * 400 + (uint64_t)v12 + v10 * 24;
        *(uint32_u *)(v13 + 16) = a1;
        *(uint128_u *)(v13 + 24) = 0;
    }
    v14 = sub_142de6840(((struct s_140003fc0_0 *)(((char *)(v12)) + v11 * 400 + v10 * 24 + 24)), v4);
    if (((v7 ^ 1) | v6) == 0) {
        sub_142de6990(v5, a1, ((struct s_140063cc0_0 *)(local_54)));
    }
    if ((uint8_t)v14 == 0) {
        v4->vt->vf0(v4, 1);
    }
    return;
}
