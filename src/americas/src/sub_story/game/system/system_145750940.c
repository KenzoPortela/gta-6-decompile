#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145750940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"

void sub_145750940(struct s_145750940_0 *a1, void *a2)
{
    struct s_145750940_32 *v1;
    struct s_140b1c7f0_0 *v2;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_145750940_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_140b1c7f0_0 *)v1->f0x28_64;
    }
    if ((uint8_t)sub_140b1c7f0(v2) != 0) {
        sub_145750990(a1);
        sub_1412f69b0(a1, 0.0, 1, 0); return;
    }
    return;
}

void sub_145750990(void *a1)
{
    uint8_t v1, v3, v5;
    void *v2, *v4;

    v1 = *(uint8_t *)(a1 + 4554);
    if (__builtin_expect(!!((v1 & 1) == 0 || *(int8_t *)(a1 + 4553) <= -1), 1)) {
        return;
    }
    v2 = a1 + 4184;
    v3 = *(uint8_t *)v2;
    v4 = a1 + 4185;
    v5 = (v3 == 5) & (v1 >> 1);
    if ((uint8_t)(v5 != 0 ? (uint32_t)*(uint8_t *)v4 : (uint32_t)v3) == 2) {
        if (v5 != 0) {
            *(uint8_t *)v4 = 1;
            return;
        }
        *(uint8_t *)v2 = 1;
    }
    return;
}
