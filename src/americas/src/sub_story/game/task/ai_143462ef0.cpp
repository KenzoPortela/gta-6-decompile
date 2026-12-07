#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143462ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/scene/scene_14183f8d0.h"
#include "americas/src/sub_story/game/task/ai_143462d90.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1464089a0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 >= 0), 1)) {
        if (a2 != 1) {
            if (a2 != 0) {
                return 1;
            }
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_143463000(this);
            } else {
                if (__builtin_expect(!!(a3 != 0), 1)) {
                    return 0;
                }
                sub_143462fb0(this);
            }
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int8_t class_1464089a0::vf32()
{
    uint64_t rax;
    struct s_143462f50_32 *v1;
    uint8_t v2, v3;
    uint32_t v4;
    uint64_t v5;

    v2 = this->f0x68_32 == 0;
    v1 = (struct s_143462f50_32 *)this->f0x20_64;
    v3 = 1;
    if (__builtin_expect(!!(((v1 == NULL) | v2) == 0), 1)) {
        v4 = (int32_t)(v1->f0xd0_32 << 21) >> 21;
        if (v4 - 97 < 2 || v4 == 100) {
            v5 = VCALL(v1, 32)(v1);
            return ((uint8_t)v5 | 0) & 1;
        }
        v5 = v4;
    } else {
        v5 = (rax & 0xffffffffffffff00) | v2;
    }
    return ((uint8_t)v5 | v3) & 1;
}

void sub_143462fb0(struct class_1464089a0 *a1)
{
    struct s_143462fb0_32 *v1;

    v1 = (struct s_143462fb0_32 *)sub_14183f8d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 288)));
    if (v1 == NULL) {
        return;
    }
    v1->f0x2b8_32 = a1->f0x218_32;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 0); return;
}

void sub_143463000(struct class_1464089a0 *a1)
{
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    return;
}
