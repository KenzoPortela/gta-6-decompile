#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416a37a0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"

int32_t sub_1416a37a0(struct s_1416a37a0_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v2, v3;

    v1 = a1->f0x570_32;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((v1 & 0x220) != 0), 0)) {
        return v2;
    }
    if (__builtin_expect(!!((v1 & 0x110) != 0), 0)) {
        v2 = 0;
    } else {
        v3 = a1->f0x55c_32;
        if (!((v3 >> 26) & 1) && (a1->f0x14_8 & 0x20) == 0) {
            v2 = (v3 >> 25) & 1;
        }
    }
    return v2;
}
