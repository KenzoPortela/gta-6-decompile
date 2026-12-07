#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e96680.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_14027feb0.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"

int32_t sub_144e96680(struct class_14646e990 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_148527dc8;
    if (v1 != 0) {
        return sub_144e966a0(v1, a1);
    }
    return 0;
}

int8_t sub_144e966a0(uint64_t a1, struct class_14646e990 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144e966d0(a1, a2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = (a2->f0xac9_8 & 0x10) >> 4;
    }
    return v2;
}

int8_t sub_144e966d0(void *a1, struct s_144e966d0_1 *a2)
{
    struct s_144e966d0_32 *v1;
    uint8_t v2;

    v1 = (struct s_144e966d0_32 *)sub_144db8000(a1);
    if (__builtin_expect(!!(v1->f0x62_8 != 1), 0)) {
        v2 = 0;
    } else {
        v2 = a2->f0x138_8 == 0;
    }
    return v2;
}
