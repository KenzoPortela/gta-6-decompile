#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452358f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8100.h"
#include "americas/src/sub_story/game/physics/physics_145154160.h"

int8_t sub_1452358f0(void)
{
    if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2464) != 2) {
        return sub_145154160();
    }
    return sub_1403a8100();
}
