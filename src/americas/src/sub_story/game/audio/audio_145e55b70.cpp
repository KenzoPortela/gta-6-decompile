#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e55b70.h"
#include "americas/src/sub_story/game/renderer/renderer_141777040.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"

struct s_145e55b70_16 *class_14662e9f0::vf29()
{
    uint8_t v1, v3;
    void *v2, *v5, *v6, *v7;
    struct s_145e55b70_32 *v4;
    struct s_145e55b70_16 *v8;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = *(uint8_t *)&g_149e2f7e0;
    v2 = ((char *)((void *)this)) + 192;
    this->f0x1b8_8 = v1;
    v3 = v1 + 1;
    *(uint8_t *)&g_149e2f7e0 = v3 > 31 ? 0 : (uint32_t)v3;
    v4 = ((struct s_145e55b70_32 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    sub_144dd3330(((void *)(v4->f0x74_32)), &local_24);
    sub_144f86e10(((struct s_140004c80_0 *)(v2)), local_24);
    v5 = ((char *)((void *)this)) + 248;
    sub_144dd3330(((void *)(v4->f0x6c_32)), &local_28);
    sub_144f86e10(((struct s_140004c80_0 *)(v5)), local_28);
    v6 = ((char *)((void *)this)) + 304;
    sub_144dd3330(((void *)(v4->f0x70_32)), &local_2c);
    sub_144f86e10(((struct s_140004c80_0 *)(v6)), local_2c);
    v7 = ((char *)((void *)this)) + 360;
    sub_144dd3330(((void *)(v4->f0x80_32)), &local_30);
    sub_144f86e10(((struct s_140004c80_0 *)(v7)), local_30);
    v8 = (struct s_145e55b70_16 *)this->f0x48_64;
    v8->f0x1e_16 = v8->f0x1e_16 | 0x200;
    return v8;
}
