#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f9b470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fbbe0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"

int32_t class_146282220::vf86(struct s_1400016d0_33 *a2)
{
    struct s_141f9b470_32 *v1;
    struct s_141f9b470_33 *v2;
    struct s_1406b8d70_0 *v3;
    uint64_t v4, v8;
    uint32_t v5;
    struct s_141f9b470_34 *v6;
    int32_t v7;

    v1 = (struct s_141f9b470_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        if ((uint8_t)sub_144ef6160(a2) != 0) {
            if ((uint8_t)sub_1406251a0(this->f0x90_32, v1->f0x9c_32) != 0) {
                return 253;
            }
        }
    }
    v2 = (struct s_141f9b470_33 *)sub_1408866d0(this);
    if (v2 == NULL) {
        sub_144ef6160(a2);
    } else {
        v3 = (struct s_1406b8d70_0 *)sub_144fab120(v2->f0x9c_32);
        if (v3 != NULL) {
            if (*(uint8_t *)(((char *)(sub_1406b8d70(v3))) + 92) != 0) {
                return 447;
            }
        }
        v4 = ((uint64_t)(sub_145282ce0(a2, 1, 0, 0)));
        if (v4 != 0) {
            if (((uint64_t)(sub_145282ce0(v2, 1, 0, 0))) != v4) {
                return 176;
            }
        }
        if ((uint8_t)sub_144ef6160(a2) != 0) {
            if ((uint8_t)sub_144ef6160(v2) != 0) {
                v5 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
                return v5 > 7 ? v5 : 1;
            }
        }
    }
    if (((a2->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        v5 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        return v5 > 7 ? v5 : 1;
    }
    v6 = (struct s_141f9b470_34 *)sub_144da10f0(a2->f0x9c_32);
    if (v6 == NULL || (v6->f0x192_8 & 4) == 0) {
        v5 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        return v5 > 7 ? v5 : 1;
    }
    v7 = v6->f0x188_32;
    if (v7 < 1) {
        v5 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        return v5 > 7 ? v5 : 1;
    }
    v8 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v6)) + (v8 << 2) + 290) << 16 == 0x1920000) break;
        v8 = v8 + 1;
        if ((uint64_t)v7 == v8) {
            v5 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
            return v5 > 7 ? v5 : 1;
        }
    }
    return 68;
}
