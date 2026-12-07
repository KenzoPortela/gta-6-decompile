#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ef6ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ce850.h"

void *sub_144ef6ea0(uint32_t a1)
{
    uint32_t v1;
    struct s_144ef6ea0_32 *v2;

    v1 = *(uint32_u *)&g_14aaf41a8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return NULL;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14aaf41a0 + ((uint64_t)(a1 % v1) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_144ef6ea0_32 *)v2->f0x10_64;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            return NULL;
        }
    }
    return (void *)v2->f0x8_64;
}
