#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431588b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141119d90.h"

uint64_t sub_1431588b0(void *a1)
{
    struct s_1431588b0_32 *v1, *v2;

    v1 = *(ptr_u *)&g_148002ef8;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!(v1 == a1), 0)) {
        v2 = *(ptr_u *)&g_148002ef8;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        *(uint64_u *)&g_148002ef8 = v2->f0x38_64;
    } else {
        for (;;) {
            v2 = (struct s_1431588b0_32 *)v1->f0x38_64;
            if (v2 == NULL) {
                return (uint64_t)v2;
            }
            if (v2 != a1) {
                v1 = v2;
            } else {
                break;
            }
        }
        v1->f0x38_64 = 0;
        v1->f0x38_64 = v2->f0x38_64;
    }
    v2->f0x38_64 = 0;
    v2->f0x44_8 = 0;
    return (uint64_t)v2;
}
