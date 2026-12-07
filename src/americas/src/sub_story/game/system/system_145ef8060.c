#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ef8060.h"
#include "americas/src/sub_story/game/camera/camera_142076910.h"

void sub_145ef8060(struct s_145ef8060_0 *a1, uint8_t a2)
{
    a1->f0x285_8 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        *(uint128_t *)((void *)a1 + 608) = 0;
    }
    return;
}
