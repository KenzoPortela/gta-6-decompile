#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d09190.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/text/text_140f18690.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/text/text_145a7ed30.h"

void sub_141d09190(struct s_141d09190_0 *a1, uint64_t a2)
{
    struct s_141d09190_32 *v1, *v2, *v3, *v7;
    uint32_t v4;
    uint64_t v5;
    bool v6;
    uint8_t v8;

    v1 = *(ptr_u *)&g_149165820;
    v2 = (struct s_141d09190_32 *)v1->f0x8_64;
    if (v2->f0x19_8 != 0) {
        v3 = v1;
        v4 = 0;
    } else {
        v3 = v1;
        for (;;) {
            v5 = v2->f0x20_64;
            v6 = v5 >= a2;
            v3 = v6 ? v2 : v3;
            v7 = *(ptr_u *)((void *)v2 + ((uint32_t)(v5 < a2) << 4));
            if (v7->f0x19_8 == 0) {
                v2 = v7;
            } else {
                break;
            }
        }
        v4 = v6;
    }
    if (v3->f0x19_8 != 0 || v3->f0x20_64 > a2) {
        if (*(uint64_u *)&g_149165828 == 0x199999999999999) {
            sub_1422158b0();
            v8 = 0;
        } else {
            v3 = (struct s_141d09190_32 *)sub_144f97130(160);
            v3->f0x20_64 = a2;
            v3->f0x28_64 = 0xffffffff00000001;
            v3->f0x30_32 = 0;
            *(v256_u *)((void *)v3 + 56) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 88) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 120) = v256(0, 0, 0, 0);
            v3->f0x98_64 = 0;
            v3->f0x0_64 = (uint64_t)v1;
            v3->f0x8_64 = (uint64_t)v1;
            v3->f0x10_64 = (uint64_t)v1;
            v3->f0x18_16 = 0;
            sub_145a7ed30(v2, v4, v3);
            v8 = 1;
        }
    } else {
        v8 = 0;
    }
    a1->f0x0_64 = (uint64_t)v3;
    a1->f0x8_8 = v8;
    return;
}
