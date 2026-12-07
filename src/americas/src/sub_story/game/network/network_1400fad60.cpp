#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1400fad60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1400fb050.h"
#include "americas/src/sub_story/game/network/network_1400fb090.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f972e0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1452206a0.h"
#include "americas/src/sub_story/game/task/ai_145245a70.h"
#include "americas/src/sub_story/game/script/script_1453d3cd0.h"

int8_t sub_1400fad60(void)
{
    sub_1400fad70();
    return 1;
}

void sub_1400fad70(void)
{
    uint32_t v1, v10, v15, v16, v18;
    struct s_141a1fce0_0 *v2;
    uint64_t v3, v6, v7, v17;
    struct s_1400fad70_34 *v4;
    struct s_1400fad70_32 *v5;
    struct s_1452206a0_0 *v8;
    struct s_1400fad70_33 *v9;
    uint128_t v11;
    struct s_1400fad70_35 *v12;
    uint8_t v13, v14, v19;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];

    sub_144f96b90();
    ((struct class_146300e48 *)((struct class_146300e48 *)local_48))->ctor_30();
    v1 = *(uint32_u *)&g_14ab73090;
    if (v1 != 0) {
        v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568288));
        if (v2 == NULL) {
            v3 = v1;
        } else {
            v4 = (struct s_1400fad70_34 *)sub_141a1fce0(v2, v1);
            if (v4 == NULL || v4->f0x19_8 != 1) {
                v3 = v1;
            } else {
                v3 = v4->f0x10_64;
                sub_14505b690(((struct class_1465eac40 *)(local_48)), ((void *)(v3)));
            }
        }
    } else {
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        v6 = sub_1400fb030(v5);
        if ((uint8_t)sub_1400fb050((uint32_t)v6, 0) != 0) {
            v3 = __clobbered_rdx;
        } else if ((uint8_t)sub_1400fb090((uint32_t)v6, 0) != 0) {
            v3 = __clobbered_rdx;
        } else if ((uint8_t)sub_144f92d40(sub_145073c10(), 1, 1) != 0 && v5 != NULL) {
            v7 = ((uint64_t)(sub_144f3a1d0(v5->f0x9c_32)));
            if (v7 == 0) {
                v3 = __clobbered_rdx;
            } else {
                v8 = (struct s_1452206a0_0 *)sub_140c599a0(((struct s_140407090_0 *)(v7 + 5136)), 0);
                if (v8 == NULL) {
                    v3 = __clobbered_rdx;
                } else {
                    sub_1452206a0(v8, ((struct s_140050480_35 *)(local_48)));
                    v3 = __clobbered_rdx;
                }
            }
        } else {
            v3 = __clobbered_rdx;
        }
    }
    v9 = ((struct s_1400fad70_33 *)(*(ptr_u *)&local_48[8]));
    if (v9 != NULL) {
        sub_140019da0(v9->f0x44_32, &local_50);
        sub_140019da0(v9->f0x8_32, &local_4c);
        v10 = local_4c;
        v11 = sub_1453d3cd0();
        if (v10 != 0) {
            v12 = (struct s_1400fad70_35 *)sub_145073c10();
            v13 = v10 != *(uint32_u *)&g_147658358;
            if (v12->f0xbd9_8 == 0) {
                v14 = as_f32((uint32_t)(insert128(v11, as_u32(as_f32((uint32_t)v11) - *(float_u *)&g_1468b91ac), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= 5.0f;
                v15 = v10;
            } else {
                v14 = 0;
                v15 = v10;
            }
        } else {
            v13 = *(uint32_u *)&g_147658358 != 0;
            v14 = 0;
            v15 = 0;
        }
    } else {
        local_50 = 0;
        v11 = sub_1453d3cd0();
        v13 = *(uint32_u *)&g_147658358 != 0;
        v14 = 0;
        v15 = 0;
    }
    v16 = *(uint32_u *)&g_147658350;
    if (v13 != 0 || v14 != 0) {
        if (v9 == NULL) {
            v17 = 0;
        } else {
            v17 = local_50;
        }
        *(uint32_u *)&g_147658350 = v17;
        *(uint8_t *)&g_147658354 = 0;
        if (v16 != 0) {
            if ((v13 & ((uint32_t)v17 != 0)) != 1) {
                sub_142910600(v16, 0);
                *(uint32_u *)&g_147658350 = v16;
                *(uint8_t *)&g_147658354 = 1;
                v18 = v16;
                goto L_b9;
            }
            sub_140b2c820(v16, 0);
            v17 = *(uint32_u *)&g_147658350;
        }
        if ((uint32_t)v17 == 0) {
            v18 = 0;
        } else if ((*(uint8_t *)&g_147658354 & 1) == 0) {
            sub_140b2cb00(v17, 0, 0, 1.0f, 0);
            v18 = *(uint32_u *)&g_147658350;
        } else {
            v18 = v17;
        }
    } else {
        v18 = v16;
    }
L_b9:
    if (*(uint8_t *)&g_147658354 == 1) {
        v19 = (uint8_t)sub_140313300(v18);
        *(uint8_t *)&g_147658354 = v19;
        if (v19 == 0) {
            *(uint32_u *)&g_147658350 = 0;
            v18 = 0;
        } else {
            v18 = *(uint32_u *)&g_147658350;
        }
    }
    *(uint32_u *)&g_147658358 = v15;
    *(uint32_u *)&g_1468b91ac = v11;
    *(uint8_t *)&g_14765834d = v18 != 0;
    return;
}

int32_t sub_1400fb030(struct s_145245a70_0 *a1)
{
    struct s_1400fb030_32 *v1;
    uint32_t v2;

    v1 = (struct s_1400fb030_32 *)sub_145245a70(a1);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x70_32;
    }
    return v2;
}
