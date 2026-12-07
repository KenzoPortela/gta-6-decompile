#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452e5220.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e7220.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b64d0.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2da30.h"
#include "americas/src/sub_story/game/frontend/frontend_141293f30.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145140740.h"
#include "americas/src/sub_story/game/streaming/streaming_145509850.h"

int32_t class_1465152f0::vf6(struct s_1407b64d0_1 *a2, struct class_1462e6510 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9)
{
    uint64_t v1, v3, v7;
    struct s_1452e5220_33 *v2;
    void *v4, *v6, *v9;
    struct s_1412942b0_1 *v5;
    struct s_1452e5220_34 *v8, *v10;
    uint128_t local_88;
    uint8_t local_70[40];

    v1 = ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf6(a2, a3, 0, a5, 0, __noarg, a8, a9, (uint64_t)(0));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_1452e5220_33 *)sub_144e681d0(*(uint32_u *)(a2->f0x848_64 + 156));
    if ((v2->f0x510_8 & 1) != 0) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_70))->ctor_110();
        v3 = sub_144e68240(v2, ((struct s_144e68240_1 *)(local_70)));
        v4 = ((char *)((void *)this)) + 296;
        if ((uint8_t)v3 == 0) {
            sub_1401bd1f0(((struct s_140008d40_0 *)(&local_88)), ((char *)((void *)v2)) + 1288, 8);
            sub_1403c9020(((struct s_140008d40_0 *)(v4)));
            *(uint128_u *)v4 = local_88;
            local_88 = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(&local_88)));
        } else {
            sub_14047eb00(((struct s_140008d40_0 *)(v4)), ((struct s_140008d40_0 *)(sub_141294420(((void *)(*(uint64_u *)&local_70[32]))))));
        }
        v5 = (struct s_1412942b0_1 *)sub_145140740(((struct s_1438a62e0_0 *)(((char *)((void *)this)) + 24)));
        v6 = ((char *)((void *)this)) + 328;
        sub_1412942b0(((struct s_1411c2f00_0 *)(v6)), v5, ((struct s_1407b64d0_32 *)(a2->f0x848_64)), this->f0x120_32, ((uint64_t)(v4)));
        if ((~(uint8_t)v3 & (v2->f0x508_8 != 0)) == 0) {
            v7 = sub_1412941f0(((struct s_1411c2f00_0 *)(v6)));
            if (v7 == 0) {
                v2->f0x508_64 = 0;
                *(uint32_u *)_errno() = 22;
                _invalid_parameter_noinfo();
            } else {
                v2->f0x508_64 = *(uint64_u *)v7;
            }
        }
        v2->f0x510_8 = v2->f0x510_8 & 0xfe;
    }
    v8 = (struct s_1452e5220_34 *)sub_144e333d0(48, 1, 1, 1);
    this->f0x140_64 = (uint64_t)v8;
    v9 = ((char *)((void *)this)) + 328;
    sub_144e3ba40(this->f0x1e8_64, local_70);
    v8->f0x0_64 = *(uint64_u *)local_70;
    v10 = (struct s_1452e5220_34 *)this->f0x140_64;
    v10->f0x8_32 = this->f0x1f0_32;
    v10->f0x10_32 = this->f0x13c_32;
    v10->f0xc_32 = this->f0x138_32;
    ((struct class_1465147e0 *)((struct class_1465147e0 *)v9))->vf1(((struct s_14014f820_33 *)(v10)));
    return v1;
}

