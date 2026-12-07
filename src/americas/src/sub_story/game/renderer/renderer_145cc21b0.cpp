#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cc21b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/network/network_141a5cef0.h"
#include "americas/src/sub_story/game/renderer/renderer_142971d20.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t class_1465321e0::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v9;
    uint32_t v2, v3, v6, v7;
    struct s_145cc21b0_33 *v4;
    struct s_145cc21b0_32 *v5;
    struct s_142971d20_0 *v8;
    struct s_144f3add0_0 *v10;

    v1 = ((struct class_146214eb0 *)((struct class_146214eb0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) != 0) {
        v1 = 61;
    } else {
        v3 = this->f0xc0_32;
        if (v3 == 0x1ffff) {
            v4 = NULL;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v3 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v4 = NULL;
            } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v4 = NULL;
            } else {
                v4 = (struct s_145cc21b0_33 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
            }
        }
        v8 = (struct s_142971d20_0 *)sub_144fa1860(v2);
        if ((uint8_t)sub_144fe0120(a2, v4, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            v1 = 91;
        } else {
            v9 = ((uint64_t)(sub_144f01400(a2->f0x9c_32)));
            if (v9 != 0) {
                v10 = (struct s_144f3add0_0 *)sub_144f01450(((struct s_1402112f0_0 *)(v9 + 16)));
                if (v10 != NULL) {
                    if ((uint8_t)sub_144f3ad40(v10) != 0) {
                        return 13;
                    }
                }
            }
            if ((uint8_t)sub_144e3fa30(v4->f0x9c_32) != 0) {
                if ((uint8_t)sub_142971d20(v8) == 0) {
                    return 184;
                }
            }
            v1 = 1;
        }
    }
    return v1;
}
