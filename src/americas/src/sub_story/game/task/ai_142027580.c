#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142027580.h"
#include "americas/src/sub_story/game/frontend/frontend_14061d090.h"
#include "americas/src/sub_story/game/renderer/renderer_145348760.h"

uint64_t class_14641ab30__vf1(struct class_14641ab30 *self, void *a2)
{
    int32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = self->f0x10_32;
    v2 = a2 + v1;
    v3 = v2 + 676;
    if (*(uint8_t *)v3 == 0) {
        *(uint8_t *)(v2 + 843) = 0;
        *(uint32_u *)(a2 + ((int64_t)v1 << 2) + 8) = 0xc479c000;
        *(uint8_t *)v3 = 1;
        v4 = *(uint64_u *)&g_1487669f8;
        v5 = *(uint64_u *)&g_148766a00;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            ((fn_t)v5)(v4, (uint32_t)v1, a2);
        } else {
            ((fn_t)v5)((uint32_t)v1);
        }
    }
    if (*(uint8_t *)(v2 + 843) != 1) {
        return 0;
    }
    return sub_1453491b0(*(uint32_u *)(a2 + ((int64_t)v1 << 2) + 8), self->f0x18_32, self->f0x14_32);
}
