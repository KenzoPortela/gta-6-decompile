#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144418180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d270.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"

int8_t class_14660af70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144418180_32 *v1;
    uint64_t v2, v4, v5, v7;
    struct s_144418180_33 *v3;
    struct s_144418180_34 *v6;
    uint32_t v8, v9;
    struct s_144418180_35 *v10;
    uint8_t local_a8[44];
    uint32_t local_7c;
    uint8_t local_78[56];

    v1 = (struct s_144418180_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = sub_14522cfb0(v1, local_78, 6);
    if ((uint32_t)v2 == 0) {
        return 0;
    }
    if (this->f0x1c_8 == 0) {
        v3 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
        v4 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v3->f0x8_64)), v3->f0x10_16, this->f0x14_32)));
        v2 = (uint32_t)v2;
    } else {
        v4 = 0;
    }
    v5 = 0;
    for (;;) {
        v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_a8 + (v5 << 3) + 48)));
        if (v6 == NULL) goto continue_b22;
        v7 = ((uint64_t)(sub_14546d520(v6)));
        if (v7 == 0) {
            if (v1->f0x30_8 != 3) goto continue_b22;
            if (sub_141f7d270(v1->f0x9c_32, v6, 0) == 0) goto continue_b22;
            if (sub_140b07760(((struct class_1462e6510 *)(v6))) != 0) goto continue_b22;
            v7 = ((uint64_t)(sub_140a34eb0(((struct s_140a34d00_32 *)(*(uint64_u *)&g_14ab7f988)), v6, 0)));
            sub_140dcf0a0(&local_7c, v6, v1);
            if (v7 == 0) goto continue_b22;
            v8 = local_7c;
        } else {
            v8 = 0;
        }
        if (v7 != v4 && this->f0x1c_8 == 0) goto continue_b22;
        v9 = this->f0x18_32;
        if (v9 == 0) break;
        v10 = (struct s_144418180_35 *)sub_14038fb50(v6->f0x9c_32);
        v7 = ((uint64_t)(sub_1408fe800(v10->f0x40_32, v10->f0x58_8)));
        if (v7 == 0) {
            if (v8 == v9) break;
        } else if (*(uint32_u *)v7 == v9) break;
    continue_b22:
        v5 = v5 + 1;
        if ((uint32_t)v2 == v5) {
            return 0;
        }
    }
    return 1;
}
