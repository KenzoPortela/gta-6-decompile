#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145541420.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"

void sub_145541420(struct s_145541420_0 *a1, struct s_145541420_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8;
    uint32_t v4;
    uint32_t local_80;
    uint8_t local_7c[12];
    uint8_t local_70[24];
    uint8_t local_58[32];

    sub_1400e8f70(local_7c, 0);
    v1 = sub_144d9eda0();
    if (a3 == 0) {
        v2 = 32;
        for (;;) {
            v3 = ((uint64_t)a1->f0x14_32 << 4) + (v1 + v2);
            v4 = *(uint32_u *)(v3 + 4);
            if (v4 == 0) goto continue_b7;
            v5 = *(uint64_u *)(v3 + 8);
            v6 = (uint64_t)v4 * 9 + (uint64_t)v4 * 18 + v4;
            do {
                v7 = a2->f0x0_64;
                v8 = a2->f0x8_64;
                if (v7 == 0) {
                    ((fn_t)v8)(v5);
                } else {
                    ((fn_t)v8)(v7, v5);
                }
                v5 = v5 + 28;
                v6 = v6 - 28;
            } while (v6 != 0);
        continue_b7:
            if (v2 == 0x139e0) {
                sub_1400e8c30(local_7c);
                return;
            }
            v2 = v2 + 160;
        }
    }
    *(ptr_u *)local_70 = a2;
    *(ptr_u *)&local_70[8] = &local_80;
    *(uint64_u *)&local_70[16] = v1 + 32;
    *(ptr_u *)local_58 = local_70;
    local_80 = 0;
    *(ptr_u *)&local_58[8] = (void *)sub_142590950;
    *(ptr_u *)&local_58[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_142590a00(local_58);
    sub_1400e8c30(local_7c);
    return;
}
