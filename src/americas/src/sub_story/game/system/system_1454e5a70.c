#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e5a70.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/camera/camera_140f68e60.h"
#include "americas/src/sub_story/game/scene/scene_141010cd0.h"
#include "americas/src/sub_story/game/audio/audio_142057750.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"

void sub_1454e5a70(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v11;
    uint64_t v4, v5, v6, v7;
    struct s_1454e5a70_32 *v8;
    uint8_t v9;
    struct s_1454e5a70_33 *v10;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 272;
    v5 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (v5 == v4) {
        return;
    }
    v6 = v4 + 16;
    v7 = v5 + 16;
    do {
        v8 = *(ptr_u *)(a2 + v7 + 8);
        if (sub_14019bad0(v8->f0x0_32) != 0) {
            if ((uint8_t)sub_144e7ac10((void *)v8 + 8) != 0) {
                v9 = v8->f0x14_8;
                if ((v9 & 1) == 0) {
                    v10 = *(ptr_u *)*(uint64_u *)sub_14003b530(&g_14abcc4b8, v8->f0x4_32);
                    if (v10 != NULL) {
                        v8->f0x14_8 = v9 | 1;
                        v10->f0x6c_32 = v8->f0x10_32;
                        sub_141010cd0(*(uint64_u *)&g_149296e78, v10);
                    }
                }
            }
        }
        if (v2 == v1) {
            v11 = v1;
            goto continue_b16;
        }
        v11 = v2 + 1;
        for (;;) {
            if (v11 >= v1) {
                if (v11 == v1) {
                    v11 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) break;
            v11 = v11 + 1;
        }
    continue_b16:
        v7 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
        v2 = v11;
    } while (v7 != v6);
    return;
}
