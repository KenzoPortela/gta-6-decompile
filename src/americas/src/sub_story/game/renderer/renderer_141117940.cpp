#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141117940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140886600.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68940.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/renderer/renderer_141117a90.h"
#include "americas/src/sub_story/game/physics/physics_141289ac0.h"
#include "americas/src/sub_story/game/physics/physics_141289ca0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

void sub_141117940(struct s_141117940_0 *a1, struct class_14626b050 *a2)
{
    struct s_141117940_32 *v1;
    struct s_140625430_1 *v2;
    uint32_t v3;
    struct s_140e5ba30_0 *v4;
    struct s_141289ca0_0 *v5;
    uint128_t local_48;
    uint8_t local_38[16];

    sub_141117a90(a1);
    v1 = (struct s_141117940_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140625430_1 *)((struct class_14626b050 *)(a2))->vf58();
    v3 = v1->f0x9c_32;
    v4 = (struct s_140e5ba30_0 *)sub_145311f50(v3);
    if (v2 == NULL || v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_140625430(((struct s_1403497a0_43 *)(sub_144fa1860(v3))), v2) == 0) {
        return;
    }
    if (((uint64_t)(sub_145403e20(((struct class_14625ec90 *)(a2))))) == (uint64_t)v1) {
        if ((uint8_t)sub_144fe0120(v1, v2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) goto L_b9;
    }
    if ((uint8_t)sub_140cad6d0(v1, v2, 1, 0, 0, 0, 1, 1, 1, 1) == 0) {
        if ((uint8_t)sub_140b68940(v1, v2) == 0) {
            return;
        }
    }
L_b9:
    sub_140e5ba30(v4, v2, 0, 0);
    v5 = (struct s_141289ca0_0 *)sub_144f20050(v1->f0x9c_32);
    if (v5 != NULL) {
        sub_141289ca0(v5, v2, 0, 1, 0, 0);
        local_48 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_48, local_38);
        sub_141289ac0(((struct s_144ffa120_0 *)(v5)), v2, local_38);
    }
    return;
}
