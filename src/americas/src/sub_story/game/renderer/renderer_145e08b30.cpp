#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e08b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4600.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/audio/audio_141d0a7c0.h"
#include "americas/src/sub_story/game/task/ai_1442f8330.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/stats/stats_14584c290.h"

void class_1465ca280::vf1(struct s_14002dec0_36 *a2)
{
    struct s_145e08b30_32 *v1;
    struct s_145e08b30_33 *v2;
    struct s_145e08b30_34 *v3;
    struct s_145e08b30_35 *v4;
    struct s_145e08b30_36 *v5;

    v1 = (struct s_145e08b30_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145e08b30_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145e08b30_34 *)sub_141d0a7c0(((struct s_141b27590_0 *)(v2->f0x10_64)), ((struct s_141b27590_0 *)(v2->f0x18_64)));
    if (v3 != NULL) {
        v4 = (struct s_145e08b30_35 *)v3->f0x28_64;
        if (v4 != NULL) {
            if (v4->f0x137_8 == 1) {
                sub_140f7b380(v4, 1);
            }
        }
    }
    if (this->f0x10_8 == 1) {
        v5 = (struct s_145e08b30_36 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v5 != NULL) {
            v5->f0x168_8 = v5->f0x168_8 & 0xfb;
        }
    }
    return;
}
