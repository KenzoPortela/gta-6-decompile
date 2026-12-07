#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141f702f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_145320c60.h"

uint64_t class_1461ddf50::vf6()
{
    struct s_145320c60_0 *v1;
    struct s_141f702f0_32 *v2;
    uint32_t v3;
    void *v4, *v5;

    v1 = (struct s_145320c60_0 *)this->f0x10_64;
    if (this->f0x64_8 == 0) {
        if (v1 == NULL) {
            v2 = (struct s_141f702f0_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 24)));
            if (v2 == NULL) {
                return (uint64_t)v2;
            }
        }
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_141f702f0_32 *)sub_144da6540(v2->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)(((char *)((void *)v2)) + 3064);
    if (v1 != NULL) {
        sub_145320c60(v1, 0xd81f8ff9, v3);
    }
    v4 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 24)));
    if (v4 != NULL) {
        v5 = *(ptr_u *)v4;
        v4 = (void *)VTCALL(v5, 3)(v4, 0x54b79f21, v5);
    }
    if (*(uint8_t *)(((char *)((void *)v2)) + 3061) != 0 || *(uint8_t *)(((char *)((void *)v2)) + 3060) != 0) {
        return (uint64_t)v4;
    }
    return this->vt->vf5(this);
}
