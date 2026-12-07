#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c04560.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_140a5c860.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/peds/peds_142d45ff0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144c04560(struct s_144c04560_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    void *v3, *v7, *v9;
    struct s_144c04560_32 *v4;
    uint32_t v5, v6, v8;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (void *)sub_14526e340(local_38);
    if (v3 == NULL) {
        return;
    }
    v4 = *(ptr_u *)&g_14aa552d8;
    v5 = v4->f0xc_32;
    if (v5 == 0) {
        return;
    }
    v6 = v5 - 1;
    do {
        v7 = (void *)v4->f0x0_64;
        v8 = v6 & 0x1ffff;
        if (((v7 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2)) & v4->f0x30_32) != 0)) != 0) goto continue_b8;
        v9 = v7 + v8 * v4->f0x8_32;
        if (*(uint8_t *)(v9 + 472) != 0) goto continue_b8;
        if ((uint8_t)sub_140a5c950(*(uint64_u *)(v9 + 32), *(uint16_u *)(v9 + 40), v3) != 0) {
            sub_142d45ff0(v9, v3, ((uint64_t)v3 & 0xffffffffffffff00) | 1, a2);
        }
    continue_b8:
        v6 = v6 - 1;
    } while (v6 != -1);
    return;
}
