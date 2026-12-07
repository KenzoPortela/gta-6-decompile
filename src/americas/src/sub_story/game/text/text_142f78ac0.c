#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142f78ac0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/frontend/frontend_141293e30.h"

void *sub_142f78ac0(struct s_141293e30_0 *a1, struct s_141293e30_2 *a2, uint32_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_142f78ac0_32 *v4;
    uint8_t local_168[44];
    uint32_t local_13c;
    uint8_t local_138[8];

    if (((a3 == 0) | (a2 == NULL)) != 0) {
        return NULL;
    }
    *(uint32_u *)&local_138[4] = 0;
    if ((int32_t)sub_141293e30(a1, local_138, a2) < 1) {
        return NULL;
    }
    v1 = *(uint32_u *)&local_138[4];
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0;
    v3 = 0xffffffff;
    do {
        v4 = *(ptr_u *)(local_168 + (v2 << 3) + 56);
        if (v4 == NULL) goto continue_b7;
        sub_14120a580(&local_13c, v4);
        if (local_13c == a3) {
            return (void *)v4;
        }
        v3 = v4->f0x20_32 == a3 ? (uint32_t)v2 : v3;
    continue_b7:
        v2 = v2 + 1;
    } while (v1 != v2);
    if ((int32_t)v3 >= 0) {
        return *(ptr_u *)(local_168 + ((uint64_t)v3 << 3) + 56);
    }
    return NULL;
}
