#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e56980.h"
#include "americas/src/sub_story/game/audio/audio_1411ad0b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"

struct s_145e56980_16 *class_14662abd0::vf29()
{
    void *v1;
    struct s_145e56980_16 *v2;
    uint32_t local_1c;

    v1 = ((char *)((void *)this)) + 224;
    sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 140))), &local_1c);
    sub_144f86e10(((struct s_140004c80_0 *)(v1)), local_1c);
    v2 = (struct s_145e56980_16 *)this->f0x48_64;
    v2->f0x1e_16 = v2->f0x1e_16 | 0x200;
    return v2;
}
