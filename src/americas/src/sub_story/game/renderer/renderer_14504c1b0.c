#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"

uint64_t sub_14504c1b0(void)
{
    return sub_14504c1c0();
}

void *sub_14504c1c0(void)
{
    struct class_146194cc0 *v1;
    uint64_t v2, v3;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    v2 = (uint64_t)v1->vt->vf9;
    if (__builtin_expect(!!(v2 != (uint64_t)class_146194cc0__vf9), 0)) {
        v3 = ((fn_t)v2)(v1, class_146194cc0__vf9);
    } else {
        v3 = ((void * (*)(FD_ANYARGS))class_146194cc0__vf9)(v1, 16);
    }
    return (void *)(v3 + 1104);
}
