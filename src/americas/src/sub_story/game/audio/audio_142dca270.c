#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142dca270.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/physics/physics_140674cd0.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/audio/audio_14116a9e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceabd0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"

void sub_142dca270(struct s_142dca270_0 *a1)
{
    uint64_t v1;
    uint32_t local_14;

    if ((uint8_t)sub_142dca2e0(a1->f0x18_32, a1->f0x40_64) != 0) {
        sub_1401331f0(&local_14, a1->f0x8_64 & 0xfffffffffffffff0);
        v1 = a1->f0x8_64;
        if ((uint8_t)sub_144e3fa30(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156)) == 0) {
            sub_141ceabd0(v1, local_14, 0);
        } else {
            sub_142dca310(a1);
        }
    }
    return;
}

int32_t sub_142dca2e0(uint32_t a1, struct s_142dca2e0_1 *a2)
{
    if (__builtin_expect(!!(((a2 == NULL) | ((a1 & 0x120) == 0)) == 0), 0)) {
        return sub_140674cd0(a2->f0x7d0_32, a2->f0x7d8_64, 0);
    }
    return 0;
}

void sub_142dca310(struct s_142dca310_0 *a1)
{
    uint32_t v1;

    sub_14116a090(a1, 0);
    sub_14116a9e0(a1, 0);
    v1 = a1->f0x18_32;
    if ((v1 >> 9) & 1) {
        a1->f0x18_32 = v1 & 0xfffffdff;
        if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
            ((fn_t)a1->f0x38_64)((void *)a1 + 32, 9); return;
        }
    }
    return;
}
