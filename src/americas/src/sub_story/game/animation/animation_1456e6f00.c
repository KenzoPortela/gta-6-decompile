#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1456e6f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"

int8_t sub_1456e6f00(uint32_t a1, struct s_1456e6f00_1 *a2)
{
    uint64_t rax;

    if ((a1 >> 18) & 1) {
        if ((a2->f0x180_8 & 2) == 0) {
            return 0;
        }
        rax = sub_144fde790(a2->f0x170_32, ((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x17c_8);
        if (__builtin_expect(!!(rax == 0), 1)) {
            return 0;
        }
    } else if ((a1 >> 19) & 1 && (a2->f0x180_8 & 2) != 0) {
        rax = sub_144fde790(a2->f0x170_32, ((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x17c_8);
        if (__builtin_expect(!!(rax != 0), 1)) {
            return 0;
        }
    }
    return 1;
}
