#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456d0180.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145359720.h"

uint64_t class_1466857a0::vf90()
{
    struct s_1456d0180_32 *v1;

    v1 = (struct s_1456d0180_32 *)this->f0x8_64;
    if ((v1->f0x68_8 & 0x20) != 0) {
        return ((uint64_t)this & 0xffffffffffffff00) | 1;
    }
    return ((uint64_t)(sub_145359720(((struct s_14023e560_33 *)(v1)), ((struct s_14023cbc0_0 *)(this->f0x48_64)), 0)));
}
