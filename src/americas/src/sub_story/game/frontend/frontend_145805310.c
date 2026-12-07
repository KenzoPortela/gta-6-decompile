#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145805310.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/physics/physics_140c5cec0.h"
#include "americas/src/sub_story/game/frontend/frontend_1418ff340.h"
#include "americas/src/sub_story/game/frontend/frontend_1419fbab0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"

uint64_t sub_145805310(struct s_1419fc770_0 *a1, struct s_145805310_1 *a2)
{
    struct s_145805310_32 *v1;
    uint128_t v2, v5;
    uint32_t v3, v4;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_145805310_32 *)sub_1418ff340(a1, sub_140c5d260(a2));
    if (v1 == NULL) {
        v1 = (struct s_145805310_32 *)sub_1419fc5a0(a1, a2);
        if (v1 == NULL) {
            return 0;
        }
    }
    v2 = a2->f0x44_32;
    v3 = a2->f0x40_32;
    local_38 = v2;
    if ((uint8_t)sub_1419fbe70(v3, &local_38) == 0) {
        return 0;
    }
    if ((v1->f0x6168_8 & 2) != 0) {
        v4 = v3;
    } else {
        v5 = v1->f0x6284_32;
        local_58 = 0;
        local_48 = v5;
        if ((uint8_t)sub_144fdb170(&local_48, &local_58) != 0) {
            v4 = v3;
        } else if (sub_144f3a220(v1->f0x6280_32) == 0) {
            local_68 = v2;
            sub_1419fcab0(v1, v3, &local_68);
            v4 = a2->f0x40_32;
            v2 = a2->f0x44_32;
        } else {
            v4 = v3;
        }
    }
    local_78 = v2;
    sub_1419fca40(v1, v4, &local_78);
    return (uint64_t)v1;
}
