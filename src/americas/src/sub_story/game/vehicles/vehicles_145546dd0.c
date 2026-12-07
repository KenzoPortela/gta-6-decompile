#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9410.h"

void sub_145546dd0(struct s_145546dd0_0 *a1)
{
    float v1, v2, v3;

    v1 = a1->f0x2d0_f32;
    if (v1 > 0.0f) {
        if (*(uint32_u *)&g_14a95835c > a1->f0x2dc_32) {
            sub_141bd9410(a1->f0x8_64 & 0xfffffffffffffff0, 0, v1);
            a1->f0x2d0_32 = 0;
        }
    }
    v2 = a1->f0x2d4_f32;
    if (v2 > 0.0f) {
        if (*(uint32_u *)&g_14a95835c > a1->f0x2e0_32) {
            sub_141bd9410(a1->f0x8_64 & 0xfffffffffffffff0, 1, v2);
            a1->f0x2d4_32 = 0;
        }
    }
    v3 = a1->f0x2d8_f32;
    if (v3 > 0.0f) {
        if (*(uint32_u *)&g_14a95835c > a1->f0x2e4_32) {
            sub_141bd9410(a1->f0x8_64 & 0xfffffffffffffff0, 2, v3);
            a1->f0x2d8_32 = 0;
        }
    }
    return;
}
