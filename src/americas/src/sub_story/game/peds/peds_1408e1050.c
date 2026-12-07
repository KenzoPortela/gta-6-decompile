#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408e1050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/renderer/renderer_14048dea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cae420.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_1408e1050(uint64_t a1)
{
    struct s_1408e1050_33 *v1;
    struct s_1408e1050_34 *v2;

    if (__builtin_expect(!!((uint8_t)sub_1408e10d0() == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_140cae6b0((a1 & 0xffffffffffffff00) | 1, 0) == 0) {
        return 0;
    }
    v1 = (struct s_1408e1050_33 *)sub_144f3e9a0(*(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156), 0, 0xffffffff);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1408e1050_34 *)v1->f0x3f0_64;
        if (v2 != NULL && (v2->f0x3a_8 & 8) != 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_144dc06d0(*(uint32_u *)&g_14a945434, *(uint32_u *)&g_14abbef40) >= 1000) {
        return sub_140caea30();
    }
    return 0;
}

int8_t sub_1408e10d0(void)
{
    return (*(uint8_t *)&g_14a94add0 & 0x30) != 0;
}
