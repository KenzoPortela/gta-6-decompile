#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1412f1590.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/renderer/renderer_145750860.h"

int32_t sub_1412f1590(uint64_t a1, struct s_1412f1590_1 *a2)
{
    uint64_t rax;

    if (__builtin_expect(!!((uint32_t)(a1 - 4) <= 1), 1)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    if ((uint32_t)a1 == 2) {
        if (a2 != NULL && (a2->f0xd0_32 & 0x7ff) == 349) {
            return sub_145750860(a2, 0);
        }
    }
    return 0;
}
