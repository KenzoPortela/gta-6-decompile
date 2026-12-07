#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145d874f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_14370a420.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int32_t class_1464ff830::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140082c90_0 *v1;
    struct s_145d874f0_32 *v2;
    uint32_t v3, v6, v7, v9;
    uint64_t v4, v8, v10, v11;
    struct s_145d874f0_33 *v5;
    uint32_t local_24;

    v1 = (struct s_140082c90_0 *)sub_144e6ea00(a2, this->f0x14_32);
    v2 = (struct s_145d874f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_144e52860(v3) == 0) {
        if ((uint8_t)sub_144e725b0(v3) == 0) {
            return 0;
        }
    }
    v4 = sub_140082c90(v1, 87, v2);
    if ((uint32_t)v4 != 0) {
        v5 = (struct s_145d874f0_33 *)sub_144f68b80(v2->f0x9c_32);
        v6 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        if (v5 == NULL) {
            return v6;
        }
        v7 = this->f0x18_32;
        if (v7 != 0) {
            v8 = v7;
        } else {
            sub_140019da0(v5->f0xcc00_32, &local_24);
            v8 = local_24;
        }
        v9 = *(uint32_u *)(((char *)(sub_140081740(v5, v8))) + 456);
        v10 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v9, (uint32_t)v10) <= 0x240c83ff) {
            v11 = sub_144dc06c0(v9);
            if ((uint32_t)sub_144dc06c0((uint32_t)v4) > (uint32_t)v11) {
                v6 = 0;
            }
        }
    } else {
        v6 = 0;
    }
    return v6;
}
