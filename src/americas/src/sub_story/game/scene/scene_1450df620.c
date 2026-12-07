#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450df620.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/peds/peds_14020c380.h"
#include "americas/src/sub_story/game/scene/scene_1450df6c0.h"

void sub_1450df620(struct class_14655ce30 *a1)
{
    int32_t v1;
    int64_t v2;
    uint64_t v3, v5;
    struct s_1450df690_1 *v4;

    if (a1->f0x8_64 == 0) {
        sub_14020c380(a1); return;
    }
    v1 = a1->f0x10_32 - 1;
    if (v1 < 0) {
        sub_14020c380(a1); return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a1->f0x8_64 + v3 - 8);
        if (v4 == NULL) goto continue_b7;
        v5 = (uint64_t)a1->vt->vf17__purecall;
        if (__builtin_expect(!!(v5 != (uint64_t)class_14655ce30__vf17), 0)) {
            ((fn_t)v5)(a1, v4);
        } else {
            class_14655ce30__vf17((struct class_14655ce30 *)__noarg, v4);
        }
        *(uint64_u *)(a1->f0x8_64 + v3 - 8) = 0;
    continue_b7:
        if (v2 > 1) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    sub_14020c380(a1); return;
}

uint64_t class_14655ce30__vf17(uint64_t a1, struct s_1450df690_1 *a2)
{
    uint8_t v1;

    v1 = a2->f0x30_8;
    if (v1 > 13 || !(((uint32_t)0x3032 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return VCALL(a2, 0)(a2, 1);
    }
    return sub_1450df6c0(a2, 36);
}
