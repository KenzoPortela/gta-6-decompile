#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14201b430.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_1463fba30::vf28()
{
    uint32_t v1, v2, v4, v5;
    struct s_14201b430_32 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if ((uint8_t)sub_144e66b80(this->f0x258_16, 0) != 0) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    v2 = this->f0x228_32;
    if (v2 == 0x1ffff) {
        v1 = (this->f0xd0_32 & 0x1fc0000) != 0x100000;
        sub_144ecf9b0();
        return v1;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((v2 ^ v4) <= 0x1ffff) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            if (v3->f0x0_64 != 0) {
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
        }
    }
    v1 = (this->f0xd0_32 & 0x1fc0000) != 0x100000;
    sub_144ecf9b0();
    return v1;
}
