#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2bfe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9420.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ed070.h"
#include "americas/src/sub_story/game/control/control_140758390.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2beb0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/vfx/vfx_1420739b0.h"
#include "americas/src/sub_story/game/network/network_1420947e0.h"
#include "americas/src/sub_story/game/system/system_143818ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d43550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140d2bfe0(struct s_140d2bfe0_0 *a1)
{
    void *v1;
    struct s_140d2bfe0_32 *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_140d2bfe0_34 *v5;
    uint32_t local_4c;
    uint8_t local_48[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        if (*(uint8_t *)(((char *)(v1)) + 48) == 2) {
            if (*(uint64_u *)(((char *)(v1)) + 40) != 0) {
                if ((uint8_t)sub_143818ec0(((struct s_140001440_32 *)(v1)), ((struct s_140860bd0_35 *)(a1))) != 0) {
                    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                    v3 = (uint32_t)(((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
                    local_4c = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
                    *(ptr_u *)local_48 = &local_4c;
                    *(ptr_u *)&local_48[8] = (void *)sub_143d43550;
                    *(ptr_u *)&local_48[16] = (void *)sub_1413b41f0;
                    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
                }
            }
            if ((*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + 32) + 1031) & 2) != 0) {
                if ((uint8_t)sub_1420947e0(((struct s_140001440_32 *)(v1))) != 0) {
                    sub_1420739b0(((struct s_1420739b0_0 *)(v1)));
                }
            }
            sub_1406ed070(((struct s_14037d9c0_0 *)(a1)));
            sub_140518a00(((struct s_1400016d0_33 *)(v1)));
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_48))->ctor_25();
            v4 = sub_140758fc0(a1, ((struct s_1400fcfb0_32 *)(local_48)));
            a1->f0x4ea_8 = (a1->f0x4ea_8 & 0xdf) | ((uint8_t)v4 << 5);
        }
    }
    v5 = (struct s_140d2bfe0_34 *)a1->f0x2a0_64;
    if (v5 != NULL) {
        v5->f0x1014_32 = 0;
        v6 = v5->f0x1018_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 40);
    }
    a1->f0x2a0_64 = 0;
    return;
}
