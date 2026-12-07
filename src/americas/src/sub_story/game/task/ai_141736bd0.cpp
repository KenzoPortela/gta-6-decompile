#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141736bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"

int8_t class_146342a00::sub_141736bd0()
{
    struct s_141736bd0_32 *v1;
    uint64_t v2;
    void *v3;
    struct s_141736bd0_33 *v4, *v5;

    v1 = (struct s_141736bd0_32 *)this->f0x10_64;
    v2 = ((uint64_t)(sub_1451cada0(v1->f0x9c_32)));
    if (v2 != 0) {
        v3 = *(ptr_u *)(v2 + ((int64_t)((int32_t (*)(FD_ANYARGS))this->vt->vf170)(this)   << 3) + 5928);
        if (v3 != NULL) {
            v4 = (struct s_141736bd0_33 *)sub_141736cb0(v3);
            this->f0x2e0_64 = (uint64_t)v4;
            if (v4 != NULL) {
                sub_141736c60(((struct s_140181530_1 *)(v4)), v1, ((uint64_t)(sub_1453e1070(this, 0xffffffff))));
                v5 = (struct s_141736bd0_33 *)this->f0x2e0_64;
                v5->f0x20_8 = this->f0x100_32 == 1;
                return 1;
            }
        }
    }
    return 0;
}

void sub_141736c60(struct s_141736c60_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    struct s_141736c60_32 *v2;
    uint32_t v3;

    a1->f0x8_64 = (uint64_t)a2;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe940));
        v3 = (uint32_t)((a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x10_32 = v1;
    VCALL(a1, 7)(a1, v1); return;
}

uint64_t sub_141736cb0(void *a1)
{
    struct s_141736cb0_32 *v1;
    uint16_t v2;
    struct s_141736cb0_33 *v3, *v6;
    uint32_t v4, v9;
    uint64_t v5, v7;
    void *v8, *v10, *v11;

    v1 = (struct s_141736cb0_32 *)VCALL(a1, 4)(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint16_u *)&g_147c23a28;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_147c23a20));
    v4 = v1->f0x68_32;
    v5 = v2;
    v6 = v3;
    do {
        v7 = v5 >> 1;
        v8 = ((char *)((void *)v6)) + (v7 << 4);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= v4 ? v7 : ~v7 + v5;
        v6 = (struct s_141736cb0_33 *)(v9 < v4 ? (uint64_t)v8 + 16 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    v10 = ((char *)((void *)v3)) + ((uint32_t)v2 << 4);
    if (v6 != v10 && v6->f0x0_32 == v4) {
        v11 = (void *)v6->f0x8_64;
        return VCALL(v11, 1)(v11, a1, v10, v5);
    }
    return 0;
}
