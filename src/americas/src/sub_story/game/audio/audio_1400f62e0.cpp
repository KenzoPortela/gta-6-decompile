#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"

int8_t class_1462fd480::vf95(uint32_t a2)
{
    uint64_t v1;
    struct s_1400f62e0_32 *v2;
    struct s_1400f62e0_33 *v3;
    uint8_t v4;

    v1 = a2;
    v2 = (struct s_1400f62e0_32 *)this->vt->vf127(this, 0xba180afb232d1b4b, v1);
    if (v2 == NULL) {
        v3 = (struct s_1400f62e0_33 *)this->vt->vf127(this, 0x33f70dfaf2c50989, v1);
        if (v3 == NULL) {
            v4 = *(uint8_t *)(this->vt->vf127(this, 0x4eaa16dd829995bc, v1)   + 15);
        } else {
            v4 = v3->f0x6_8;
        }
    } else {
        v4 = v2->f0x11_8;
    }
    return v4;
}
