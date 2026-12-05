#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e6cb60.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d70.h"
#include "unsorted/140017050.h"
#include "unsorted/14006b940.h"
#include "unsorted/14006d010.h"
#include "unsorted/140127220.h"
#include "unsorted/140283720.h"
#include "unsorted/140317110.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1405f2360.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e63040.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/14513cab0.h"
#include "unsorted/1452b3070.h"
#include "unsorted/14544b420.h"

void class_14662c4b0::vf2()
{
    uint32_t v1, v7, v17, v27;
    struct s_144ec2da0_0 *v2;
    struct s_140e6cb60_32 *v3, *v5;
    struct s_140e6cb60_34 *v4;
    struct s_140e6cb60_39 *v6;
    uint128_t v8, v13;
    float v9, v11, v12, v14, v16;
    struct s_140e6cb60_35 *v10;
    void *v15, *v20, *v22, *v23, *v24, *v26;
    uint64_t v18, v19;
    struct s_1405f2360_0 *v21;
    struct s_140e6cb60_38 *v25;
    uint8_t local_418[72];
    uint8_t local_3d0[818];
    uint8_t local_9e[29];

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    v3 = (struct s_140e6cb60_32 *)this->f0x40_64;
    v4 = (struct s_140e6cb60_34 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v3, 44)(v3))), 0x1324c9da);
    if (v4 == NULL) {
        v5 = (struct s_140e6cb60_32 *)this->f0x40_64;
        v6 = (struct s_140e6cb60_39 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v5, 44)(v5))), 0xd6a5c34b);
        if (v2 == NULL || v6 == NULL) {
            return;
        }
        v7 = v6->f0xe0_32;
        v8 = sub_144ec2d60(v2);
        v9 = 0.0f;
    } else {
        v10 = (struct s_140e6cb60_35 *)v4->f0x68_64;
        v7 = v10->f0x18_32;
        v8 = v10->f0x214_32;
        v9 = v10->f0x478_f32;
    }
    if (v2 == NULL || v7 == 3) {
        return;
    }
    v11 = (float)*(int32_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 12);
    v12 = *(float_u *)(this->f0x40_64 + 776);
    if (as_f32((uint32_t)v8) > 0.0f) {
        v13 = sub_144ec2d60(v2);
        v14 = this->f0x7c_f32;
        if (v14 == 0.0f) {
            v15 = ((char *)((void *)this)) + 104;
            if (sub_144da31b0(((struct s_140837590_37 *)(v15))) == 0) {
                if (*(uint32_u *)&g_14abbef40 - this->f0x84_32 >= 251) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_418)));
                    *(uint8_t *)&local_9e[28] = *(uint8_t *)&local_9e[28] | 2;
                    *(uint8_t *)&local_9e[22] = 0;
                    v16 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - this->f0x84_32) * 0.001f;
                    v17 = *(uint32_u *)&local_418[68];
                    if (v17 != 0) {
                        v18 = (uint64_t)local_3d0;
                        v19 = (uint64_t)v17 << 3;
                        for (;;) {
                            if (*(uint32_u *)v18 == 0x1ba38845) {
                                *(float_u *)(v18 + 4) = v16;
                                goto L_140e6cd4a;
                            }
                            if (v19 == 8) break;
                            v18 = v18 + 8;
                            v19 = v19 - 8;
                        }
                    }
                    sub_14544b920(((struct s_1402232b0_2 *)(local_418)), 0x1ba38845, v16, 1);
                L_140e6cd4a:
                    sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 16), ((struct s_140094bc0_1 *)(v15)), local_418, 1);
                    this->f0x84_32 = *(uint32_u *)&g_14abbef40;
                    sub_144de1380(local_9e);
                }
                this->f0x88_8 = 1;
            }
        }
    } else if (this->f0x88_8 == 1) {
        v20 = ((char *)((void *)this)) + 104;
        v21 = (struct s_1405f2360_0 *)sub_144da31b0(((struct s_140837590_37 *)(v20)));
        if (v21 != NULL) {
            sub_1405f2360(v21);
            sub_14513ccb0(((struct s_1409d8bb0_32 *)(v20)), 0);
        }
        this->f0x80_32 = 0;
        this->f0x88_8 = 0;
        v13 = 0;
    } else {
        v13 = 0;
    }
    v22 = ((char *)((void *)this)) + 104;
    if (sub_144da31b0(((struct s_140837590_37 *)(v22))) != 0) {
        if (this->f0x88_8 == 1) {
            this->f0x80_f32 = f32_max_x86(this->f0x80_f32, (as_f32((uint32_t)v13) - this->f0x78_f32) * *(float_u *)&g_14abbef54);
            v23 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v22)));
            v24 = *(ptr_u *)v23;
            VTCALL(v24, 3)(v23, 0xc061a799, v24);
        }
        v25 = (struct s_140e6cb60_38 *)sub_144da31b0(((struct s_140837590_37 *)(v22)));
        sub_144e63040(((void *)(v25->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v25->f0x7e_8 * 0x8ad0 + 0x8ac0))), insert128(__clobbered_xmm1, as_u32(v11 * 0.01f + (v12 + v9)), 0, 32));
    }
    v26 = ((char *)((void *)this)) + 112;
    if (sub_144da31b0(((struct s_140837590_37 *)(v26))) == 0) {
        v27 = (uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 24));
        if (v27 != 0xe38fcf16 && v27 != 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_418)));
            *(uint8_t *)&local_9e[28] = *(uint8_t *)&local_9e[28] | 2;
            *(uint8_t *)&local_9e[22] = 0;
            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 24), ((struct s_140094bc0_1 *)(v26)), local_418, 1);
            sub_144de1380(local_9e);
        }
    }
    this->f0x78_32 = v13;
    this->f0x7c_32 = v8;
    return;
}
