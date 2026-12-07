#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14185f3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"

void sub_14185f3c0(struct s_14185f3c0_0 *a1, struct s_14185f3c0_1 *a2)
{
    uint64_t r8;
    int16_t v1, v3;
    struct s_14185f3c0_34 *v2;
    struct s_14185f3c0_35 *v4;
    uint16_t v5;
    struct s_14185f3c0_32 *v6;
    uint64_t v7;
    struct s_14185f3c0_33 *v8;

    v1 = a2->f0x132_16;
    for (;;) {
        if (v1 == -1) break;
        v2 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)v1 << 4));
        v1 = v2->f0x28_16;
        if (v2->f0x16_8 == 0) {
            VCALL(v2, 9)(v2, a2, r8);
        }
    }
    v3 = a2->f0x134_16;
    for (;;) {
        if (v3 == -1) break;
        v4 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)v3 << 4));
        v3 = v4->f0x2a_16;
        if (v4->f0x16_8 != 0) continue;
        if (v4->f0x18_32 != v4->f0x20_32) {
            VCALL(v4, 9)(v4, a2, r8);
        }
    }
    v5 = a2->f0x136_16;
    for (;;) {
        if (v5 == 0xffff) break;
        v6 = (struct s_14185f3c0_32 *)sub_145033d30();
        v7 = v6->f0x8_64 + v5 * v6->f0x14_32;
        v5 = *(uint16_u *)(v7 + 72);
        v8 = *(ptr_u *)(v7 + 48);
        if (v8->f0x16_8 == 0) {
            VCALL(v8, 9)(v8);
        }
    }
    return;
}
