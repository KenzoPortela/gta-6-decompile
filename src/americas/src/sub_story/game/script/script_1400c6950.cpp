#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1400c6950.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"

uint64_t class_1462fd480::vf91(uint32_t a2)
{
    uint64_t v1, v3, v4;
    struct s_1400c6950_32 *v2;

    v1 = a2;
    v2 = (struct s_1400c6950_32 *)this->vt->vf127(this, 0xba180afb232d1b4b, v1);
    if (v2 == NULL) {
        v3 = this->vt->vf127(this, 0x33f70dfaf2c50989, v1);
        if (v3 != 0) {
            return (*(uint64_u *)v3 << 4) & 0xffffffffff0;
        }
        v4 = *(uint32_u *)(this->vt->vf127(this, 0x4eaa16dd829995bc, v1)   + 4);
    } else {
        v4 = v2->f0xc_32;
    }
    return v4 << 4;
}
