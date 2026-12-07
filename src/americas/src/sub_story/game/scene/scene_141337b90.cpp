#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141337b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_140c31bb0.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae880.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

void class_1463445a0::vf162()
{
    struct s_141337b90_32 *v1;

    v1 = (struct s_141337b90_32 *)this->f0x20_64;
    if (((v1 == NULL) | (this->f0x68_32 == 0)) == 0) {
        if ((v1->f0xd0_32 & 0x7ff) == 340) {
            sub_141337bc0(((struct class_146344b20 *)(v1))); return;
        }
    }
    return;
}

void sub_141337bc0(struct s_141337bc0_0 *a1)
{
    uint64_t v1, v9, v10, v15;
    void *v2, *v4, *v6, *v8, *v29;
    struct s_141337bc0_33 *v3;
    uint32_t v5, v7, v11, v12, v19, v22, v24, v27, v33;
    struct s_141337bc0_34 *v13;
    struct s_141337bc0_35 *v14;
    struct s_140140130_0 *v16;
    uint32_t v17, v20, v26, v28, v32, v34;
    float v18, v25, v35, v36;
    uint8_t v21;
    struct s_141337bc0_36 *v23;
    struct s_141337bc0_37 *v30;
    struct s_141337bc0_38 *v31;
    uint32_t local_74;
    uint8_t local_70[16];

    if (a1->f0x1d0_32 != 0) {
        return;
    }
    if (!(0.0f > a1->f0x158_f32)) {
        return;
    }
    if (a1->f0x240_8 != 1) {
        return;
    }
    v1 = a1->f0x10_64 + 156;
    v2 = (void *)sub_144f3a1d0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141337bc0_33 *)sub_144f3a100(v2, 0, 0);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3->f0x28_64;
    if (*(uint32_u *)(((char *)(v4)) + 4) != 8) {
        return;
    }
    v5 = *(uint32_u *)&g_149fefaf8;
    local_74 = 0x60f4436d;
    if (v5 == 0) {
        return;
    }
    v6 = *(ptr_u *)&g_149fefb00;
    v7 = v5 - 1;
    v8 = ((char *)((void *)a1)) + 360;
    v9 = v7 & 0x60f4436d;
    for (;;) {
        v10 = v9 << 3;
        v11 = *(uint32_u *)(((char *)(v6)) + v10);
        if (v11 == 0) break;
        if (v11 != 0x60f4436d) goto continue_141337c85;
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_70)), &local_74);
        v12 = *(uint32_u *)(*(uint64_u *)local_70 + ((uint64_t)*(uint32_u *)&local_70[12] << 3) + 4);
        if ((int32_t)v12 < 0 || !((*(uint32_u *)(((char *)(v4)) + ((uint64_t)(v12 >> 5) << 2) + 24) >> (v12 & 0x1f)) & 1)) break;
        v13 = (struct s_141337bc0_34 *)sub_1404e8ac0(a1->f0x128_32);
        if (v13 == NULL) break;
        v14 = (struct s_141337bc0_35 *)v13->f0x780_64;
        if (v14 == NULL) break;
        v15 = sub_144e6ea40(*(uint32_u *)v1);
        if (v15 == 0) break;
        v16 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v15)));
        if ((uint8_t)sub_140140130(v16, 0xe8a967b, local_70) == 0) break;
        a1->f0x23c_8 = 1;
        local_74 = 0;
        if ((uint8_t)sub_14027f120(v16, 0x8c6d7911, &local_74) == 0) {
            v17 = a1->f0x1d0_32;
        } else {
            v18 = as_f32(local_74);
            if (!(v18 > 0.0f)) {
                v17 = a1->f0x1d0_32;
            } else {
                v19 = *(uint32_u *)v14->f0x28_64;
                if (v19 == 0) {
                    v17 = a1->f0x1d0_32;
                } else {
                    a1->f0x158_f32 = v18;
                    v20 = a1->f0x150_32;
                    v21 = v20 > 0;
                    a1->f0x239_8 = v21;
                    v22 = v19;
                    do {
                        v23 = (struct s_141337bc0_36 *)sub_1404e8830(v14, v22);
                        if (v23 == NULL) goto continue_b29;
                        v24 = v23->f0x8_32;
                        v25 = as_f32((uint32_t)sub_1412e1cc0(v14, v23));
                        if (v25 >= 0.0f) {
                            v26 = a1->f0x1d0_32;
                            if (v26 <= 5) {
                                v27 = a1->f0x1c8_32;
                                v28 = v27 == 5 ? 0 : v27 + 1;
                                v29 = ((char *)(v8)) + ((int64_t)v28 << 4);
                                *(ptr_u *)v29 = v23;
                                *(float_u *)(((char *)(v29)) + 8) = v25;
                                a1->f0x1c8_32 = v28;
                                a1->f0x1d0_32 = v26 + 1;
                            }
                        }
                        v30 = (struct s_141337bc0_37 *)v14->f0x8_64;
                        v31 = (struct s_141337bc0_38 *)sub_1450a9ee0(((void *)(v30->f0x20_64)), v30->f0x28_16, v24);
                        if (v31 == NULL || v31->f0x4_32 != 8) {
                            v22 = v24;
                        } else {
                            v32 = a1->f0x150_32;
                            a1->f0x150_32 = v32 - 1;
                            a1->f0x239_8 = a1->f0x239_8 & (v32 > 1);
                            v22 = v24;
                        }
                    continue_b29:
                        v33 = a1->f0x1d0_32;
                    } while (((v22 != v19) & (v22 != 0) & (v23 != NULL) & (v33 < 6)) != 0);
                    a1->f0x150_32 = v20;
                    a1->f0x239_8 = v21;
                    v17 = v33;
                }
            }
        }
        a1->f0x15c_32 = 0;
        if (v17 >= 1) {
            v34 = a1->f0x1cc_32 + 1;
            v35 = 0.0f;
            do {
                v36 = v35 + *(float_u *)(((char *)(v8)) + ((int64_t)(int32_t)(v34 - (mulhi_s32((uint32_t)v34, 0x2aaaaaab) + (uint32_t)((uint64_t)((int64_t)v34 * 715827883) >> 63)) * 6) << 4) + 8);
                v34 = v34 + 1;
                v17 = v17 - 1;
                v35 = v36;
            } while (v17 != 0);
            a1->f0x15c_f32 = v36;
        }
        sub_1417ae930(a1, v14, ((void *)(v14->f0x28_64)));
        return;
    continue_141337c85:
        v9 = (uint32_t)((v10 + 8) >> 3) & v7;
    }
    return;
}
