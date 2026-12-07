#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/VisemeContinuePostAudio.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_140322710.h"
#include "americas/src/sub_story/game/audio/audio_140d85c60.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_1451dc340.h"

struct s_1451dc1e0_16 *sub_1451dc1e0(struct s_1451dc1e0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint128_t xmm1;
    uint8_t v1;
    struct s_1451dc1e0_16 *v2;
    uint128_t v3;
    struct s_1451dc1e0_32 *v4;
    struct s_1451dc1e0_33 *v5;
    uint64_t v6, v7, v9, v10, v11;
    struct s_1451dc1e0_34 *v8;

    v1 = a1->f0x588_8;
    v2 = (struct s_1451dc1e0_16 *)sub_1451dc340(a1->f0x8_64);
    v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)xmm1)), xmm1, u128(0x3ea8f5c33ea8f5c3, 0x3ea8f5c33ea8f5c3));
    if ((v1 & 1) == 0) {
        if (v2 == NULL || (v2->f0xeb0_8 & 0x40) == 0) {
            return v2;
        }
        return sub_140322710(v2, v3);
    }
    if (v2 == NULL) {
        return sub_140200cf0(a1, 0);
    }
    v4 = (struct s_1451dc1e0_32 *)v2->f0xc00_64;
    if (v4 != NULL) {
        v5 = (struct s_1451dc1e0_33 *)v4->f0x48_64;
        v6 = sub_144fc21d0("VisemeContinuePostAudio", 0);
        v7 = v5->f0x20_64;
        v8 = (struct s_1451dc1e0_34 *)(v7 != 1 ? v7 + (uint64_t)v5 + 32 : 0);
        a2 = (uint64_t)v5->f0x1c_32 & 0x7fffffff;
        if (a2 == 0) {
            a3 = __clobbered_r8;
        } else {
            v9 = (a2 << 3) + (a2 << 6);
            for (;;) {
                if (v8->f0x40_32 != (uint32_t)v6) goto continue_1451dc29c;
                v10 = sub_144fc21d0("Value", 0);
                v11 = sub_144d9e2f0(v8, (uint32_t)v10);
                if (v11 == 0 || *(uint8_t *)(v11 + 4) != 3 || *(uint8_t *)(v11 + 8) != 1) {
                    a3 = __clobbered_r8;
                    a2 = __clobbered_rdx;
                    break;
                }
                v2->f0xcb8_8 = v2->f0xcb8_8 & 0xeb;
                sub_140322710(v2, v3);
                return sub_140200cf0(a1, 0);
            continue_1451dc29c:
                a2 = v9 - 72;
                if (v9 == 72) {
                    a3 = __clobbered_r8;
                    break;
                }
                v8 = (void *)v8 + 72;
                v9 = a2;
            }
        }
    }
    sub_140d85c60(v2, a2, (a3 & 0xffffffffffffff00) | 9, 0);
    sub_140322710(v2, v3);
    return sub_140200cf0(a1, 0);
}
