#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141fd1fd0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_1401f1590.h"

uint64_t class_1463536a0::vf30()
{
    struct s_141fd1fd0_32 *v1;
    void *v2;

    v1 = (struct s_141fd1fd0_32 *)this->f0x68_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            return VCALL(v2, 8)(v2);
        }
    }
    return 0;
}
