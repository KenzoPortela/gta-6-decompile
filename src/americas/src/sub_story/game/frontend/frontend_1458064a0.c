#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458064a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"

int32_t sub_1458064a0(uint32_t a1, struct s_1458064a0_1 *a2)
{
    struct s_1458064a0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1458064a0_32 *)a2->f0x150_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_14284e980(v1->f0x8_64, v1->f0x10_16, a1);
        if (v2 != 0) {
            return *(uint32_u *)v2 * 3600;
        }
    }
    return a2->f0x90_32 * 60;
}
