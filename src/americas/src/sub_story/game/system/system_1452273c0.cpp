#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452273c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/renderer/renderer_140347c80.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"
#include "americas/src/sub_story/game/audio/audio_145f0a930.h"

void class_1465ec0c0::vf7(struct s_1452273c0_1 *a2, uint64_t a3)
{
    struct s_1452273e0_1 *v1;

    v1 = (struct s_1452273e0_1 *)a2->f0x2b0_64;
    if (v1 == NULL) {
        return;
    }
    sub_1452273e0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), v1, a3); return;
}

uint64_t sub_1452273e0(struct s_1452273e0_0 *a1, struct s_1452273e0_1 *a2, uint64_t a3)
{
    struct s_1452273e0_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    struct s_1452273e0_33 *v6;
    uint8_t local_48[16];
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = (struct s_1452273e0_32 *)a2->f0x18_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 24);
    if (v2 != (uint64_t)sub_145028510) {
        v3 = ((fn_t)v2)(v1, sub_145028510);
    } else {
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_145028510)((struct class_14633c140 *)v1, 16);
    }
    if (v3 == 0) {
        *(uint64_u *)local_48 = a3;
        v4 = 0;
    } else {
        v5 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3ac0 + 192);
        if (v5 == 255) {
            *(uint64_u *)local_48 = a3;
            v4 = 0;
        } else {
            v6 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v3 + ((uint64_t)v5 << 3) + 16)));
            *(uint64_u *)local_48 = a3;
            if (v6 == NULL) {
                v4 = 0;
            } else {
                v4 = v6->f0x20_64;
            }
        }
    }
    *(ptr_u *)local_30 = &local_38;
    local_38 = (uint64_t)local_48;
    *(ptr_u *)&local_30[8] = (void *)sub_145f0a930;
    *(uint64_u *)&local_48[8] = v4;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    return sub_1450746f0(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct s_1450746f0_2 *)(local_30)));
}
