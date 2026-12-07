#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422ecd80.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_14100bc90.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"

uint64_t class_1461ae470__vf6(uint64_t a1, int32_t a2, struct s_14127ac00_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1, v6;
    uint32_t v2, v4, v5;
    struct s_1422ecd80_32 *v3;
    uint8_t local_f8[64];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[6];
    uint8_t local_78[6];
    uint8_t local_70;

    if (a2 < 0) {
        v1 = 0;
    } else {
        sub_1422ecef0((uint32_t)a2, &local_b8, &local_b0, &local_a8, &local_a0, &local_98, &local_90, &local_88);
        if (1.0 > as_f64(local_b8)) {
            v2 = 0;
        } else if (1.0 > as_f64(local_b0)) {
            v2 = 1;
        } else if (1.0 > as_f64(local_a8)) {
            v2 = 2;
        } else if (1.0 > as_f64(local_a0)) {
            v2 = 3;
        } else if (1.0 > as_f64(local_98)) {
            v2 = 4;
        } else if (1.0 > as_f64(local_90)) {
            v2 = 5;
        } else {
            if (!(1.0 > as_f64(local_88))) {
                return 0;
            }
            v2 = 6;
        }
        v3 = (struct s_1422ecd80_32 *)a6;
        v5 = v2 - 1 + (v2 == 0);
        v4 = ((uint64_t)&local_b8 & 0xffffffffffffff00) | a5;
        local_70 = 0;
        sub_14375d2d0(&local_70, v5, f64_to_i32_trunc(*(double_u *)(local_f8 + ((uint64_t)v5 << 3) + 64)));
        *(uint32_u *)local_78 = 0;
        *(uint16_u *)&local_78[4] = 0xff01;
        v6 = (uint32_t)sub_14100beb0(&local_70);
        *(uint32_u *)local_80 = v3->f0x0_32;
        *(uint8_t *)&local_80[4] = v3->f0x4_8;
        *(uint8_t *)&local_80[5] = v3->f0x5_8;
        v1 = sub_140592930(a3, a4, v4, local_80, &local_70, v6, 11, local_78);
    }
    return v1;
}

void sub_1422ecef0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v5;
    double v4;
    uint64_t local_48;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    _time64(&local_48);
    _gmtime64(&local_48);
    v4 = as_f64((uint64_t)_difftime64(local_48, a1));
    *(double_u *)a2 = v4;
    v5 = (void *)a8;
    *(double_u *)a3 = v4 * 0.016666666666666666;
    *(double_u *)a4 = v4 * 0.0002777777777777778;
    *(double_u *)v3 = v4 * 1.1574074074074073e-5;
    *(double_u *)v2 = v4 * 1.6534391534391533e-6;
    *(double_u *)v1 = v4 * 3.805173370030546e-7;
    *(double_u *)v5 = v4 * 3.1709778083587884e-8;
    return;
}
