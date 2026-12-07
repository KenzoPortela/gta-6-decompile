#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144786c40.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/peds/peds_1402023f0.h"
#include "americas/src/sub_story/game/peds/peds_140202420.h"
#include "americas/src/sub_story/game/frontend/frontend_140473180.h"
#include "americas/src/sub_story/game/task/ai_14069c6e0.h"
#include "americas/src/sub_story/game/camera/camera_1407f2ec0.h"
#include "americas/src/sub_story/game/system/system_140f9dc70.h"
#include "americas/src/sub_story/game/animation/animation_1448b6100.h"
#include "americas/src/sub_story/game/physics/physics_1448b6270.h"
#include "americas/src/sub_story/game/physics/physics_1448b62a0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"

struct class_146677e40 *sub_144786c40(struct s_144786c40_0 *a1, struct s_144786c40_1 *a2)
{
    struct s_144786c40_32 *v1;
    struct s_144e28fc0_0 *v2;
    struct class_146677e40 *v3;
    uint64_t v4;
    uint32_t v5, v7, v8, v9, v11;
    void *v6;
    uint8_t v10;
    struct s_144786c40_33 *v12, *v13, *v14;
    struct s_144786c40_34 *v15;
    uint64_t local_90;
    uint8_t local_88[32];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_144786c40_32 *)a2->f0x0_64;
    v2 = (struct s_144e28fc0_0 *)a2->f0x88_64;
    v3 = (struct class_146677e40 *)sub_14069c770(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v3 != NULL) {
        ((struct class_146677e40 *)(v3))->ctor(v1);
        v3->vt = ((struct class_146677e40_vtbl *)((void *)&g_146677e40));
    }
    v4 = a2->f0x8_64;
    *(ptr_u *)&local_88[24] = a2;
    sub_144ff2000(((struct class_146676580 *)(v3)), ((void *)(v4)));
    local_90 = (uint64_t)a1;
    v5 = a1->f0x8_32;
    sub_1448b6270(v3);
    v6 = (void *)(local_90 + 28);
    v7 = v5;
    while (v7 != 0) {
        v8 = *(uint32_u *)(((char *)(v6)) - 12);
        v9 = *(uint32_u *)(((char *)(v6)) - 8);
        v10 = *(uint8_t *)(((char *)(v6)) - 4);
        sub_1448b62a0(v3, v8, v9, v10);
        v11 = *(uint32_u *)v6;
        if (v10 == 0) {
            if ((uint8_t)sub_140202420(v2, v11, local_88) != 0) {
                local_68 = *(uint128_t *)local_88;
                v12 = (struct s_144786c40_33 *)v3->f0x98_64;
                sub_1407f2ec0(((void *)(v3->f0x90_64)), ((void *)(v12->f0x0_64)), v12->f0x30_32, v8, v9, ((uint64_t)(&local_68)));
            }
        } else if (v10 == 4) {
            if ((uint8_t)sub_145146ab0(v2, v11, local_88) != 0) {
                v13 = (struct s_144786c40_33 *)v3->f0x98_64;
                sub_140f9dc70(((void *)(v3->f0x90_64)), ((void *)(v13->f0x0_64)), v13->f0x30_32, v8, v9, *(uint32_u *)local_88);
            }
        } else {
            if (v10 != 2) goto continue_b13;
            if ((uint8_t)sub_1402023f0(v2, v11, local_88) != 0) {
                local_58 = *(uint128_t *)local_88;
                v14 = (struct s_144786c40_33 *)v3->f0x98_64;
                sub_140473180(((void *)(v3->f0x90_64)), ((void *)(v14->f0x0_64)), v14->f0x30_32, v8, v9, ((uint64_t)(&local_58)));
            }
        }
    continue_b13:
        v6 = ((char *)(v6)) + 16;
        v7 = v7 - 1;
    }
    v15 = (struct s_144786c40_34 *)local_90;
    sub_144ff2930(((struct class_146676680 *)(v3)), sub_144ff1d80(((struct s_1409f8970_34 *)(((char *)((void *)v15)) + (int32_t)v15->f0xc_32 + 12)), ((struct s_144ff1d80_1 *)(*(uint64_u *)&local_88[24]))), 1);
    return v3;
}
