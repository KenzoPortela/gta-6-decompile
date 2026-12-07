#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e80.h"
#include "americas/src/sub_story/game/system/system_144ebd630.h"

struct s_144ed7e80_16 *sub_144ed7e80(uint32_t a1)
{
    struct s_144ed7e80_16 *v1;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x11f8_32 = a1;
    return v1;
}
