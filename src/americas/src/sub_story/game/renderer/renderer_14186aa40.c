#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14186aa40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14186ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_14186ab30.h"
#include "americas/src/sub_story/game/system/system_144c6c270.h"

void sub_14186aa40(struct s_14186ab20_0 *a1, struct s_14186aa40_1 *a2)
{
    struct s_14186aa40_32 *v1;
    float v2;
    uint32_t v3, v6, v8;
    uint64_t v4, v5;
    struct s_14186aa40_33 *v7;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_14186aa40_32 *)sub_14186ab20(a1);
    if (a2 == NULL) {
        return;
    }
    v2 = v1->f0x4_f32;
    v3 = a2->f0x38_32;
    if ((uint8_t)sub_14186ab30(v3, v2) == 0) {
        return;
    }
    v4 = sub_14186ab30(a2->f0x24_32, v3);
    if ((uint8_t)v4 == 0) {
        v5 = sub_14186ab30(a2->f0x28_32, v3);
        v6 = (uint32_t)(uint8_t)v5 - 1;
    } else {
        v6 = 1;
        v5 = (v4 & 0xffffffffffffff00) | 1;
    }
    if (v6 != a2->f0x34_32) {
        v7 = (struct s_14186aa40_33 *)v1->f0x18_64;
        if ((((uint8_t)v5 ^ 1) | (v7 == NULL)) == 0) {
            if (v2 > *(float_u *)((void *)a2 + ((uint64_t)v6 << 2) + 36)) {
                v8 = v7->f0x4_32;
                a2->f0x38_32 = v8;
                sub_144c6d330(a2, v8, *(uint32_u *)((void *)a2 + ((uint64_t)(1 - v6) << 2) + 36)); return;
            }
        }
    }
    return;
}
