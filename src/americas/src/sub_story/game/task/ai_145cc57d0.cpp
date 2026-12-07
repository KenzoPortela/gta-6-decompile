#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145cc57d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/network/network_141a767f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

uint64_t class_14628a4a0::vf50(struct s_140001440_32 *a2, struct s_141188200_2 *a3)
{
    struct s_145cc57d0_32 *v1;
    uint64_t v2, v11;
    uint32_t v3, v5, v7, v9;
    struct s_145cc57d0_33 *v4;
    uint128_t v6;
    float v8;
    struct class_1464078d0 *v10;
    uint32_t local_8c;
    uint8_t local_88[64];

    if (a2 == NULL) {
        return sub_141188200(((struct class_14620c0a0 *)(this)), a2, a3);
    }
    if ((uint8_t)sub_144e72580(a2->f0x9c_32) == 0) {
        return sub_141188200(((struct class_14620c0a0 *)(this)), a2, a3);
    }
    v1 = (struct s_145cc57d0_32 *)sub_145403e20(((struct class_14625ec90 *)(this)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if (v1->f0x30_8 != 4) {
            v3 = 0xffffffff;
        } else {
            v4 = (struct s_145cc57d0_33 *)sub_14536abf0(v1->f0x9c_32);
            if (v4 == NULL) {
                v3 = 0xffffffff;
            } else {
                v5 = *(uint32_u *)(*(uint64_u *)(v4->f0x18_64 + 16) + 172);
                if (v5 == 1) {
                    return sub_141188200(((struct class_14620c0a0 *)(this)), a2, a3);
                }
                v3 = v5;
            }
        }
        v6 = *(uint32_u *)(((char *)(sub_140c65040(v3))) + 36);
        if ((uint8_t)sub_141a767f0(v1, &local_8c) == 0) {
            v7 = 0;
        } else {
            v8 = as_f32(local_8c);
            v9 = f32_to_i64_trunc(v8 * 1000.0f);
            v7 = (f32_unordered(v8, 3.4028235e38f) ? v9 : (f32_lessgreater(v8, 3.4028235e38f) ? v9 : 0xffffffff)) + *(uint32_u *)&g_14abbef40;
        }
        v10 = (struct class_1464078d0 *)sub_14130ca10();
        if (v10 != NULL) {
            sub_145224aa0(((struct s_1400ff690_0 *)(local_88)), v1);
            ((struct class_1464078d0 *)(v10))->ctor(((struct s_1404e9720_34 *)(local_88)), v6, v7);
        }
        ((void (*)(FD_ANYARGS))sub_1452dfc40)(a3, v10,   &v11);
        a3->f0x15_8 = 0;
        a3->f0x10_32 = 378;
        v2 = (v11 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
