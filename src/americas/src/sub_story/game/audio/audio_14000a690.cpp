#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"

int32_t class_1466cd800::vf4()
{
    struct s_14000a690_33 *v1;

    v1 = (struct s_14000a690_33 *)sub_144eb3750(*(uint32_u *)(this->f0x8_64 + 156));
    if (v1 != NULL) {
        sub_14541a710(v1->f0x9c_32, ((char *)((void *)this)) + 52, 0);
    }
    this->f0x30_32 = this->f0x30_32 | 0x1ffff;
    this->f0x34_64 = 0xffffffff;
    return 0xffffffff;
}
