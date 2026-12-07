#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0cf30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/task/ai_1409ad560.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_1424a5900.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

int8_t sub_144c0cf30(struct s_144c0cf30_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    struct s_1409ad560_0 *v3;
    uint32_t v5;
    struct s_144c0cf30_32 *v6;
    void *v7;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1409ad560_0 *)sub_140d35050(local_20);
    }
    if ((uint8_t)sub_1409ad560(v3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1424a6400(*(uint64_u *)&g_14aad3cd0, a2) == 0) {
        return 0;
    }
    ((struct s_1454bfed0_16 * (*)(FD_ANYARGS))sub_1454bfed0)(local_20, a1->f0x10_32,   &v4);
    if (a1->f0x14_8 != 1) {
        return 1;
    }
    v5 = *(uint32_u *)local_20;
    if (v5 == 0) {
        return 0;
    }
    v6 = (struct s_144c0cf30_32 *)sub_144f61f30(v5);
    if (v6 == NULL || v6->f0x344_8 == 7) {
        return 0;
    }
    if (*(uint64_u *)(sub_144f61f30(v5) + 888) == 0) {
        return 0;
    }
    v7 = *(ptr_u *)(sub_144f61f30(v5) + 888);
    v4 = VCALL(v7, 29)(v7);
    if ((uint8_t)v4 == 0) {
        return 0;
    }
    return 1;
}
