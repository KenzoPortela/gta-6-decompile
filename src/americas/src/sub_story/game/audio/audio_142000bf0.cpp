#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142000bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void class_1463d2340::vf20(struct s_142000bf0_1 *a2)
{
    uint32_t v1, v2;
    struct s_142000bf0_35 *v3;

    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   != 14) {
        return;
    }
    if (a2->f0x18_8 != 1) {
        return;
    }
    if (a2->f0x19_8 == 1) {
        v1 = *(uint32_u *)(((char *)(sub_14036f160(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))))) + 156);
        sub_14128acf0(((struct class_1462064c0 *)(sub_144e29d40(v1))), 1); return;
    }
    if (a2->f0x1a_8 == 1) {
        v2 = *(uint32_u *)(((char *)(sub_14036f160(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))))) + 156);
        v3 = (struct s_142000bf0_35 *)sub_144e63d10(v2);
        if (v3 != NULL) {
            v3->f0x234_32 = v3->f0x234_32 | 0x4000020;
            v3->f0x9b0_32 = (uint128_t)*(uint32_u *)(v3->f0x928_64 + 40) ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    return;
}
