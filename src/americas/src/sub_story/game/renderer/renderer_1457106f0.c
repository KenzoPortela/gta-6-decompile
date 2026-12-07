#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457106f0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/scene/scene_140539a60.h"
#include "americas/src/sub_story/game/streaming/streaming_140c15170.h"
#include "americas/src/sub_story/game/physics/physics_1457b6d10.h"

void sub_1457106f0(struct s_1457106f0_0 *a1, struct s_1457106f0_1 *a2)
{
    uint64_t v1, v2, v3;
    struct s_1457106f0_32 *v4;
    struct s_1457106f0_33 *v5;

    if (a2->f0x8_64 == 0 && a2->f0x0_32 == 0) {
        return;
    }
    if (a1->f0x654_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a2->f0x8_64;
        v3 = v1 << 3;
        v4 = *(ptr_u *)(a1->f0x658_64 + v3);
        if (v2 != 0 && v4->f0xd8_64 != v2) goto continue_b6;
        sub_145710770(v4, a2->f0x0_32);
        v5 = *(ptr_u *)(a1->f0x658_64 + v3);
        if (v5->f0x19c_32 == 0) {
            sub_1457b6d10(v5, a2);
        }
    continue_b6:
        v1 = v1 + 1;
    } while (v1 < a1->f0x654_32);
    return;
}

void sub_145710770(struct s_145710770_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    void *v2, *v4;
    uint64_t v3;

    if (__builtin_expect(!!(a2 == -1), 0)) {
        return;
    }
    if (a2 == 0) {
        a1->f0x19c_32 = 0;
        return;
    }
    v1 = a1->f0x19c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x1a0_64;
    v3 = 0;
    for (;;) {
        v4 = v2 + (v3 << 2);
        if (*(uint32_u *)v4 == a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v5 = v1 - 1;
    if (v5 != (uint32_t)v3) {
        *(uint32_u *)v4 = *(uint32_u *)(v2 + ((uint64_t)v5 << 2));
        v3 = a1->f0x19c_32 - 1;
    }
    a1->f0x19c_32 = v3;
    return;
}
