#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c57a0.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"

int8_t sub_1430c57a0(struct s_1430c57a0_0 *a1, uint32_t a2)
{
    uint64_t rax;
    float v1;
    uint64_t v2;

    v1 = a1->f0x8c_f32;
    if (v1 >= 0.0f) {
        v2 = (rax & 0xffffffffffffff00) | (uint8_t)(a1->f0x50_f32 >= v1);
    } else {
        v2 = sub_1413c4b10(a2, (uint8_t)a1->f0x678_32, 0, 1, 0);
    }
    return v2;
}
