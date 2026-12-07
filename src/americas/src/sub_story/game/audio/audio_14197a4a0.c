#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14197a4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"

int8_t sub_14197a4a0(struct s_14197a4a0_0 *a1, struct s_14197a4a0_1 *a2)
{
    struct s_14197a4a0_32 *v1;
    struct s_14197a4a0_34 *v2;

    if (a2 == NULL) {
        return 0;
    }
    if ((a1->f0x7bc_8 & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14197a520(a1->f0xd0_32) == 0) {
        return 0;
    }
    v1 = (struct s_14197a4a0_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 == NULL || (*(uint8_t *)(v1->f0x580_64 + 196) & 0x10) == 0) {
        v2 = (struct s_14197a4a0_34 *)sub_144f1ffd0(a1->f0x2cc_32, a1->f0x480_8);
        if ((uint32_t)(uint64_t)v2 != 20) {
            v2 = (struct s_14197a4a0_34 *)sub_144f1ffe0(a2, (uint32_t)(uint64_t)v2);
            if (__builtin_expect(!!((int8_t)v2->f0xf9_8 > -1), 0)) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

uint64_t sub_14197a520(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = (int32_t)(a1 << 7) >> 25;
    v2 = (uint64_t)0x20f1ce185e0 >> ((uint8_t)v1 & 0x3f);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (v1 < 42));
}
