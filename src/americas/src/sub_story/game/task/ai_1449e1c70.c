#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449e1c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/control/control_140787a30.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143127240.h"
#include "americas/src/sub_story/game/task/ai_1438ad4f0.h"
#include "americas/src/sub_story/game/audio/audio_14586cea0.h"

void sub_1449e1c70(struct s_1449e1c70_0 *a1)
{
    uint32_t v1, v3, v4, v5, v13, v14;
    struct s_1449e1c70_32 *v2;
    void *v6, *v8, *v11, *v15;
    uint64_t v7, v10, v12;
    struct s_1449e1c70_33 *v9;
    uint128_t v16;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14a02ceb0;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    v7 = a1->f0x0_64;
    if (((v7 == 0) | (v6 == NULL)) != 0) {
        return;
    }
    v8 = v6 + v3 * v2->f0x8_32;
    v9 = *(ptr_u *)(v8 + 104);
    if (v9 == NULL) {
        *(uint8_t *)(v8 + 101) = 0;
        return;
    }
    v10 = sub_140c45dd0(v7);
    if (v10 == 0) {
        *(uint8_t *)(v8 + 101) = 0;
        return;
    }
    v11 = *(ptr_u *)(v8 + 72);
    if (v11 != NULL) {
        sub_140e96130(local_58, *(uint64_u *)v11, v9->f0x0_32);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_58)) & 7) != 0) {
            local_38 = *(uint128_t *)local_58;
            sub_1409b7450(v8, &local_38);
        }
    }
    sub_14586cea0(v8, local_58);
    v12 = sub_140787a30(*(uint32_u *)local_58, *(uint32_u *)&local_58[4]);
    v13 = (uint32_t)sub_1403639b0() * (uint32_t)v12;
    sub_140e001f0(v8, local_58);
    v14 = v13 + *(uint32_u *)&g_14abbef40;
    v15 = (void *)(v10 + 72);
    v16 = sub_1413b1aa0(v9->f0x40_32);
    local_48 = *(uint128_t *)local_58;
    sub_143127a90(v15, v9->f0x0_32, v9->f0x24_32, v9->f0x44_32, &local_48, (uint32_t)v16, v14);
    *(uint8_t *)(v8 + 101) = 0;
    return;
}
