#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14507ada0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/system/system_140b1b150.h"
#include "americas/src/sub_story/game/renderer/renderer_1412d5360.h"
#include "americas/src/sub_story/game/physics/physics_141e062c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/system/system_14507af30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/system/system_1450b8120.h"

void sub_14507ada0(struct class_146500cd0 *a1, struct s_144e258f0_0 *a2)
{
    struct s_14507ada0_32 *v1;
    struct s_14507ada0_33 *v2;
    uint32_t v3, v5;
    uint64_t v4, v7;
    bool v6;

    a1->f0x8b0_8 = a1->f0x8b0_8 & 0xde;
    v1 = (struct s_14507ada0_32 *)a1->f0x670_64;
    if (v1 != NULL && (v1->f0x1dc_8 & 1) != 0) {
        v2 = (struct s_14507ada0_33 *)sub_144e258f0(a2);
        if (v2 != NULL) {
            if (sub_144e98ae0(v2->f0x170_64) == 0) {
                if (sub_1450b8120(*(uint64_u *)(sub_144e258f0(a2) + 368)) == 0) {
                    if (sub_14507af30(*(uint64_u *)(sub_144e258f0(a2) + 368)) == 0) goto L_b6;
                }
            }
            v3 = *(uint32_u *)&g_148fc7278;
            v4 = *(uint32_u *)&g_148fc727c;
            for (;;) {
                if ((uint32_t)v4 == v3) break;
                v5 = atomic_cas32((uint64_t)&g_148fc727c, (uint32_t)v4, (uint32_t)(v4 + 1));
                v6 = (uint32_t)v4 == v5;
                v7 = v6 ? v4 : (uint64_t)v5;
                if ((uint32_t)v4 == v5) {
                    *(ptr_u *)(*(uint64_u *)&g_148fc7280 + ((uint64_t)(uint32_t)v7 << 3)) = a2;
                    if ((uint32_t)v7 != *(uint32_u *)&g_148fc7278) {
                        return;
                    }
                    break;
                }
                v4 = v7;
            }
        }
    }
L_b6:
    if (a1->f0x478_32 != -1) {
        a1->f0x478_32 = 0xffffffff;
        sub_1450b6bd0(a1);
    }
    if (a1->f0x47c_32 != -1) {
        a1->f0x47c_32 = 0xffffffff;
        sub_1450b6bd0(a1);
    }
    if (a1->f0x480_32 != -1) {
        a1->f0x480_32 = 0xffffffff;
        sub_1450b6bd0(a1);
    }
    if (a1->f0x484_32 != -1) {
        a1->f0x484_32 = 0xffffffff;
        sub_1450b6bd0(a1);
    }
    if (a1->f0x648_32 != -1) {
        a1->f0x648_32 = 0xffffffff;
        sub_1450b6bd0(a1);
    }
    if (a1->f0x650_32 != -1) {
        a1->f0x650_32 = 0xffffffff;
        sub_1450b6bd0(a1); return;
    }
    return;
}
