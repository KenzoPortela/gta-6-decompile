#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143817fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/system/system_140129a70.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb24a0.h"
#include "americas/src/sub_story/game/network/network_14121da70.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eab30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eaba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eabc0.h"
#include "americas/src/sub_story/game/audio/audio_143818220.h"
#include "americas/src/sub_story/game/audio/audio_1438182b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d43720.h"
#include "americas/src/sub_story/game/frontend/frontend_143d44eb0.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/audio/audio_144e68410.h"
#include "americas/src/sub_story/game/physics/physics_1455bdba0.h"

void sub_143817fc0(struct s_143817fc0_0 *a1, struct s_143817fc0_1 *a2, struct s_143817fc0_2 *a3, void *a4)
{
    void *v1;
    uint8_t v2, v6;
    struct s_143817fc0_34 *v3;
    uint32_t v4, v8, v9, v10, v13;
    uint64_t v5, v12;
    struct s_143817fc0_33 *v7;
    struct s_143817fc0_36 *v11;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0[40];
    uint8_t local_68[40];

    if (a1->f0x30_8 != 2) {
        return;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_68))->ctor_84();
    sub_144e682e0(a3, ((struct s_144e68240_1 *)(local_68)));
    v1 = *(ptr_u *)&local_68[32];
    if (v1 == NULL) {
        if (a3->f0x70_8 != 0) {
            return;
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_a0))->ctor_116();
        if ((uint8_t)sub_144e682e0(a3, ((struct s_144e68240_1 *)(local_a0))) == 0) {
            return;
        }
    } else {
        a2->f0x4e8_8 = a2->f0x4e8_8 | 0x80;
        if (*(uint8_t *)(((char *)(sub_14121dc30(a1->f0x9c_32))) + 1) != 1) {
            a2->f0x4e9_8 = a2->f0x4e9_8 | 1;
            v2 = a1->f0x30_8;
            v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
            v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            local_a8 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
            *(ptr_u *)local_a0 = &local_a8;
            *(ptr_u *)&local_a0[8] = (void *)sub_1438182b0;
            *(ptr_u *)&local_a0[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
            v5 = (uint64_t)local_a0;
        } else {
            sub_1432eaba0(v1, local_a0);
            *(uint32_u *)a4 = *(uint32_u *)local_a0;
            a2->f0x4e9_8 = a2->f0x4e9_8 & 0xfe;
            v6 = a1->f0x30_8;
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
            v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            *(ptr_u *)local_a0 = &local_a8;
            local_a8 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((v9 << 5) & 0xffc00000);
            *(ptr_u *)&local_a0[8] = (void *)sub_143818220;
            *(ptr_u *)&local_a0[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
            v5 = (uint64_t)local_a0;
        }
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(v5)));
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_a0))->ctor_116();
        if ((uint8_t)sub_144e682e0(a3, ((struct s_144e68240_1 *)(local_a0))) == 0) {
            return;
        }
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_a0[32] + 8), &local_a8);
        sub_1432eabc0(((void *)(*(uint64_u *)&local_68[32])), &local_a4);
        if (local_a8 != local_a4) {
            v10 = a3->f0x20_32;
            v11 = (struct s_143817fc0_36 *)sub_1432eab30(((void *)(*(uint64_u *)&local_a0[32])));
            sub_143d43720(a2, v11->f0x4_32, ((void *)(v11->f0x8_64)), v10);
            return;
        }
    }
    v12 = sub_140fb24a0(((void *)(*(uint64_u *)&local_a0[32])));
    v13 = a3->f0x20_32;
    sub_143d44fa0(a2, ((struct s_1400095e0_32 *)(sub_1432eab30(((void *)(*(uint64_u *)&local_a0[32]))))), v13, (uint8_t)v12, 0);
    return;
}
