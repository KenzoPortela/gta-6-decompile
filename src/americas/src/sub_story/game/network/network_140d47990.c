#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d47990.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_1401125e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbcbb0.h"
#include "americas/src/sub_story/game/scene/scene_14506ee30.h"

void sub_140d47990(struct s_140d47990_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4;
    struct s_140d47990_32 *v3;

    sub_144fbcbb0(a1);
    v1 = a1->f0x94_32;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x98_64 + (v2 << 3));
            sub_140d47a30(v3);
            if (v3->f0xa0_32 == 1) {
                sub_14506ee30(v3);
            }
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
        sub_1401125e0(a1, 0);
        a1->f0x180_8 = 1;
        v4 = 0;
        for (;;) {
            sub_144fbc6e0(*(uint64_u *)(a1->f0x98_64 + (v4 << 3)));
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                a1->f0x58_8 = a1->f0x58_8 | 0x10;
                return;
            }
        }
    }
    sub_1401125e0(a1, 0);
    a1->f0x180_8 = 1;
    a1->f0x58_8 = a1->f0x58_8 | 0x10;
    return;
}

void sub_140d47a30(struct s_140d47a30_0 *a1)
{
    if (__builtin_expect(!!(a1->f0xa72_16 != 0), 0)) {
        a1->f0xa74_8 = 1;
    }
    return;
}
