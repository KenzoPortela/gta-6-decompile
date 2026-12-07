#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140e6cb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/vfx/vfx_1405f2360.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void class_14662c4b0::vf2()
{
    uint32_t v1, v7, v18, v30;
    struct s_144ec2da0_0 *v2;
    struct s_140e6cb60_32 *v3, *v5;
    struct s_140e6cb60_34 *v4;
    struct s_140e6cb60_39 *v6;
    uint128_t v8, v13;
    float v9, v11, v12, v14, v17, v25;
    struct s_140e6cb60_35 *v10;
    bool v15;
    void *v16, *v22, *v24, *v26, *v27, *v29;
    uint64_t v19, v20, v21;
    struct s_1405f2360_0 *v23;
    struct s_140e6cb60_38 *v28;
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
        v15 = f32_unordered(v14, 0.0f);
        if (!f32_lessgreater(v14, 0.0f) && !v15) {
            v16 = ((char *)((void *)this)) + 104;
            if (sub_144da31b0(((struct s_140837590_37 *)(v16))) == 0) {
                if (*(uint32_u *)&g_14abbef40 - this->f0x84_32 >= 251) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_418)));
                    *(uint8_t *)&local_9e[28] = *(uint8_t *)&local_9e[28] | 2;
                    *(uint8_t *)&local_9e[22] = 0;
                    v17 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - this->f0x84_32) * 0.001f;
                    v18 = *(uint32_u *)&local_418[68];
                    if (v18 != 0) {
                        v19 = (uint64_t)local_3d0;
                        v20 = (uint64_t)v18 << 3;
                        for (;;) {
                            if (*(uint32_u *)v19 == 0x1ba38845) {
                                *(float_u *)(v19 + 4) = v17;
                                goto L_140e6cd4a;
                            }
                            v19 = v19 + 8;
                            v21 = v20 - 8;
                            if (v20 == 8) break;
                            v20 = v21;
                        }
                    }
                    sub_14544b920(((struct s_1402232b0_2 *)(local_418)), 0x1ba38845, v17, 1);
                L_140e6cd4a:
                    sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 16), ((struct s_140094bc0_1 *)(v16)), local_418, 1);
                    this->f0x84_32 = *(uint32_u *)&g_14abbef40;
                    sub_144de1380(local_9e);
                }
                this->f0x88_8 = 1;
            }
        }
    } else if (this->f0x88_8 == 1) {
        v22 = ((char *)((void *)this)) + 104;
        v23 = (struct s_1405f2360_0 *)sub_144da31b0(((struct s_140837590_37 *)(v22)));
        if (v23 != NULL) {
            sub_1405f2360(v23);
            sub_14513ccb0(((struct s_1409d8bb0_32 *)(v22)), 0);
        }
        this->f0x80_32 = 0;
        this->f0x88_8 = 0;
        v13 = 0;
    } else {
        v13 = 0;
    }
    v24 = ((char *)((void *)this)) + 104;
    if (sub_144da31b0(((struct s_140837590_37 *)(v24))) != 0) {
        v25 = v11 * 0.01f;
        if (this->f0x88_8 == 1) {
            this->f0x80_f32 = f32_max_x86(this->f0x80_f32, (as_f32((uint32_t)v13) - this->f0x78_f32) * *(float_u *)&g_14abbef54);
            v26 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v24)));
            v27 = *(ptr_u *)v26;
            VTCALL(v27, 3)(v26, 0xc061a799, v27);
        }
        v28 = (struct s_140e6cb60_38 *)sub_144da31b0(((struct s_140837590_37 *)(v24)));
        sub_144e63040(((void *)(v28->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v28->f0x7e_8 * 0x8ad0 + 0x8ac0))), insert128(__clobbered_xmm1, as_u32(v25 + (v12 + v9)), 0, 32));
    }
    v29 = ((char *)((void *)this)) + 112;
    if (sub_144da31b0(((struct s_140837590_37 *)(v29))) == 0) {
        v30 = (uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 24));
        if (v30 != 0xe38fcf16 && v30 != 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_418)));
            *(uint8_t *)&local_9e[28] = *(uint8_t *)&local_9e[28] | 2;
            *(uint8_t *)&local_9e[22] = 0;
            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 24), ((struct s_140094bc0_1 *)(v29)), local_418, 1);
            sub_144de1380(local_9e);
        }
    }
    this->f0x78_32 = v13;
    this->f0x7c_32 = v8;
    return;
}
