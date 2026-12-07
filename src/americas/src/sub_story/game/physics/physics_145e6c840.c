#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6c840.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14036d3f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"

uint64_t sub_145e6c840(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v5;
    struct s_145e6c840_32 *v2;
    uint32_t v3;
    struct s_145e6c840_33 *v4;

    v1 = sub_144edb7b0(a1);
    if (v1 != 0) {
        v2 = (struct s_145e6c840_32 *)sub_145451d80(v1);
        if (v2 != NULL) {
            v3 = v2->f0x8_32;
            if (v3 != 0) {
                return v3;
            }
        }
    }
    if (a2 != 0) {
        return a2;
    }
    v4 = (struct s_145e6c840_33 *)sub_144dd7540(a1);
    if (((v4 == NULL) | (uint8_t)sub_144da28f0(a1)) != 0) {
        return 0xc6ee6b4c;
    }
    v5 = (uint8_t)sub_14036d3f0(v4->f0x14_32) != 0 ? (uint32_t)0xbc6ad90b : 0xefb61c2c;
    return v5;
}
