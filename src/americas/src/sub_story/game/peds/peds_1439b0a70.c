#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439b0a70.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/text/text_14599fa90.h"

void sub_1439b0a70(struct s_1439b0a70_0 *a1)
{
    struct s_14599fa90_1 *v1;

    if (__builtin_expect(!!(a1->f0xa8_32 != -1), 0)) {
        v1 = (struct s_14599fa90_1 *)a1->f0x90_64;
        sub_14599fa90(a1, v1 != NULL ? (uint64_t)v1 : (uint64_t)&g_14ab6c9c8); return;
    }
    return;
}
