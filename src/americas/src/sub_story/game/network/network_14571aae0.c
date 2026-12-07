#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571aae0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"

void sub_14571aae0(struct class_1463fc300 *a1)
{
    struct s_14571aae0_32 *v1, *v7;
    int32_t v2, v8;
    uint64_t v3, v6;
    float v4;
    struct class_1465b2600 *v5;
    uint32_t local_34;
    uint8_t local_30[8];

    if ((uint8_t)sub_140e25d20(a1) != 0) {
        a1->f0xac8_32 = 0x3f000000;
        sub_140e282f0(a1, 6); return;
    }
    local_34 = 0;
    if ((uint8_t)sub_14036b000(a1->f0x748_64, &local_34) != 0) {
        v1 = (struct s_14571aae0_32 *)a1->f0x4c8_64;
        v2 = (uint32_t)sub_140e33090(v1->f0x8_64, v1->f0x10_16, local_34);
        sub_140e3c0c0(a1, (uint32_t)(~(v2 >> 31) & v2), 0xffffffff);
        a1->f0xca_8 = a1->f0xca_8 | 2;
        sub_140e36710(a1, 0x100000);
        v3 = 8;
    } else {
        if ((uint8_t)sub_140e246c0(a1->f0x748_64, &local_34) == 0) {
            v4 = a1->f0x9d4_f32;
            if (v4 >= 0.0f) {
                v5 = (struct class_1465b2600 *)a1->f0x748_64;
                if (as_f32((uint32_t)sub_140e27a80(v5->f0x90_32, v5->f0x94_32, 0)) > v4) {
                    sub_140e3c0c0(a1, a1->f0x9d0_32, 0xffffffff);
                    a1->f0x9d4_32 = 0xbf800000;
                }
            }
            sub_140e25da0(a1);
            sub_140e23200(a1);
            v6 = *(uint64_u *)(a1->f0x748_64 + 144);
            sub_140e21480(a1->f0x6d0_64, a1->f0xb70_8, local_30);
            if (*(uint32_u *)local_30 != (uint32_t)v6 || *(uint32_u *)&local_30[4] != (uint32_t)(v6 >> 32)) {
                return;
            }
            a1->f0xb76_8 = a1->f0xb76_8 & 0xbf;
            sub_140e24e00(a1, 0);
            return;
        }
        v7 = (struct s_14571aae0_32 *)a1->f0x4c8_64;
        v8 = (uint32_t)sub_140e33090(v7->f0x8_64, v7->f0x10_16, local_34);
        sub_140e3c0c0(a1, (uint32_t)(~(v8 >> 31) & v8), 0xffffffff);
        a1->f0xca_8 = a1->f0xca_8 | 2;
        v3 = 12;
    }
    sub_140e282f0(a1, v3);
    return;
}
