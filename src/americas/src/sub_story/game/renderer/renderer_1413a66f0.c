#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a66f0.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"

int32_t class_1465eaf10__vf9(uint64_t a1, struct s_1413a66f0_1 *a2)
{
    struct s_1413a66f0_32 *v1;
    uint32_t v2, v4;
    void *v3;
    struct s_1413a66f0_33 *v5;

    v1 = (struct s_1413a66f0_32 *)a2->f0x28_64;
    if (__builtin_expect(!!((v1->f0x123_8 & 0x10) != 0), 0)) {
        v2 = 0xffffffff;
    } else {
        v3 = (void *)a2->f0x30_64;
        if (*(uint8_t *)(v3 + 170) != 0 || *(uint8_t *)(v3 + 171) != 0) {
            v2 = 1;
        } else {
            v4 = v1->f0x114_32;
            v5 = (struct s_1413a66f0_33 *)a2->f0x10_64;
            v2 = ((uint32_t)(*(uint32_u *)(sub_1412eed20(v5, v5->f0x1c_32 - 1) + 328) < v4) - 1) | 1;
        }
    }
    return v2;
}
