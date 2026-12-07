#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143794230.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_1437940a0.h"
#include "americas/src/sub_story/game/peds/peds_143794110.h"

int8_t class_14650d350::vf5(struct s_1437940a0_1 *a2, uint64_t a3)
{
    struct s_140a236a0_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_140a236a0_0 *)this->f0x18_64;
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v3 = sub_140a236a0(v1, ((struct s_140a22350_1 *)(a2->f0x0_64)), (a3 & 0xffffffffffffff00) | a2->f0x8_8);
        v2 = 2 - (uint8_t)v3;
    }
    return v2;
}
