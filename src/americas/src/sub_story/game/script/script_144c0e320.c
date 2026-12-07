#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0e320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1409ad530.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int8_t sub_144c0e320(struct s_144c0e320_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v10;
    struct s_144c0e320_32 *v3;
    struct s_144c0e320_33 *v4;
    uint32_t v5, v9;
    uint8_t v6;
    void *v7, *v8;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144c0e320_32 *)sub_14526e340(local_20);
    }
    if ((uint8_t)sub_1409ad530(v3) == 0) {
        return 0;
    }
    v4 = (struct s_144c0e320_33 *)sub_144dd7540(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0xad0_32;
    v6 = 1;
    if (v5 == a2) {
        return v6;
    }
    if (v5 != 0) {
        return 0;
    }
    v7 = (void *)v4->f0xac0_64;
    if (((v7 == NULL) | (v4->f0xac8_32 == -1)) != 0) {
        return 0;
    }
    v8 = v7 + (uint64_t)(v4->f0xabc_32 - 1) * 288;
    if (*(uint32_u *)(v8 + 256) == a2) {
        return v6;
    }
    v9 = *(uint32_u *)(v8 + 268);
    if (v9 != 0) {
        v10 = *(uint64_u *)(v8 + 272) + (uint64_t)(v9 - 1) * 112;
        if (*(uint32_u *)(v10 + 56) != -1 && *(uint32_u *)(v10 + 104) == a2) {
            return v6;
        }
    }
    return 0;
}
