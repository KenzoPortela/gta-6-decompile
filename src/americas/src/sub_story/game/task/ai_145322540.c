#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145322540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1405e0ef0.h"
#include "americas/src/sub_story/game/task/ai_1405e0f20.h"
#include "americas/src/sub_story/game/task/ai_1405e0f70.h"
#include "americas/src/sub_story/game/task/ai_1405e1000.h"
#include "americas/src/sub_story/game/task/ai_1405e1040.h"
#include "americas/src/sub_story/game/network/network_142f38c30.h"
#include "americas/src/sub_story/game/network/network_142f38ca0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

int32_t sub_145322540(struct s_145322540_0 *a1, struct s_145322540_1 *a2)
{
    uint32_t v1, v4;
    struct s_145322540_32 *v2;
    struct s_145322540_33 *v3;
    uint64_t v5;

    v1 = a2->f0x9c_32;
    v2 = (struct s_145322540_32 *)sub_144ef6310(v1);
    if (v2 != NULL) {
        if (v2->f0x30_8 != 0) {
            return 0;
        }
        v3 = (struct s_145322540_33 *)sub_144fce000(v2->f0x14_32);
        if (v3 != NULL) {
            if (a1->f0x2b58_32 != 1) {
                return 0;
            }
            if ((uint8_t)sub_1405e0ef0(a1->f0x2a78_32, a1->f0xb238_32) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1405e0f70(a1, v1, v3->f0x88_32) == 0) {
                return 0;
            }
        }
    }
    v4 = a1->f0x2b58_32;
    if (v4 != 1) {
        if (v4 != 2) {
            if (v4 != 3) {
                if (v4 != 4) {
                    return sub_1405e1040(a2);
                }
                v5 = sub_142f38ca0(a2->f0x9c_32, a1);
            } else {
                v5 = sub_142f38c30(a2->f0x9c_32);
            }
        } else {
            v5 = sub_1405e1000(a2->f0x9c_32);
        }
    } else {
        v5 = sub_1405e0f20(a2, a1);
    }
    if ((uint8_t)v5 != 0) {
        return sub_1405e1040(a2);
    }
    return 0;
}
