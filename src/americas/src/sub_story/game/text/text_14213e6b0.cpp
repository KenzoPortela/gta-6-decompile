#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14213e6b0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/text/text_1418a3aa0.h"
#include "americas/src/sub_story/game/text/text_1418a4850.h"

void class_1466d26b0::dtor()
{
    uint32_t v1, v3;
    struct s_14213e6b0_32 *v2;

    this->vt = ((struct class_1466d26b0_vtbl *)((void *)&g_1466d26b0));
    v1 = this->f0xc30_32;
    if (v1 == 0x1ffff) {
        this->f0xc78_64 = 0;
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a943ce0));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
            sub_1418a4850(this);
        }
    }
    this->f0xc78_64 = 0;
    return;
}
