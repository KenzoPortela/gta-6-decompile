#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415608e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140164db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"
#include "americas/src/sub_story/game/system/system_14034beb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"

struct s_1415608e0_16 *sub_1415608e0(struct s_1415608e0_0 *a1, uint64_t a2, struct s_14034beb0_1 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_1415608e0_16 *v2;
    uint128_t local_28;

    v1 = a5;
    local_28 = 0;
    v2 = (struct s_1415608e0_16 *)sub_145204e60(a2, a3, 1, 2, 0, a4, 1, v1, __unset(stack_48), __unset(stack_50));
    if (v2 != NULL) {
        if (a1->f0x12778_8 == 0 && v2->f0x28_64 != 0) {
            sub_141560960(a1);
            a1->f0x12778_8 = 1;
        }
    }
    return v2;
}

void sub_141560960(struct s_141560960_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x127c8_64;
    if (v1 == NULL) {
        sub_140188430((void *)a1 + 0x12780);
        v1 = (void *)a1->f0x127c8_64;
    }
    VCALL(v1, 131)(v1, 0xc280, 0x20000, 0, 0xffffffffff00);
    return;
}
