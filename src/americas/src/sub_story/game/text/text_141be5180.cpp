#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be5180.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"

void class_14647d2f0::vf1(uint64_t a2, struct s_1400196d0_0 *a3)
{
    uint128_t v1;

    v1 = this->f0xc_32;
    if (__builtin_expect(!!(this->f0x10_8 == 1), 0)) {
        sub_14143a190(a3, ((char *)((void *)this)) + 8, v1); return;
    }
    sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), this->f0x8_32, v1); return;
}
