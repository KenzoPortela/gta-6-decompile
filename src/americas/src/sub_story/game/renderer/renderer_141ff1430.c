#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff1430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/scene/scene_140c17f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1411c3040.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6540.h"

void sub_141ff1430(struct s_141ff1430_0 *a1, struct s_140c17fb0_0 *a2)
{
    struct s_141ff1430_32 *v1;
    uint64_t v2, v6;
    uint128_t v3;
    uint32_t v4, v5, v8, v9, v10;
    struct s_141ff1430_33 *v7;
    uint8_t local_38[20];

    v1 = (struct s_141ff1430_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = VCALL(v1, 1)(v1, 0x77b14c55,   &v3);
    if ((uint8_t)v2 == 0) {
        return;
    }
    v4 = a1->f0x670_32;
    *(uint128_t *)local_38 = v_eq32x4(v3, v3);
    *(uint32_u *)&local_38[8] = a1->f0x464_32;
    *(uint32_u *)&local_38[16] = a1->f0x674_32;
    v5 = a1->f0x5a8_32;
    if (v5 == 0x1ffff) {
        v6 = 0;
    } else {
        v7 = *(ptr_u *)&g_14abbe2e8;
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = 0;
        } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v6 = 0;
        } else {
            v6 = v8 * v7->f0x8_32 + v7->f0x0_64;
        }
    }
    sub_1411c3040(a1, a2, a1->f0x18_64, v6, local_38);
    if (v4 != a1->f0x670_32) {
        v10 = (uint32_t)sub_140c17f80(a1, a2);
        sub_1413e6ac0((void *)a1 + 1128, a2, v1, (void *)a1 + 1480, a1->f0x460_32, v10, 0);
    }
    return;
}
