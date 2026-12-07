#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e55cc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2450.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"

struct s_145e55cc0_16 *class_14662e8d0::vf29()
{
    void *v1, *v3, *v4, *v5, *v6, *v7;
    struct s_145e55cc0_32 *v2;
    struct s_145e55cc0_16 *v8;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = ((char *)((void *)this)) + 152;
    v2 = ((struct s_145e55cc0_32 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    sub_144dd3330(((void *)(v2->f0x80_32)), &local_24);
    sub_144f86e10(((struct s_140004c80_0 *)(v1)), local_24);
    v3 = ((char *)((void *)this)) + 208;
    sub_144dd3330(((void *)(v2->f0x84_32)), &local_28);
    sub_144f86e10(((struct s_140004c80_0 *)(v3)), local_28);
    v4 = ((char *)((void *)this)) + 264;
    sub_144dd3330(((void *)(v2->f0x88_32)), &local_2c);
    sub_144f86e10(((struct s_140004c80_0 *)(v4)), local_2c);
    v5 = ((char *)((void *)this)) + 320;
    sub_144dd3330(((void *)(v2->f0x8c_32)), &local_30);
    sub_144f86e10(((struct s_140004c80_0 *)(v5)), local_30);
    v6 = ((char *)((void *)this)) + 376;
    sub_144dd3330(((void *)(v2->f0x90_32)), &local_34);
    sub_144f86e10(((struct s_140004c80_0 *)(v6)), local_34);
    v7 = ((char *)((void *)this)) + 432;
    sub_144dd3330(((void *)(v2->f0x94_32)), &local_38);
    sub_144f86e10(((struct s_140004c80_0 *)(v7)), local_38);
    v8 = (struct s_145e55cc0_16 *)this->f0x48_64;
    v8->f0x1e_16 = v8->f0x1e_16 | 0x200;
    return v8;
}
