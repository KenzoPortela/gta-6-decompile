#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373bfc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/renderer/renderer_14036aec0.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/control/control_141394270.h"
#include "americas/src/sub_story/game/scene/scene_142ceb6a0.h"
#include "americas/src/sub_story/game/task/ai_143464680.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/scene/scene_14534e130.h"

int8_t class_146357580::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373bfc0_32 *v1;
    uint64_t v2, v4, v7, v9;
    uint32_t v3;
    struct s_14373bfc0_33 *v5;
    int32_t v6;
    struct s_14373bfc0_34 *v8;
    struct s_140e257b0_0 *v10;
    uint8_t v11;
    uint64_t local_68;
    uint8_t local_5c[4];
    uint8_t local_58[44];

    v1 = (struct s_14373bfc0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v2 == 0) {
        return 0;
    }
    local_68 = 0;
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_143464680(v3, &local_68, local_5c) != 0) {
        sub_145071840(((struct s_1400ff690_0 *)(local_58)));
        sub_141394930(((struct class_146408de0 *)(local_68)), ((struct s_14048a690_39 *)(local_58)));
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_58))) == 0) {
            v4 = 0;
        } else {
            v4 = ((uint64_t)(sub_144f200a0(*(uint32_u *)&local_58[40])));
        }
        return v2 == v4;
    }
    v5 = (struct s_14373bfc0_33 *)sub_144da10f0(v3);
    if (v5 == NULL || (v5->f0x3c6_8 & 4) == 0) {
        return 0;
    }
    v6 = v5->f0x3b8_32;
    if (v6 < 1) {
        return 0;
    }
    v7 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v7 << 2) + 850) << 16 == 0x720000) break;
        v7 = v7 + 1;
        if ((uint64_t)v6 == v7) {
            return 0;
        }
    }
    v8 = (struct s_14373bfc0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v5->f0x650_64)), 114);
    if (v8 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140e21350(v8->f0x6a0_32) == 0) {
        return 0;
    }
    if (((uint64_t)(((struct class_1463fc300 *)((struct class_1463fc300 *)v8))->vf61())) != v2) {
        return 0;
    }
    if (this->f0x18_8 != 1) {
        v9 = sub_14534e130(v8->f0xd0_32, ((struct s_14036b000_0 *)(v8->f0x748_64)), 0);
    } else {
        v10 = (struct s_140e257b0_0 *)v8->f0x630_64;
        if (v10 == NULL) {
            return 0;
        }
        v9 = sub_140e257b0(v10);
    }
    v11 = 1;
    if ((uint8_t)v9 != 0) {
        return v11;
    }
    return 0;
}
