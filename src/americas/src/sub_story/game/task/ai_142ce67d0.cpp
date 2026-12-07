#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ce67d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140435640.h"
#include "americas/src/sub_story/game/task/ai_141743d70.h"
#include "americas/src/sub_story/game/camera/camera_142ccd8b0.h"
#include "americas/src/sub_story/game/task/ai_142ce6770.h"
#include "americas/src/sub_story/game/renderer/renderer_143c8d630.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

void class_14635a660::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142ce67d0_32 *v1;
    struct s_142ce67d0_33 *v2;
    struct s_142ce6850_0 *v3;
    uint32_t v4;
    uint8_t local_19;

    v1 = (struct s_142ce67d0_32 *)sub_144e6ea00(a2, this->f0xc_32);
    v2 = (struct s_142ce67d0_33 *)sub_144e6ea00(a2, this->f0x8_32);
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        v3 = (struct s_142ce6850_0 *)sub_144f013e0(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = v2->f0x9c_32;
            if ((uint8_t)sub_144e52860(v4) != 0) {
                sub_1453aaed0(&local_19, v4);
                sub_142ce6850(v3, local_19);
            }
        }
    }
    return;
}

void sub_142ce6850(struct s_142ce6850_0 *a1, uint8_t a2)
{
    struct s_142ce6850_32 *v1;
    struct s_143c8d630_0 *v2;

    if (a1->f0x260_16 > (uint16_t)a2) {
        *(uint32_u *)(a1->f0x258_64 + ((uint64_t)a2 << 2)) = *(uint32_u *)&g_14abbef40 + *(uint32_u *)&g_149099698;
    }
    v1 = (struct s_142ce6850_32 *)a1->f0x58_64;
    v2 = (struct s_143c8d630_0 *)sub_144f3aef0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_143c8d630(v2, a2);
        v1 = (struct s_142ce6850_32 *)a1->f0x58_64;
    }
    sub_141743d70(v1, 54); return;
}
