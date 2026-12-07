#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420ac290.h"
#include "americas/src/sub_story/game/peds/peds_14019ae30.h"
#include "americas/src/sub_story/game/stats/stats_1404e60b0.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"

int8_t class_14659fed0::vf56(uint64_t a2, struct s_14100aec0_32 *a3)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2;

    v1 = this->f0x28_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (v1 == 1) {
        sub_140c10480(sub_14019ae30(a3->f0x8_64, a2));
        v2 = v2;
    }
    return (uint8_t)v2 ^ 1;
}
