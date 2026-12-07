#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cb56a0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/system/system_1451fbd80.h"

int8_t sub_145cb56a0(struct s_145cb56a0_0 *a1)
{
    uint64_t v1, v2;
    struct s_145cb56a0_32 *v3;
    uint8_t local_80[4];
    uint32_t local_7c;
    uint8_t local_76[14];
    uint128_t local_68;
    uint8_t local_58[37];

    sub_14501f4a0(local_76, 28, (uint16_t)a1->f0x30_32, (uint16_t)a1->f0x38_32, 1, 0, 255, 1, 1);
    sub_1451fbd80(local_76, 40, &local_7c, local_80);
    v1 = a1->f0x28_32 + *(uint64_u *)&g_14766acf8;
    v2 = local_7c;
    *(uint128_t *)local_58 = 0;
    *(uint64_u *)&local_58[16] = v1;
    *(uint64_u *)&local_58[24] = v2;
    *(uint32_u *)&local_58[32] = 0;
    *(uint8_t *)&local_58[36] = 1;
    v3 = (struct s_145cb56a0_32 *)a1->f0x20_64;
    local_68 = 0;
    v3->f0x70_64 = sub_140cc24a0(0, 0, v3->f0x70_64, local_76, &local_68, local_58, 0, 1, 0);
    if (v3->f0x78_32 != 3) {
        if (v3->f0x78_32 != 4) {
            if (v3->f0x78_32 != 1) {
                return 1;
            }
        }
    }
    v3->f0x78_32 = 3;
    v3->f0x7c_32 = 3;
    return 1;
}
