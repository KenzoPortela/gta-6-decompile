#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4bcd0.h"
#include "americas/src/sub_story/game/scene/scene_14025f620.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4bcb0.h"

int8_t class_146319320__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4be00(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_146319320__vf1(uint64_t a1, void *a2)
{
    sub_142a4be00(a2);
    return a2;
}

int32_t class_146319320__vf4(void)
{
    return *(uint32_u *)&g_147bc7d38;
}

void sub_142a4bd30(uint64_t a1, struct s_142a4bd30_1 *a2)
{
    a2->f0x115_8 = a2->f0x115_8 | 4;
    return;
}

int32_t class_146319320::vf14(struct s_142a4bd40_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;

    if (__builtin_expect(!!(*(uint32_u *)(a2->f0x18_64 + 12) == 0), 0)) {
        v1 = this->f0x10_f32;
        v2 = *(float_u *)(a2->f0x0_64 + 264);
        if (__builtin_expect(!!(v2 > v1), 0)) {
            v3 = this->f0x8_f32;
        } else {
            v4 = this->f0x14_f32;
            if (__builtin_expect(!!(v4 > v2), 0)) {
                v3 = this->f0xc_f32;
            } else {
                v5 = v1 - v4;
                if (v5 != 0.0f) {
                    v6 = v2 - v4;
                    if (v6 != 0.0f) {
                        v7 = v6 / v5;
                        v8 = as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7)));
                    } else {
                        v8 = 0.0f;
                    }
                } else {
                    v8 = 0.0f;
                }
                v9 = this->f0x8_f32;
                v3 = f32_fma(1.0f - v8, this->f0xc_f32 - v9, v9);
            }
        }
    } else {
        v3 = 1.0f;
    }
    a2->f0x20_f32 = v3 * a2->f0x20_f32;
    return 2;
}

void sub_142a4be00(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14696fa30;
    return;
}
