#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f737d0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"

struct s_141f737d0_16 *class_1461d7b50::vf29()
{
    struct s_141f737d0_16 *v1;
    struct s_141f737d0_32 *v2;

    v1 = (struct s_141f737d0_16 *)this->f0x48_64;
    v2 = (struct s_141f737d0_32 *)v1->f0x10_64;
    if (v2 != NULL) {
        sub_145412a40(((struct s_140b4ce50_0 *)(((char *)((void *)this)) + 104)), (uint64_t)v2->f0xc_32 | 0xffffffff00000000);
        v1 = (struct s_141f737d0_16 *)this->f0x48_64;
    }
    v1->f0x1f_8 = v1->f0x1f_8 | 2;
    return v1;
}
