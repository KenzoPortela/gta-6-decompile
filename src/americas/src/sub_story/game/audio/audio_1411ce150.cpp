#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411ce150.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/system/system_140518660.h"

struct s_1411ce150_16 *class_14631faf0::vf5()
{
    struct s_1411ce150_16 *v1;
    struct s_1411ce150_32 *v2;

    v1 = (struct s_1411ce150_16 *)this->f0x20_64;
    if (v1 == NULL) {
        return v1;
    }
    v2 = (struct s_1411ce150_32 *)v1->f0x1c8_64;
    if (v2 != NULL && (v1->f0x1f8_32 == 9 || v2->f0x1e8_32 == 3)) {
        v1->f0x2b0_8 = v1->f0x2b0_8 | 0x10;
    }
    return v1;
}
