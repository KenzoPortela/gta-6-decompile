#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418062e0.h"
#include "americas/src/sub_story/game/peds/peds_140a04100.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c470.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c490.h"

int32_t sub_1418062e0(struct s_140f6c4d0_0 *a1, void *a2, uint16_t a3, struct s_140f6c490_2 *a4)
{
    uint64_t v1;

    v1 = sub_140f6c490(a1, a3, a4);
    if ((uint16_t)v1 == 0xffff) {
        return 0;
    }
    return sub_141806320(a1, (uint16_t)v1, a2);
}

int8_t sub_141806320(struct s_141806320_0 *a1, uint16_t a2, void *a3)
{
    uint64_t v1;
    uint8_t v2;
    float v3;

    if ((uint8_t)sub_140f6c470(a1, a2) == 0) {
        return 0;
    }
    v1 = (uint32_t)a2 << 4;
    v2 = *(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 8) + v1 + 12);
    if (v2 != 2) {
        if (__builtin_expect(!!(v2 != 3), 1)) {
            return 0;
        }
        v3 = (float)*(int32_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + v1 + 8);
    } else {
        v3 = *(float_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + v1 + 8);
    }
    *(float_u *)a3 = v3;
    return 1;
}
