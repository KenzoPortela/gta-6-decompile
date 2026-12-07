#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fa0ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"

struct class_146217c00 *class_146217c00::vf1()
{
    struct s_141fa0ca0_16 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_141fa0ca0_32 *v4;

    v1 = (struct s_141fa0ca0_16 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xa0_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    ((struct class_146217c00 *)((struct class_146217c00 *)v1))->ctor(((void *)(v3)), 0);
    v1->f0xa9_8 = this->f0xa9_8;
    v1->f0xaa_8 = this->f0xaa_8;
    v1->f0xab_8 = this->f0xab_8;
    v1->f0xa4_32 = this->f0xa4_32;
    v1->f0xa8_8 = this->f0xa8_8;
    return v1;
}
