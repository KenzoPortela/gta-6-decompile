#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e3d0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd960.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bda60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdb60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdc60.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e500.h"
#include "americas/src/sub_story/game/physics/physics_1450782d0.h"

uint64_t sub_144f4e3d0(void *a1, struct s_1401ef860_0 *a2, void *a3)
{
    struct s_144da64b0_0 *v1;
    uint8_t v2, v5;
    uint64_t v3, v4, v7;
    uint32_t v6;
    uint32_t local_38;
    uint32_t local_34;

    v1 = *(ptr_u *)a3;
    if ((uint32_t)sub_144f4e500(v1) == 3) {
        sub_14039b930(*(uint64_u *)a3, &local_34);
        if (local_34 != 1) {
            v2 = 0;
        } else {
            v3 = sub_1400bdae0(a1, a2, v1);
            v2 = 1;
            if ((uint8_t)v3 != 0) {
                if ((uint8_t)sub_1400bdb60(a1, a2, v1) != 0) {
                    v4 = sub_1400bdbe0(a1, a2, v1);
                    v2 = (uint8_t)v4 ^ 1;
                }
            }
        }
    } else {
        v2 = 0;
    }
    if ((uint32_t)sub_144f4e500(v1) != 0) {
        v5 = 0;
    } else {
        sub_1450782d0(*(uint64_u *)a3, &local_38);
        v6 = local_38;
        if (v6 == 5 || v6 == 3) {
            v7 = sub_1400bdc60(a1, a2, v1);
            v5 = (uint8_t)v7 ^ 1;
        } else {
            v5 = 0;
        }
    }
    if ((v2 | v5) == 0) {
        if ((uint8_t)sub_1400bd960(a1, a2, v1) != 0) {
            if ((uint8_t)sub_1400bd9e0(a1, a2, v1) != 0) {
                return sub_1400bda60(a1, a2, v1);
            }
        }
    }
    return 0;
}
