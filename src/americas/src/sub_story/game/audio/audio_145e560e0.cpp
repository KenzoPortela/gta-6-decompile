#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e560e0.h"
#include "americas/src/sub_story/game/scene/scene_141a9ab80.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145b857a0.h"

struct s_145e560e0_16 *class_14662e690::vf29()
{
    void *v1, *v3, *v4, *v5;
    struct s_145e560e0_32 *v2;
    struct s_145e560e0_16 *v6;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = ((char *)((void *)this)) + 104;
    v2 = ((struct s_145b85840_0 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    sub_144dd3330(((void *)(v2->f0x24_32)), &local_24);
    sub_144f86e10(((struct s_140004c80_0 *)(v1)), local_24);
    v3 = ((char *)((void *)this)) + 160;
    sub_144dd3330(((void *)(v2->f0x28_32)), &local_28);
    sub_144f86e10(((struct s_140004c80_0 *)(v3)), local_28);
    v4 = ((char *)((void *)this)) + 216;
    sub_144dd3330(((void *)(v2->f0x2c_32)), &local_2c);
    sub_144f86e10(((struct s_140004c80_0 *)(v4)), local_2c);
    v5 = ((char *)((void *)this)) + 272;
    sub_144dd3330(((void *)(v2->f0x30_32)), &local_30);
    sub_144f86e10(((struct s_140004c80_0 *)(v5)), local_30);
    v6 = (struct s_145e560e0_16 *)this->f0x48_64;
    v6->f0x1e_16 = v6->f0x1e_16 | 0x200;
    return v6;
}
