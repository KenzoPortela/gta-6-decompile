#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141841340.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/renderer/renderer_140d1d400.h"
#include "americas/src/sub_story/game/scene/scene_141841490.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"

void sub_141841340(struct s_141841340_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    struct s_145299ca0_0 *v3;
    uint128_t v4;
    uint64_t v5, v6;
    uint32_t local_98;
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = (uint32_t)sub_141841490(a1->f0x14_32, a1->f0x40_32);
    if (v1 == a2) {
        return;
    }
    v2 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_14528e7f0(v2) != 0) {
        return;
    }
    v3 = (struct s_145299ca0_0 *)sub_144ec2d10(v2);
    if (v3 == NULL) {
        return;
    }
    if (a2 != 3) {
        if (a2 != 2) {
            *(uint32_u *)local_70 = 0;
            sub_144ec3e30(local_70, 40);
            v4 = *(uint64_u *)local_70;
            v5 = (uint64_t)local_48;
        } else {
            *(uint32_u *)local_78 = 0;
            sub_144ec3e30(local_78, 41);
            v4 = *(uint64_u *)local_78;
            v5 = (uint64_t)local_38;
        }
        *(uint128_t *)v5 = v4;
        local_98 = 0;
        v6 = 0x8d02449c00000000;
    } else {
        if (v1 == 1) {
            return;
        }
        *(uint32_u *)local_80 = 0;
        sub_144ec3e30(local_80, 40);
        local_58 = *(uint64_u *)local_80;
        sub_145299a50(v3, 0x8d02449c00000000, &local_58, 0, 1);
        *(uint32_u *)local_88 = 0;
        sub_144ec3e30(local_88, 1);
        local_68 = *(uint64_u *)local_88;
        local_98 = 1;
        v6 = 0x6aa906a900000000;
        v5 = (uint64_t)&local_68;
    }
    sub_145299a50(v3, v6, v5, 0, local_98);
    return;
}
