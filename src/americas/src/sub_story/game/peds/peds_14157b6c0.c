#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14157b6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14157b710.h"

struct s_1403dd960_0 *sub_14157b6c0(struct s_14157b6c0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1403dd960_0 *v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = (struct s_1403dd960_0 *)sub_14157b710(a1);
        v2 = a2;
        v3 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    } else {
        v1 = (struct s_1403dd960_0 *)sub_1403ddb40(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return v1;
        }
        v2 = a2;
        v3 = 0;
    }
    return sub_1403dd960(v1, v2, v3);
}
