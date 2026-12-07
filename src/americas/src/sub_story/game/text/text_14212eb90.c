#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14212eb90.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/text/text_141bea5b0.h"
#include "americas/src/sub_story/game/animation/animation_14492b8d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"

void sub_14212eb90(struct class_146697940 *a1, uint32_t a2)
{
    struct s_144e4df70_0 *v1;
    struct s_14212eb90_32 *v2;
    uint32_t v3;
    uint64_t local_30;

    if (a2 == 1) {
        v1 = (struct s_144e4df70_0 *)sub_14036ec00(a1->f0x10_64);
        sub_144ffb190(v1, 0xf186181b, a1->f0x620_64, 1);
        sub_144e4df00(v1, 0xfded0987, 1.0f);
        sub_144e4df00(v1, 0xe53015fb, 1.0f); return;
    }
    if (a2 == 0) {
        sub_1400f2130(&local_30, sub_141beae30(a1, sub_14037bcb0(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v2 = (struct s_14212eb90_32 *)a1->f0x620_64;
        a1->f0x620_64 = local_30;
        if (v2 != NULL) {
            v3 = atomic_add32((uint64_t)&v2->f0x30_32, 0xffffffff);
            if (v3 == 1) {
                sub_144e3f350(v2);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
            }
        }
    } else if (a2 == 6) {
        sub_14492b8d0(a1);
        a1->f0x697_8 = 0;
    }
    return;
}
