#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ca30c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140591260.h"
#include "americas/src/sub_story/game/frontend/frontend_14105bdc0.h"
#include "americas/src/sub_story/game/script/script_141b463f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1423486a0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/frontend/frontend_1459930c0.h"

uint64_t class_1461bd570::vf8(struct class_1463178b0 *a2)
{
    struct s_144f21c60_0 *v1;
    struct s_145ca30c0_32 *v2;
    struct s_140591260_0 *v3;
    uint32_t v4;
    uint128_t v5;
    uint64_t v6;
    uint8_t local_2c[4];
    uint8_t local_28[16];

    sub_14105bdc0(local_2c);
    v1 = (struct s_144f21c60_0 *)a2->vt->vf0(a2, local_2c);
    if ((uint8_t)(uint64_t)v1 != 0) {
        sub_144ec8b40();
        v2 = (struct s_145ca30c0_32 *)sub_1459930c0();
        v3 = (struct s_140591260_0 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
        v1 = (struct s_144f21c60_0 *)sub_140591260(v3, ((struct s_140007b80_0 *)(local_28)));
        v4 = *(uint32_u *)local_28;
        v5 = *(uint32_u *)&local_28[12];
        v2->f0x2b8_32 = v4;
        v6 = *(uint64_u *)&local_28[4];
        v2->f0x2bc_64 = v_fadd32x4((uint128_t)v6, v_shuffle32x4(v5, (uint128_t)v4, 0, 4, 2, 3));
        v2->f0x2c4_32 = v6;
    }
    return (uint64_t)v1;
}
