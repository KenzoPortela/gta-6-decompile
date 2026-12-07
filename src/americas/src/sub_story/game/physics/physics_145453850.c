#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_140a5c860.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"

uint64_t sub_145453850(void *a1)
{
    struct s_145453850_32 *v1;
    uint32_t v2, v4, v6, v7, v8;
    void *v3, *v5, *v9;

    v1 = *(ptr_u *)&g_14aa552d8;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v1->f0x30_32;
    v5 = (void *)v1->f0x0_64;
    v6 = v1->f0x8_32;
    v7 = v2 - 1;
    do {
        v8 = v7 & 0x1ffff;
        if ((((~*(uint32_u *)(v3 + ((uint64_t)v8 << 2)) & v4) != 0) | (v5 == NULL)) != 0) goto continue_b3;
        v9 = v5 + v8 * v6;
        if (*(uint8_t *)(v9 + 472) != 0) goto continue_b3;
        if (__builtin_expect(!!((uint8_t)sub_140a5c950(*(uint64_u *)(v9 + 32), *(uint16_u *)(v9 + 40), a1) != 0), 1)) {
            return (uint64_t)v9;
        }
    continue_b3:
        v7 = v7 - 1;
    } while (v7 != -1);
    return 0;
}
