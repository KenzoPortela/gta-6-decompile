#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14379f840.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_14379f780.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"

int32_t class_14650a880::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint32_t v2, v14;
    struct s_144ef6ee0_0 *v13;
    uint8_t v15;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8)));
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if (v1 != 0) {
        v3 = this->f0x12_8;
        v4 = this->f0x13_8 == 0 ? v3 : v3 + 0x4000004;
        v5 = this->f0x14_8 == 0 ? v4 : v4 + 8;
        v6 = this->f0x15_8 == 0 ? v5 : v5 + 128;
        v7 = this->f0x16_8 == 0 ? v6 : v6 | 0x100;
        v8 = this->f0x17_8 == 0 ? v7 : v7 | 0x200;
        v9 = this->f0x18_8 == 0 ? v8 : v8 | 0x800;
        v10 = this->f0x19_8 == 0 ? v9 : v9 | 0x100000;
        v11 = this->f0x1a_8 == 0 ? v10 : v10 | 0x400000000;
        v12 = this->f0x1b_8 == 0 ? v11 : v11 | 0x400000000000;
        v13 = ((struct s_14057d2e0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
        local_28 = 0;
        v14 = (uint32_t)sub_144ef66d0(v13, ((void *)(v1)), v12, 0, __unset(stack_28), __unset(stack_30));
        if ((int32_t)v14 >= this->f0x10_8) {
            v15 = this->f0x11_8;
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(((v14 > v15) & (v15 != 0)) + 1);
        }
    }
    return v2;
}
