#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140293c10.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/physics/physics_144ec7c70.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"

uint64_t sub_144f66730(struct s_144f66730_0 *a1)
{
    struct s_144f66730_32 *v1;
    struct s_144f66730_33 *v2;
    uint64_t v3, v4, v5, v7, v9;
    struct s_144f66730_34 *v6;
    struct s_144f66730_35 *v8;

    v1 = (struct s_144f66730_32 *)a1->f0x0_64;
    v2 = (struct s_144f66730_33 *)v1->f0x0_64;
    if (v2->f0x4_8 == 0) {
        return (uint64_t)v1;
    }
    v3 = 12;
    v4 = 0;
    do {
        v5 = v2->f0x50_64 + v3;
        if (*(uint8_t *)v5 != 0) goto continue_b2;
        v6 = (struct s_144f66730_34 *)sub_144f42240(v1->f0xc88_64 + (uint64_t)*(uint16_u *)(v5 - 2) * 24 + 8, 0x4f5ce147);
        if (v6 == NULL) goto continue_b2;
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, (void *)v6 + v6->f0x4_32,   &v7);
        v8 = (struct s_144f66730_35 *)sub_144ec7d70(v7);
        if (v8 != NULL && (uint8_t)v4 != 255) {
            v9 = *(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 80) + v3;
            sub_144f66840(a1, *(uint16_u *)(v9 - 4), *(uint8_t *)v9, v8->f0x28_64, 0);
        }
    continue_b2:
        v1 = (struct s_144f66730_32 *)a1->f0x0_64;
        v4 = v4 + 1;
        v2 = (struct s_144f66730_33 *)v1->f0x0_64;
        v3 = v3 + 16;
    } while (v4 < v2->f0x4_8);
    return (uint64_t)v1;
}
