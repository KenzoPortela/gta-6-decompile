#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458b7f10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140c41c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1458b7f10(struct s_1458b7f10_0 *a1)
{
    void *v1;

    sub_1458b7f50(a1);
    v1 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!((uint64_t)a1 + 16 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 4;
    a1->f0x8_64 = 0;
    return;
}

void sub_1458b7f50(struct s_1458b7f50_0 *a1)
{
    uint32_t v1, v3, v5;
    void *v2, *v4;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v1;
    for (;;) {
        if (*(uint64_u *)v2 != 0) {
            *(uint64_u *)v2 = 0;
            v4 = *(ptr_u *)(v2 + 32);
            if (v4 != NULL) {
                VCALL(v4, 2)(v4);
            }
            sub_140c41c40(v2 + 12);
            v5 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v5;
            v3 = v5;
        }
        v2 = v2 + 48;
        if (v3 == 0) break;
    }
    return;
}
