#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c335c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"

int8_t sub_143c335c0(struct s_140082c90_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_143c335c0_32 *v2;
    void *v5, *v6;
    uint64_t v7, v8;

    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a2 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5 + v1 * v2->f0x8_32;
    if (*(uint8_t *)(v6 + 48) == 3) {
        if ((uint8_t)sub_144e52860(*(uint32_u *)(v6 + 156)) != 0) {
            v7 = sub_140082c90(a1, 10, v6);
            if ((uint32_t)v7 != 0) {
                v8 = sub_144dc06c0((uint32_t)v7);
                if ((uint32_t)v8 < 500) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
