#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144679cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/audio/audio_1443bb710.h"
#include "americas/src/sub_story/game/physics/physics_144679e00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_144679cf0(struct s_144679cf0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4;
    struct s_144679cf0_33 *v3;
    uint128_t v5;
    uint64_t v6;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[12];
    uint8_t local_58[32];

    v1 = a1->f0x9c_32;
    if (*(int8_t *)(sub_144fa1860(v1) + 3650) > -1) {
        v2 = v1;
    } else {
        *(uint32_u *)&g_149e406e0 = *(uint32_u *)&g_14abbef40;
        v2 = a1->f0x9c_32;
    }
    local_98 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_98, local_78);
    v3 = (struct s_144679cf0_33 *)sub_144ecfea0(sub_144d9f7c0(v2));
    v4 = v3->f0x10_32;
    local_a8 = *(uint128_t *)v3;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v4, 1,   &v5);
    local_b8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_b8, local_88);
    v6 = sub_1443bb710(local_88, v5, local_78);
    *(ptr_u *)local_68 = a2;
    *(ptr_u *)local_58 = local_68;
    *(ptr_u *)&local_58[8] = (void *)sub_144679e00;
    *(uint32_u *)&local_68[8] = v6;
    *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_58);
    return;
}
