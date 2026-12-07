#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426c0410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426b9b00.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144fe0ba0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_14627f130::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v3, v4;
    struct s_144fe0ba0_0 *v2;

    if (((uint64_t)(sub_145245780(((struct class_14626b050 *)(this))))) == (uint64_t)a2) {
        v1 = 197;
    } else {
        if (((uint64_t)(sub_1408866d0(this))) != (uint64_t)a2) {
            v2 = (struct s_144fe0ba0_0 *)sub_144f02de0(a2->f0x9c_32);
            if (v2 == NULL) {
                return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
            }
            if (sub_145245780(((struct class_14626b050 *)(this))) != 0) {
                v3 = *(uint32_u *)(((char *)(sub_145245780(((struct class_14626b050 *)(this))))) + 156);
                if ((uint8_t)sub_144fe0ba0(v2, v3) != 0) {
                    return 182;
                }
            }
            if (sub_1408866d0(this) != 0) {
                v4 = *(uint32_u *)(((char *)(sub_1408866d0(this))) + 156);
                if ((uint8_t)sub_144fe0ba0(v2, v4) != 0) {
                    return 182;
                }
            }
            return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        }
        v1 = 66;
    }
    return v1;
}
