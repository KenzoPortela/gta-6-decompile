#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1443414f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c463f0.h"

int8_t sub_1443414f0(struct s_1443414f0_0 *a1, struct s_1443414f0_1 *a2)
{
    uint64_t rax;
    uint32_t v1;

    if (a2 == NULL) {
        return (a1->f0x18_64 == 0) & a1->f0x16_8;
    }
    v1 = a2->f0xdc_32;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        return 1;
    }
    if (__builtin_expect(!!(v1 == 2), 0)) {
        return 0;
    }
    rax = v1;
    return (a1->f0x18_64 == 0) & a1->f0x16_8;
}
