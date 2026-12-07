#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140dbb230.h"
#include "americas/src/sub_story/game/audio/audio_140178200.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_14647cd10::vf6()
{
    uint32_t v1, v3;
    void *v2;
    uint8_t local_7708[30448];

    __chkstk();
    if ((this->f0x50_8 & 0x10) != 0) {
        this->f0x3c_8 = 1;
        v1 = this->f0x14_32;
        sub_144ecf9a0(v1, ((void *)(this->f0x18_64)));
        sub_144ecfad0(((struct s_144ecfa30_0 *)(local_7708)), ((struct s_14020ed90_0 *)(((char *)((void *)this)) + 16)));
        v2 = (void *)this->f0x48_64;
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 44))(v2);
        sub_144ecfa30(((struct s_144ecfa30_0 *)(local_7708)));
        this->f0x3c_8 = 0;
    } else {
        v3 = 0;
    }
    return v3;
}
