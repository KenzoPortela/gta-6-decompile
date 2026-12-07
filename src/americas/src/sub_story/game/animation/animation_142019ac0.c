#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142019ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/network/network_1405506c0.h"
#include "americas/src/sub_story/game/peds/peds_140dde4b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28650.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_142d9d170.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

struct s_142019ac0_16 *sub_142019ac0(struct s_142019ac0_0 *a1, uint8_t a2)
{
    uint64_t v1, v4;
    uint8_t v2;
    struct s_142019ac0_34 *v3;
    struct s_1405506e0_0 *v5;
    uint32_t v6;
    struct s_142019ac0_33 *v7;
    struct s_142019ac0_16 *v8;

    if (a2 == 0) {
        sub_140e36710(a1, 16);
        sub_140e36710(a1, 8);
        sub_140e3b4e0(a1, 0x10000);
        sub_140e3b4e0(a1, 0x20000);
        sub_140e3b4e0(a1, 32);
        sub_140e21aa0(a1->f0x10_64, 5);
    } else {
        if ((a1->f0x6a2_8 & 2) != 0) {
            v1 = sub_144f3aef0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v1 != 0) {
                sub_145478af0(v1 + 16, 96, *(uint32_u *)&g_14abbef40);
            }
        }
        sub_140e36710(a1, 16);
        sub_140e36710(a1, 8);
        sub_140e3b4e0(a1, 0x10000);
        sub_140e3b4e0(a1, 0x20000);
        sub_140e3b4e0(a1, 32);
        sub_140e21aa0(a1->f0x10_64, 5);
        v2 = 64;
        if ((a1->f0x6a0_8 & 0x40) != 0) {
            v3 = (struct s_142019ac0_34 *)sub_144fbf8e0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v3 != NULL) {
                v4 = sub_142d9d170(v3->f0x1c_32, v3->f0x20_64);
                v2 = ((uint8_t)v4 ^ 1) << 6;
            }
        }
        a1->f0xb71_8 = (a1->f0xb71_8 & 0xbf) | v2;
        v5 = (struct s_1405506e0_0 *)a1->f0x20_64;
        v6 = a1->f0x68_32;
        if (sub_140dde4b0(v5, v6) == 0) {
            if (sub_1405506e0(v5, v6) != 0) {
                sub_140e28650(a1, 0x9284a36, 0xb26ce76a);
            } else {
                v7 = (struct s_142019ac0_33 *)a1->f0x28_64;
                if (((v7 == NULL) | (v6 < 2)) == 0) {
                    if ((v7->f0xd0_32 & 0x7ff) == 233) {
                        sub_140e28650(a1, 0x9284a36, 0xb26ce76a);
                    }
                }
            }
        } else {
            sub_140e28650(a1, 0x9284a36, 0xb26ce76a);
        }
    }
    v8 = (struct s_142019ac0_16 *)sub_144e371c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v8->f0x62_8 = 1;
    return v8;
}
