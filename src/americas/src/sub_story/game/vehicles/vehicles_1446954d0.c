#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446954d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_140c415f0.h"

uint64_t sub_1446954d0(struct s_1446954d0_0 *a1, uint8_t a2)
{
    uint64_t rax;

    if (a2 != 2) {
        return sub_140c416c0(a1);
    }
    if ((a1->f0x407_8 & 1) == 0) {
        return sub_140c416c0(a1);
    }
    return (rax & 0xffffffffffffff00) | 1;
}
