#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14214a090.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void class_146709eb0::sub_14214a090()
{
    uint32_t v1, v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44350)));
    if (this->f0xc_32 != 0) {
        if (this->f0x10_32 != 0) {
            this->vt->vf1(this);
            v1 = this->f0xc_32;
            this->f0x8_32 = v1;
        }
    } else if (this->f0x14_8 == 1) {
        this->vt->vf2(this);
        v2 = 0;
        this->f0x8_32 = v2;
    }
    this->f0x14_8 = 0;
    this->f0xc_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44350))); return;
}
