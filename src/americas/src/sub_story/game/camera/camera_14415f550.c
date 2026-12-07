#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14415f550.h"
#include "americas/src/sub_story/game/camera/camera_1406c3940.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/camera/camera_14415ef90.h"
#include "americas/src/sub_story/game/camera/camera_14415efb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14415f590_0 *sub_14415f550(void)
{
    struct s_14415f590_0 *v1;

    v1 = (struct s_14415f590_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 4);
    if (v1 != NULL) {
        sub_14415f590(v1);
    }
    return v1;
}

void sub_14415f580(uint64_t a1, struct s_14415f590_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14415f590(a2); return;
}

struct s_14415f590_0 *sub_14415f590(struct s_14415f590_0 *a1)
{
    sub_1406c3bc0(a1);
    sub_1406c3bc0((void *)a1 + 8);
    a1->f0x10_32 = 0;
    sub_14415efb0((void *)a1 + 20);
    sub_1406c3bc0((void *)a1 + 36);
    sub_1406c3bc0((void *)a1 + 44);
    a1->f0x34_32 = 0;
    sub_14415efb0((void *)a1 + 56);
    sub_14415ef90((void *)a1 + 72);
    sub_14415ef90((void *)a1 + 96);
    sub_14415ef90((void *)a1 + 120);
    return a1;
}