void class_1465147e0::vf1(struct s_14014f820_33 *a2)
{
    struct s_1452e5430_32 *v1;
    struct s_1452e5430_33 *v2;
    uint8_t v3, v9;
    uint64_t v4, v5, v6, v10, v11, v12;
    struct s_1452e5430_36 *v7;
    struct s_1452e5430_37 *v8;

    if (a2 == NULL) {
        return;
    }
    if (this->f0x10_64 != 0) {
        if (this->f0x20_64 != 0) {
            if ((uint8_t)sub_144e3ee00(this->f0x8_32) != 0) {
                v1 = (struct s_1452e5430_32 *)sub_1402e7220(this->f0x8_32, this->f0x10_64);
                v2 = (struct s_1452e5430_33 *)sub_1402e7220(this->f0x8_32, this->f0x20_64);
                v3 = 1;
                goto L_b5;
            }
            v2 = NULL;
            v3 = 1;
            v1 = ((struct s_1452e5430_32 *)(*(ptr_u *)&g_149f361d0));
            goto L_b7;
        }
    }
    if ((~this->f0x50_32 & 0x3fffff) != 0) {
        if ((uint8_t)sub_144e7ac10(((char *)((void *)this)) + 88) != 0) {
            v3 = 1;
            v1 = (struct s_1452e5430_32 *)this->f0x30_64;
            v2 = (struct s_1452e5430_33 *)this->f0x40_64;
            goto L_b5;
        }
        v3 = 0;
    } else {
        v3 = 0;
    }
    v1 = (struct s_1452e5430_32 *)this->f0x30_64;
    v2 = (struct s_1452e5430_33 *)this->f0x40_64;
L_b5:
    if (v1 == NULL) {
        v1 = ((struct s_1452e5430_32 *)(*(ptr_u *)&g_149f361d0));
    } else if (v3 == 0) {
        v1 = ((struct s_1452e5430_32 *)(*(ptr_u *)&g_149f361d0));
    }
L_b7:
    if (v2 == NULL || v3 == 0) {
        v2 = ((struct s_1452e5430_33 *)(*(ptr_u *)&g_14a958678));
    }
    v4 = *(uint64_u *)&g_14a943aa8;
    v5 = *(uint64_u *)(v1->f0x28_64 + 24) - v4;
    v6 = *(uint64_u *)(v2->f0x28_64 + 24) - v4;
    if (this->f0x18_64 != 0) {
        if (this->f0x28_64 != 0) {
            if ((uint8_t)sub_144e3ee00(this->f0x8_32) != 0) {
                v7 = (struct s_1452e5430_36 *)sub_1402e7220(this->f0x8_32, this->f0x18_64);
                v8 = (struct s_1452e5430_37 *)sub_1402e7220(this->f0x8_32, this->f0x28_64);
                v9 = 1;
                goto L_b13;
            }
            v8 = NULL;
            v9 = 1;
            v7 = ((struct s_1452e5430_36 *)(*(ptr_u *)&g_149f361d0));
            goto L_b15;
        }
    }
    if ((~this->f0x54_32 & 0x3fffff) != 0) {
        if ((uint8_t)sub_144e7ac10(((char *)((void *)this)) + 92) != 0) {
            v9 = 1;
            v7 = (struct s_1452e5430_36 *)this->f0x38_64;
            v8 = (struct s_1452e5430_37 *)this->f0x48_64;
            goto L_b13;
        }
        v9 = 0;
    } else {
        v9 = 0;
    }
    v7 = (struct s_1452e5430_36 *)this->f0x38_64;
    v8 = (struct s_1452e5430_37 *)this->f0x48_64;
L_b13:
    if (v7 == NULL) {
        v7 = ((struct s_1452e5430_36 *)(*(ptr_u *)&g_149f361d0));
    } else if (v9 == 0) {
        v7 = ((struct s_1452e5430_36 *)(*(ptr_u *)&g_149f361d0));
    }
L_b15:
    if (v8 == NULL || v9 == 0) {
        v8 = ((struct s_1452e5430_37 *)(*(ptr_u *)&g_14a958678));
    }
    v10 = *(uint64_u *)&g_14a943aa8;
    v11 = *(uint64_u *)(v7->f0x28_64 + 24);
    v12 = *(uint64_u *)(v8->f0x28_64 + 24);
    a2->f0x20_32 = (uint32_t)(v5 >> 5);
    a2->f0x24_32 = (uint32_t)(v6 >> 5);
    a2->f0x28_32 = (uint32_t)((v11 - v10) >> 5);
    a2->f0x2c_32 = (uint32_t)((v12 - v10) >> 5);
    return;
}
