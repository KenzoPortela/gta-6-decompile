#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f20f20.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int8_t sub_144f20f20(uint64_t a1, uint8_t a2)
{
    uint32_t v1;
    struct s_144f20f20_32 *v2;
    struct s_144f20f20_33 *v3;
    struct s_144f20f20_34 *v4;
    bool v5;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_144f20f20_32 *)sub_144f20ff0(v1);
    v3 = (struct s_144f20f20_33 *)sub_144fdf400(v1);
    v4 = (struct s_144f20f20_34 *)sub_144e371c0(v1);
    v5 = v3 == NULL;
    if (__builtin_expect(!!(!v5), 1)) {
        if ((uint8_t)sub_144f20fc0((void *)v3 + 0x5d00) != 0) {
            return 1;
        }
    }
    if (v4 != NULL && (v4->f0x63_8 & 2) != 0) {
        return 1;
    }
    if ((a2 & 1) != 0 || (!v5 && v3->f0x1a8_32 != 0) || (v2 != NULL && (v2->f0x18_8 & 1) != 0)) {
        return 1;
    }
    return sub_144e72530(v1);
}

int8_t sub_144f20fc0(void *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!((*(uint8_t *)(a1 + 1053) & 1) == 0), 0)) {
        if (__builtin_expect(!!((*(uint8_t *)(a1 + 1049) & 0x20) == 0), 0)) {
            v1 = 0;
        } else {
            v1 = *(uint8_t *)(a1 + 1052) ^ 1;
        }
    } else {
        v1 = 1;
    }
    return v1;
}
