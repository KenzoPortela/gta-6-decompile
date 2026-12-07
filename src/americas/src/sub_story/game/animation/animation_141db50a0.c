#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db50a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/script/script_14154dce0.h"
#include "americas/src/sub_story/game/peds/peds_142d98ac0.h"
#include "americas/src/sub_story/game/peds/peds_142d98ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144767890.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1e5f0.h"

void sub_141db50a0(struct s_141db50a0_0 *a1, struct s_141db50a0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    struct s_141db50a0_32 *v1;
    uint64_t v2;
    uint8_t local_68[32];
    uint8_t local_48[32];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_141db50a0_32 *)sub_140d12720(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (a5 != 0) {
        sub_142d98ba0(v1, a2);
    }
    if (a4 != 0) {
        if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
            sub_145b1e5f0(v1, a2);
        } else {
            sub_142d98ac0(v1, a2);
        }
    }
    v2 = sub_14154dce0(v1->f0x128_32);
    if (v2 != 0) {
        *(uint8_t *)local_68 = a3;
        *(uint64_u *)&local_68[8] = v2;
        *(ptr_u *)&local_68[16] = a1;
        *(ptr_u *)local_48 = local_68;
        *(ptr_u *)&local_48[8] = (void *)sub_144767890;
        *(ptr_u *)&local_68[24] = a2;
        *(ptr_u *)&local_48[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_48);
    }
    if ((uint8_t)sub_144e52860(a2->f0x9c_32) != 0) {
        sub_1414029f0(a1, 127, a2);
    }
    return;
}
