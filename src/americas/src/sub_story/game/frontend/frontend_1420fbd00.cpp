#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fbd00.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"

struct s_1400dbe70_16 *class_14662b170::vf29()
{
    struct s_1420fbd00_16 *v1;

    this->f0x204_8 = (*(uint8_t *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 250) & 0xfe) != 12;
    v1 = (struct s_1420fbd00_16 *)this->f0x48_64;
    v1->f0x1e_16 = v1->f0x1e_16 | 0x200;
    return v1;
}
