#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d987b0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_140d19fc0.h"
#include "americas/src/sub_story/game/peds/peds_14121cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

uint64_t sub_142d987b0(struct s_142d987b0_0 *a1)
{
    struct s_142d987b0_33 *v1;
    struct s_142d987b0_34 *v2;
    uint32_t v3, v4;
    uint64_t v5;

    v1 = (struct s_142d987b0_33 *)sub_1406e43d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_142d987b0_34 *)sub_140d12720(*(uint32_u *)((v1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)&g_148764ee8;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = sub_1401e8110(v1->f0x20_32, v1->f0x30_64, v3);
        if ((uint8_t)v5 != 0) {
            return v5;
        }
        v4 = v3;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(v1, v4, __noarg);
    v1 = (struct s_142d987b0_33 *)sub_144fd53c0();
    v2->f0xfc_32 = (uint32_t)(uint64_t)v1;
    return (uint64_t)v1;
}
