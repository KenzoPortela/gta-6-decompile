#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_145543660.h"

uint64_t sub_14018a7e0(uint32_t a1, uint32_t a2)
{
    struct s_14018a7e0_32 *v1;

    if ((~a1 & 0x3fffff) != 0) {
        v1 = *(ptr_u *)sub_14003b530(&g_14ab42e88, a1);
        if (__builtin_expect(!!(v1 != NULL && v1->f0x28_16 != 0), 0)) {
            return sub_145543660(v1, a2);
        }
    }
    return 0;
}
