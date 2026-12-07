#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14453b040.h"
#include "americas/src/sub_story/game/audio/audio_14032c3a0.h"
#include "americas/src/sub_story/game/audio/audio_14453a790.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"

int8_t class_14662e330::vf29()
{
    void *v1, *v3, *v4, *v5;
    struct s_14453b040_33 *v2;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = ((char *)((void *)this)) + 160;
    v2 = ((struct s_14032c940_3 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    sub_144dd3330(((void *)(v2->f0x24_32)), &local_2c);
    sub_144f86e10(((struct s_140004c80_0 *)(v1)), local_2c);
    v3 = ((char *)((void *)this)) + 216;
    sub_144dd3330(((void *)(v2->f0x24_32)), &local_30);
    sub_144f86e10(((struct s_140004c80_0 *)(v3)), local_30);
    v4 = ((char *)((void *)this)) + 272;
    sub_144dd3330(((void *)(v2->f0x28_32)), &local_34);
    sub_144f86e10(((struct s_140004c80_0 *)(v4)), local_34);
    v5 = ((char *)((void *)this)) + 328;
    sub_144dd3330(((void *)(v2->f0xc_32)), &local_38);
    sub_144f86e10(((struct s_140004c80_0 *)(v5)), local_38);
    sub_144dd3330(((void *)(v2->f0x20_32)), &local_3c);
    return sub_144f86e10(((struct s_140004c80_0 *)(v1)), local_3c);
}
