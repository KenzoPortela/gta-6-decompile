#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14237c480.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_14100bc90.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/control/control_1422eccf0.h"
#include "americas/src/sub_story/game/control/control_1422ecd80.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"

uint64_t class_1461cd730__vf6(uint64_t a1, int32_t a2, struct s_14127ac00_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t rbx;
    uint64_t v1, v6;
    struct s_14237c480_32 *v2;
    uint8_t v3;
    uint32_t v4;
    int64_t v5;
    uint8_t local_c8[32];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[6];
    uint8_t local_88[6];
    uint8_t local_80[6];
    uint8_t local_78;

    if (a2 < 0) {
        v1 = 0;
    } else {
        v2 = (struct s_14237c480_32 *)a6;
        v3 = a5;
        v4 = (rbx & 0xffffffffffffff00) | v3;
        v5 = (uint32_t)a2;
        sub_1422ecef0((uint32_t)a2, local_c8, &local_c8[8], &local_c8[16], &local_c8[24], &local_a8, &local_a0, &local_98);
        if (eq1_256(and256(v_fcmp_olt64x4(*(v256_u *)local_c8, v256(0x3ff0000000000000, 0x3ff0000000000000, 0x3ff0000000000000, 0x3ff0000000000000)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0, 0, 0, 0))) {
            if (!(1.0 > as_f64(local_a8)) && !(1.0 > as_f64(local_a0)) && !(1.0 > as_f64(local_98))) {
                local_78 = 0;
                sub_14375d050(&local_78, (uint32_t)a2);
                *(uint32_u *)local_88 = 0;
                *(uint16_u *)&local_88[4] = 0xff01;
                v6 = (uint32_t)sub_14100beb0(&local_78);
                *(uint32_u *)local_90 = v2->f0x0_32;
                *(uint8_t *)&local_90[4] = v2->f0x4_8;
                *(uint8_t *)&local_90[5] = v2->f0x5_8;
                v1 = sub_140592930(a3, a4, v4, local_90, &local_78, v6, 11, local_88);
                return v1;
            }
        }
        *(uint32_u *)local_80 = v2->f0x0_32;
        *(uint8_t *)&local_80[4] = v2->f0x4_8;
        *(uint8_t *)&local_80[5] = v2->f0x5_8;
        v1 = class_1461ae470__vf6((struct class_1461ae470 *)local_80, (uint32_t)a2, a3, a4, v3, local_80);
    }
    return v1;
}
