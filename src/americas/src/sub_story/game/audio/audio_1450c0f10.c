#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450c0f10.h"
#include "americas/src/sub_story/game/peds/peds_14047ed60.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

void sub_1450c0f10(struct s_1450c0f10_0 *a1, uint64_t a2)
{
    uint8_t v1, v2;

    v1 = a1->f0x24_8;
    v2 = a1->f0x2a_8;
    if (__builtin_expect(!!((a1->f0x1e_8 | a1->f0x18_8) != 0), 0)) {
        sub_1450c0fa0(a1->f0x650_64, a2);
        sub_1450c0fa0(a1->f0x658_64, a2);
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1450c0fa0(a1->f0x660_64, a2);
    }
    if (v2 != 0) {
        sub_1450c0fa0(a1->f0x668_64, a2); return;
    }
    return;
}

void sub_1450c0fa0(struct s_1450c0fa0_0 *a1, uint64_t a2)
{
    int32_t v1;
    struct s_144ead3c0_1 *v2;
    uint64_t v3;

    v1 = a1->f0x10_32;
    a1->f0x14_32 = v1;
    if (v1 < 0) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)((void *)a1 + ((int64_t)v1 << 3) + 32);
    }
    v3 = *(uint64_u *)(a1->f0x0_64 + 48);
    if (__builtin_expect(!!(v3 != (uint64_t)class_1465f5b60__vf6), 0)) {
        if (v3 != (uint64_t)sub_144ead3c0) {
            ((fn_t)v3)(a1, v2, a2);
        } else {
            sub_144ead3c0(a1, v2, a2);
        }
    } else {
        class_1465f5b60__vf6((struct class_1465f5b60 *)a1, v2);
    }
    a1->f0x14_32 = 0xffffffff;
    return;
}
