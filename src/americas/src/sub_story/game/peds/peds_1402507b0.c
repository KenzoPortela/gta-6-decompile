#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402507b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_143be2ad0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

uint64_t sub_1402507b0(struct s_1402507b0_0 *a1, struct class_14651ccc0 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_34;
    uint8_t local_30[32];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((*(uint8_t *)(v1 + 55) & 1) == 0) {
        v1 = sub_145044930(*(uint8_t *)(v1 + 48), *(uint32_u *)(v1 + 156));
        if ((uint8_t)v1 == 0) {
            return VCALL(a1, 9)(a1, a2);
        }
    }
    a2->f0x19_8 = a2->f0x19_8 | 0x10;
    if ((a2->f0x1c_8 & 8) == 0 && a2->f0x156_8 == 1) {
        a2->f0x18_8 = a2->f0x18_8 | 0x20;
        v2 = a2->f0x10_32;
        *(ptr_u *)local_30 = &local_34;
        *(ptr_u *)&local_30[8] = (void *)sub_143be2ad0;
        *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        local_34 = v2;
        v1 = sub_1402e5b80(6, local_30);
    }
    return v1;
}
