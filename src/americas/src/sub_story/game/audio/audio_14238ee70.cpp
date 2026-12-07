#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14238ee70.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_140b1fd20.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/audio/audio_141cd3620.h"
#include "americas/src/sub_story/game/control/control_1422dd880.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"
#include "americas/src/sub_story/game/scene/scene_14238ee20.h"

uint64_t class_1461cbea0::vf2(void *a2, void *a3, struct s_14127ac00_0 *a4)
{
    struct s_14238ee70_32 *v1;
    uint32_t v2;
    void *v3, *v4;
    uint64_t v5, v7, v8;
    struct s_14066a890_0 *v6;
    uint32_t local_84;
    uint8_t local_80[8];
    uint8_t local_78[6];
    uint8_t local_70[4];

    local_84 = 0;
    sub_142383400(local_70);
    v1 = (struct s_14238ee70_32 *)VCALL(a2, 1)(a2, local_70);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_142383270(((void *)(v1->f0x10_64)), v1->f0x1c_32) != 0 || this->f0x11_8 == 0) {
        *(uint32_u *)local_70 = 0x7f93c332;
        v3 = (void *)VCALL(v1, 1)(v1, local_70);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = *(ptr_u *)v3;
            if (this->f0x10_8 != 1) {
                v5 = VTCALL(v4, 1)(v3);
            } else {
                v5 = VTCALL(v4, 2)(v3);
            }
            local_84 = v5;
            v2 = v5;
        }
    } else {
        v2 = 0;
    }
    sub_141cd3620(local_70);
    v6 = (struct s_14066a890_0 *)VCALL(a3, 1)(a3, local_70);
    if (v6 != NULL) {
        if ((uint8_t)sub_1422dd880(v6, a4) != 0) {
            *(uint8_t *)local_70 = 0;
            sub_140b1fd20(local_70, ((void *)("%d")), v2);
            sub_140b84d20(v6, local_70);
            return 2;
        }
    }
    *(uint32_u *)local_78 = 0;
    *(uint16_u *)&local_78[4] = 0xff00;
    VCALL(a3, 13)(a3, local_80);
    v7 = VCALL(a3, 12)(a3);
    v8 = sub_14100c3a0(a4, VCALL(a3, 11)(a3), (uint32_t)v7, ((struct s_140063cc0_0 *)(local_80)), ((uint64_t)(&local_84)), 4, 6, ((uint64_t)(local_78)));
    return v8;
}
