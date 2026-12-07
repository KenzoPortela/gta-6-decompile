#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7a220.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/task/ai_140bccab0.h"
#include "americas/src/sub_story/game/system/system_1416f7250.h"
#include "americas/src/sub_story/game/system/system_1416f7280.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"

void class_146202d60::sub_141f7a220(struct s_140317be0_1 *a2)
{
    uint64_t v1, v3, v4, v8;
    uint8_t v2;
    uint32_t v5, v6, v7, v9, v10, v11, v12;
    uint8_t local_39[1];
    uint8_t local_38[14];

    v1 = a2->f0x0_64;
    *(uint64_u *)&local_38[6] = a2->f0x6_64;
    *(uint64_u *)local_38 = v1;
    v2 = *(uint8_t *)&local_38[7];
    if (v2 <= 55) {
        if (((uint64_t)0x80010000100000 >> ((uint64_t)v2 & 0x3f)) & 1) goto L_b8;
    }
    if (v2 == 118) {
    L_b8:
        v3 = sub_145152790(v2, local_39, 0);
        *(uint8_t *)&local_38[7] = v3;
        v4 = (uint32_t)v3;
    } else {
        v4 = v2;
    }
    if ((uint8_t)(v4 - 70) >= 15) {
        v5 = (uint32_t)(uint8_t)v4 - 94;
        if (v5 > 30 || !(((uint32_t)0x7800003f >> (v5 & 0x1f)) & 1)) {
            v6 = (uint32_t)sub_1416f7250(*(uint16_u *)local_38, (uint8_t)v4, 0);
            this->f0x8_32 = v6;
            v7 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_1416f7280)(local_38, 0, 0);
            this->f0xc_32 = v7;
            this->f0x10_32 = (uint32_t)sub_144d9f3c0((uint8_t)v4) >> 3;
            this->f0x14_32 = (uint32_t)sub_140bccab0(((struct s_1403441f0_0 *)(local_38)), 0, 0);
            this->f0x20_32 = (uint32_t)sub_145151ee0(*(uint16_u *)&local_38[2], 0);
            v8 = sub_145151ef0(*(uint16_u *)&local_38[4], *(uint8_t *)&local_38[6], 0);
            v9 = v6;
            v10 = v7;
            goto L_b7;
        }
    }
    v11 = (uint32_t)sub_1416f7250(*(uint16_u *)local_38, (uint8_t)v4, 0) << 2;
    this->f0x8_32 = v11;
    v12 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_1416f7280)(local_38, 0, 0);
    this->f0xc_32 = v12;
    this->f0x10_32 = (uint32_t)sub_144d9f3c0((uint8_t)v4) << 1;
    this->f0x14_32 = (uint32_t)sub_140bccab0(((struct s_1403441f0_0 *)(local_38)), 0, 0);
    this->f0x20_32 = (uint32_t)sub_145151f10(*(uint16_u *)&local_38[2], (uint8_t)v4, 0) >> 2;
    v8 = sub_140979900(*(uint16_u *)&local_38[4], *(uint8_t *)&local_38[6], 0);
    v9 = v11;
    v10 = v12;
L_b7:
    this->f0x24_32 = v8;
    this->f0x18_32 = v9;
    this->f0x1c_32 = v10;
    return;
}
