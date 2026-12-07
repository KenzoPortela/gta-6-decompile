#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141885c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/control/control_140c3b8f0.h"
#include "americas/src/sub_story/game/task/ai_141885c60.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

uint64_t class_146403f00::vf31()
{
    uint64_t v1;
    struct s_141885c00_33 *v2;
    uint16_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x10_64 + 156;
    sub_141885c60(*(uint32_u *)v1, ((struct s_140003340_34 *)(((char *)((void *)this)) + 368)));
    v2 = (struct s_141885c00_33 *)sub_144fdf400(*(uint32_u *)v1);
    if (v2 != NULL) {
        v2->f0x10_8 = v2->f0x10_8 & 0xbf;
    }
    v3 = this->f0x18c_16;
    if (v3 <= 2047) {
        sub_140c3b8f0(v3);
        this->f0x18c_16 = 0xffff;
    }
    return ((uint64_t)(sub_144ecf9b0()));
}
