#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142071420.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1450de4f0.h"

int32_t sub_142071420(void *a1, struct s_142071420_1 *a2, void *a3, float a4)
{
    struct s_142071420_32 *v1;
    int8_t v2;
    struct s_142071420_33 *v3;
    float v4;
    uint32_t v5;
    uint8_t local_28[12];

    if (__builtin_expect(!!((*(uint8_t *)(a1 + 25) & 1) != 0), 0)) {
        v1 = (struct s_142071420_32 *)a2->f0x98_64;
        v2 = *(uint8_t *)(a1 + 36);
        sub_1450deea0(a2, (uint32_t)(((uint64_t)a1 - *(uint64_u *)(v1->f0x10_64 + ((uint32_t)v2 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v1->f0x18_64 + ((uint64_t)v2 << 2)), local_28);
        v3 = *(ptr_u *)a3;
        v4 = a4 * a4;
        if (v3->f0x170_f32 > v4) {
            v3->f0x170_f32 = v4;
            v5 = *(uint32_u *)&local_28[8];
            v3->f0x164_64 = *(uint64_u *)local_28;
            v3->f0x16c_32 = v5;
            v3->f0x160_8 = 1;
        }
    }
    return 0;
}
