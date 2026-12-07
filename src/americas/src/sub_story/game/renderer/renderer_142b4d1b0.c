#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142b4d1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_143b0fc90.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"

uint64_t sub_142b4d1b0(struct s_142b4d1b0_0 *a1)
{
    void *rax;
    uint8_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return   (uint64_t)rax;
    }
    v1 = a1->f0x30_8;
    if (v1 == 4) {
        rax = (void *)sub_1452feab0(a1->f0x9c_32);
        if (rax != NULL) {
            return ((uint64_t (*)(FD_ANYARGS))sub_143b0fc90)(rax);
        }
    } else if (v1 != 3) {
        rax = (void *)(uint64_t)v1;
    } else {
        rax = (void *)sub_144da10f0(a1->f0x9c_32);
        if (rax != NULL) {
            return ((uint64_t (*)(FD_ANYARGS))sub_14020cc30)(rax, 2);
        }
    }
    return   (uint64_t)rax;
}
