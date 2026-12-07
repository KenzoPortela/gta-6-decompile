#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c7d320.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/peds/peds_140c7d3d0.h"

void sub_140c7d320(struct s_140c7d320_0 *a1, uint128_t a2)
{
    uint32_t v1, v5;
    struct s_140c7d320_32 *v2;
    uint128_t v3, v4;

    v1 = a1->f0x7e8_32;
    v2 = (struct s_140c7d320_32 *)a1->f0x780_64;
    if (v2 == NULL) {
        v3 = 0xbf800000;
        v4 = 0xbf800000;
        v5 = 0xbf800000;
    } else {
        v4 = v2->f0x34_32;
        v5 = v2->f0x3c_32;
        v3 = sub_140c7d3c0((void *)v2 + 16);
    }
    sub_140c7d3d0(a1, a2, v3, v4, v5, v1);
    return;
}

float sub_140c7d3c0(struct s_140c7d3c0_0 *a1)
{
    return f32_max_x86(f32_max_x86(a1->f0x10_f32, a1->f0x14_f32), a1->f0x18_f32);
}
