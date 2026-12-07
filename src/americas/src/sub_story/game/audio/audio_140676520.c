#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140676520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/audio/audio_140676730.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_1452ff750.h"
#include "americas/src/sub_story/game/task/ai_14535ce60.h"

__regs_t sub_140676520(struct s_140676520_0 *a1)
{
    uint64_t rax;
    uint128_t xmm0;
    uint8_t v1;
    struct s_1403dd6f0_0 *v2;
    uint64_t v3;

    v1 = a1->f0x10_8;
    if ((v1 & 2) == 0) {
        v2 = (struct s_1403dd6f0_0 *)((rax & 0xffffffffffffff00) | v1);
    } else {
        ((void (*)(FD_ANYARGS))sub_140676570)(a1,   &xmm0,   &v3);
        v2 = (struct s_1403dd6f0_0 *)((v3 & 0xffffffffffffff00) | a1->f0x10_8);
    }
    if (((uint8_t)(uint64_t)v2 & 4) != 0) {
        v2 = (struct s_1403dd6f0_0 *)sub_144da0df0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v2 != NULL) {
            return __tailcall(sub_1403dd6f0(v2));
        }
    }
    return __regs(  (uint64_t)v2,   xmm0);
}

void sub_140676570(struct s_140676570_0 *a1)
{
    void *v1, *v4;
    struct s_140676570_32 *v2;
    float v3, v8, v9, v10, v11, v12, v13;
    uint128_t v5, v6;
    struct s_140676570_33 *v7;
    uint8_t v14;
    uint8_t local_68[16];
    uint128_t local_58;

    if (a1->f0xa0_64 == 0) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL && *(uint8_t *)(v1 + 48) == 2) {
        v2 = (struct s_140676570_32 *)sub_14535ce60(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            v3 = v2->f0x444_f32;
            goto L_b5;
        }
    }
    v4 = (void *)a1 + 48;
    v5 = sub_1452ff750(v4, 0, 0);
    v6 = sub_140676730(v4, 0, 0);
    if (as_f32((uint32_t)v5) > 0.0f) {
        v3 = as_f32((uint32_t)v6) / as_f32((uint32_t)v5);
    L_b5:
        if (!(1e-6f > v3)) {
            v7 = (struct s_140676570_33 *)sub_144dd1230(*(uint32_u *)(v1 + 156));
            if (v7 == NULL || v7->f0x14_32 == 0) {
                v8 = -100000000.0f;
            } else {
                v8 = v7->f0x18_f32;
            }
            *(uint128_t *)local_68 = 0;
            VCALL(v1, 68)(v1, local_68);
            v9 = *(float_u *)&local_68[12];
            local_58 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_58, local_68);
            v10 = *(float_u *)&local_68[8] - v8;
            if (!(-10.0f > v9 + v10)) {
                v11 = a1->f0x18_f32;
                a1->f0x18_f32 = v3;
                if (v3 > v11) {
                    a1->f0x10_8 = a1->f0x10_8 | 4;
                    a1->f0x1c_32 = 0xbf800000;
                    return;
                }
                v12 = a1->f0x1c_f32;
                v13 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f;
                if (0.0f > v12) {
                    a1->f0x10_8 = a1->f0x10_8 | 4;
                } else {
                    if (20.0f > v13 - v12) {
                        a1->f0x10_8 = a1->f0x10_8 | 4;
                        return;
                    }
                    v14 = a1->f0x10_8;
                    if (!(a1->f0x14_f32 + -0.1f > v10)) {
                        a1->f0x10_8 = v14 & 0xfb;
                        return;
                    }
                    a1->f0x10_8 = v14 | 4;
                }
                a1->f0x1c_f32 = v13;
                a1->f0x14_f32 = v10;
                return;
            }
        }
    }
    a1->f0x10_8 = a1->f0x10_8 & 0xfb;
    a1->f0x1c_32 = 0xbf800000;
    return;
}
