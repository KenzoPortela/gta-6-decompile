#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d7eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d7ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0fbe0.h"

uint64_t sub_1416d7eb0(void)
{
    uint64_t rdx;
    uint64_t r8;
    uint64_t v1, v2;

    v1 = sub_141b0fbe0(2200, rdx, r8);
    if (v1 != 0) {
        v2 = 0;
        do {
            ((struct class_146540c58 *)((struct class_146540c58 *)(v1 + v2)))->ctor();
            v2 = v2 + 40;
        } while (v2 != 2200);
    }
    return v1;
}
