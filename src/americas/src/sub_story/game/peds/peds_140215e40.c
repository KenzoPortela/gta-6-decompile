#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140215e40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/peds/peds_14205aeb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

void sub_140215e40(struct class_14647e5f0 *a1)
{
    uint32_t v1, v6, v7, v9, v12;
    void *v2, *v13;
    uint64_t v3, v4, v8, v10, v14, v15;
    struct s_140215e40_32 *v5;
    struct s_140215e40_34 *v11;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = (uint64_t)v1 << 4;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4 + 8);
        if (v5 == NULL) goto continue_b5;
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 != 1) goto continue_b5;
        VCALL(v5, 1)(v5);
        v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v5, 2)(v5);
        }
    continue_b5:
        v4 = v4 + 16;
    } while (v3 != v4);
    v8 = a1->f0x38_64;
    a1->f0x34_32 = 0;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    v9 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
    v10 = sub_14074f4f0(v9);
    if (v10 == 0) {
        return;
    }
    v11 = (struct s_140215e40_34 *)a1->f0x8_64;
    v12 = v11->f0x14_32;
    if (v12 != 0) {
        v13 = (void *)v11->f0x18_64;
        v14 = (uint64_t)v12 << 3;
        v15 = 0;
        for (;;) {
            sub_140215f20(v10, *(uint32_u *)(v13 + v15));
            v15 = v15 + 8;
            if (v14 == v15) break;
        }
    }
    return;
}

void sub_140215f20(uint64_t a1, uint32_t a2)
{
    if (a2 == 0x1a10b2a1) {
        sub_14205aeb0(a1); return;
    }
    return;
}
