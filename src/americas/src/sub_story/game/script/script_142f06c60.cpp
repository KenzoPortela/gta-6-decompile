#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f06c60.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_141fe8740.h"

void *class_1463acd00::vf3(void *a2, struct s_142f06c60_2 *a3)
{
    struct s_142f06c60_32 *v1;
    uint32_t v2;

    v1 = (struct s_142f06c60_32 *)a3->f0x128_64;
    if (v1 == NULL) {
        v2 = 0;
    } else if ((v1->f0x10_8 & 1) != 0) {
        v2 = this->f0x14_32;
    } else {
        v2 = this->f0x10_32;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
