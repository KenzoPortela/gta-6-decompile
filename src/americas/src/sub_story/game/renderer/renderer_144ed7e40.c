#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e40.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e80.h"

uint64_t sub_144ed7e40(uint32_t a1)
{
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2560) & 1) != 0) {
        return sub_144ed7e80(a1);
    }
    if (__builtin_expect(!!(a1 == 3), 0)) {
        return sub_144ed7e80(4);
    }
    if (a1 != 2) {
        return sub_144ed7e80(a1);
    }
    return sub_144ed7e80(5);
}
