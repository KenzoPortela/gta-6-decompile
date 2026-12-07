#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cda130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fac20.h"
#include "americas/src/sub_story/game/renderer/renderer_142ccdd90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"

void class_14635df80__vf19(uint64_t a1, struct s_142cda130_1 *a2)
{
    struct s_142cda130_32 *v1;
    uint64_t v2;
    struct s_14532e230_0 *v3;
    struct s_142cda130_33 *v4;
    struct s_1452dfd90_0 *v5;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = v1->f0x0_64 + (*(uint32_u *)a2->f0x108_64 & 0x1ffff) * v1->f0x8_32;
    v3 = (struct s_14532e230_0 *)sub_144f013e0(*(uint32_u *)(v2 + 156));
    v4 = (struct s_142cda130_33 *)sub_1413fc000(v3);
    if (v4 == NULL) {
        sub_142ccdd90(v3, 0); return;
    }
    if (v4->f0x8_64 == v2) {
        sub_140004b40(&g_14abbf350);
        v5 = (struct s_1452dfd90_0 *)v4->f0x8_64;
        if (v5 != NULL) {
            sub_1452dfd90(v5, (void *)v4 + 8);
        }
        v4->f0x8_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    sub_142ccdd90(v3, 0); return;
}
