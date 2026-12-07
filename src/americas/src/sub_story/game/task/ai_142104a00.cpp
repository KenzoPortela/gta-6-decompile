#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142104a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14050e960.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int8_t class_14664aa70::vf4()
{
    struct s_14050e960_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 2320)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_14050e960(v1, this->f0x10_32)));
        v2 = v3 != 0;
    }
    return v2;
}
