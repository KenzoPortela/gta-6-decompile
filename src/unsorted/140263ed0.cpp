#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140263ed0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140048420.h"
#include "unsorted/140073ec0.h"
#include "unsorted/145071210.h"
#include "unsorted/1451256d0.h"
#include "unsorted/1455db8cc.h"

uint64_t class_14646fb50::vf9(uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v7, v9, v11;
    struct s_140263ed0_33 *v2;
    float v6;
    uint32_t v8, v10;

    v1 = ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->vf9(a2);
    v2 = (struct s_140263ed0_33 *)this->f0x20_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = VCALL(v2, 16)(v2, &g_148968080);
    v4 = VCALL(v2, 16)(v2, &g_1489680a0);
    v5 = VCALL(v2, 16)(v2, &g_1489680c0);
    if ((uint8_t)v4 != 0 || (uint8_t)v3 != 0 || (uint8_t)v5 != 0) {
        this->f0x98_16 = this->f0x98_16 & 0x180;
        this->f0x32_16 = ((uint32_t)(uint8_t)v4 << 13) | (((uint32_t)(uint8_t)v3 << 12) | ((uint32_t)this->f0x32_16 & 0xffffcfff));
        v6 = v2->f0x3c_f32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v8 = *(uint32_u *)v7;
        if (((uint8_t)v8 & 6) != 0) {
            v9 = 256;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v10 = *(uint32_u *)v7;
            } else {
                v10 = v8;
            }
            v9 = (uint64_t)((v10 & 0x20) >> 5 << 7) + 128;
        }
        return sub_145071240(((struct s_1400016d0_33 *)(this)), f32_to_i64_trunc(v6 * *(float_u *)(g_14a15e080 + v9)));
    }
    v1 = VCALL(v2, 16)(v2, &g_1489680e0);
    if ((uint8_t)v1 == 0) {
        v11 = VCALL(v2, 16)(v2, &g_148968100);
        this->f0x32_16 = ((uint32_t)(uint8_t)v11 << 12) | ((uint32_t)this->f0x32_16 & 0xffffefff);
        v1 = VCALL(v2, 16)(v2, &g_148968100);
        if ((uint8_t)v1 == 0) {
            this->f0x98_8 = this->f0x98_8 & 0x7f;
        }
    }
    return v1;
}
