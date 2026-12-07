#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8abe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1411c4640.h"
#include "americas/src/sub_story/game/audio/audio_141d0d350.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/peds/peds_1450703d0.h"

uint64_t sub_145a8abe0(struct s_145a8abe0_0 *a1, void *a2)
{
    uint8_t v1;
    struct s_145a8abe0_32 *v2;
    struct s_145a8abe0_33 *v3;
    uint64_t v4;

    v1 = a1->f0x164_8;
    if ((v1 & 4) != 0) {
        a1->f0x160_32 = *(uint32_u *)&g_14a943768;
    }
    a1->f0x164_8 = v1 & 0xfb;
    v2 = *(ptr_u *)&g_14ab56e38;
    v3 = (struct s_145a8abe0_33 *)sub_141d0d350(v2);
    if (a2 != NULL && v3 != NULL && v3->f0x118_64 == (uint64_t)a2) {
        sub_1428070c0(v3);
        v3 = (struct s_145a8abe0_33 *)sub_144f99170(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = sub_1411c4af0(v3, a1->f0x168_32);
            if (v4 != 0) {
                return sub_1450703d0(v3, (void *)a1 + 360, 0);
            }
            v3 = (struct s_145a8abe0_33 *)v4;
        }
    }
    return (uint64_t)v3;
}
