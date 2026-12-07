#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144306390.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_144306810.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void sub_144306390(void *a1, uint16_t a2, struct s_140562f00_0 *a3, struct s_144e6e530_1 *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2, v3, v7, v8, v9;
    struct s_144306390_32 *v4;
    struct class_146600350 *v5;
    uint32_t v6;
    uint8_t local_a0[16];
    uint8_t local_90[32];
    uint8_t local_70[32];

    if (a2 == 0) {
        return;
    }
    v1 = (void *)a5;
    v2 = (uint32_t)a2 << 3;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a1 + v3);
        if (v4 == NULL) goto continue_b10;
        v5 = (struct class_146600350 *)v4->f0x18_64;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            if ((uint8_t)sub_14519fae0(v5, a4) == 0) goto continue_b10;
        }
        v6 = v4->f0x8_32;
        if (sub_140562f00(a3, v6) == 0) goto continue_b10;
        *(uint32_u *)&local_70[16] = 0;
        *(ptr_u *)&local_70[24] = v4;
        *(uint32_u *)&local_70[16] = v4->f0x8_32;
        v7 = *(uint64_u *)v1;
        v8 = *(uint64_u *)(v1 + 8);
        if (v7 == 0) {
            ((fn_t)v8)(local_70, v6);
        } else {
            ((fn_t)v8)(v7, local_70);
        }
        v9 = a6;
        *(ptr_u *)local_a0 = local_70;
        *(ptr_u *)local_90 = local_a0;
        *(ptr_u *)&local_90[8] = (void *)sub_144306810;
        *(ptr_u *)&local_90[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_90[24] = (void *)sub_140004380;
        *(uint64_u *)&local_a0[8] = v9;
        VCALL(v4, 2)(v4, local_90);
    continue_b10:
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}
