#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141f70200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_145320c60.h"

uint64_t class_1461ddfa0::vf6()
{
    struct s_145320c60_0 *v1;
    struct s_141f70200_32 *v2;
    uint32_t v3;
    void *v4, *v5, *v6;
    uint64_t v7;

    v1 = (struct s_145320c60_0 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = (struct s_141f70200_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 24)));
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_141f70200_32 *)sub_144da6540(v2->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)(((char *)((void *)v2)) + 3064);
    if (v1 != NULL) {
        sub_145320c60(v1, 0xd81f8ff9, v3);
    }
    v4 = ((char *)((void *)this)) + 24;
    v2 = (struct s_141f70200_32 *)sub_144da31b0(((struct s_140837590_37 *)(v4)));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v5 = *(ptr_u *)v2;
    VTCALL(v5, 3)(v2, 0xd3553d37, v5);
    v6 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v4)));
    v7 = *(uint64_u *)(*(uint64_u *)v6 + 24);
    return ((fn_t)v7)(v6, 0x54b79f21, v7);
}
