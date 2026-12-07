#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407e5b60.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/camera/camera_1407e5bd0.h"

void sub_1407e5b60(struct s_1407e5ba0_0 *a1, uint32_t a2, uint32_t a3)
{
    sub_1407e5b90(a1, a2, a3);
    sub_1407e5b90((void *)a1 + 40, a2, a3); return;
}

void sub_1407e5b90(struct s_1407e5ba0_0 *a1, uint32_t a2, uint32_t a3)
{
    sub_1407e5ba0(a1, a2, a3); return;
}

void sub_1407e5ba0(struct s_1407e5ba0_0 *a1, uint32_t a2, uint32_t a3)
{
    sub_1407e5bd0(a1);
    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    return;
}
