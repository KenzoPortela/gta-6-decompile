#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf4e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_145cf4e90(uint64_t a1, struct s_144e258f0_0 *a2, struct s_145cf4e90_2 *a3, uint8_t a4)
{
    uint32_t v1;

    if (__builtin_expect(!!(a4 == 0), 0)) {
        v1 = *(uint32_u *)(a3->f0x40_64 + 52);
        if (__builtin_expect(!!((v1 & 0x300000) == 0), 0)) {
            if ((v1 & 0x80001) != 1) {
                sub_141219850(a2, a3, 0); return;
            }
        }
    }
    return;
}
