#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14014b890.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

struct s_14014b890_1 *sub_14014b890(struct s_14014b890_0 *a1, struct s_14014b890_1 *a2, uint32_t a3)
{
    struct s_14014b890_32 *v1;
    uint64_t v2, v3;

    if (a3 > 33) {
        v1 = NULL;
        v2 = 0xffffffff;
    } else {
        v3 = (uint64_t)a3 & 0x3f;
        if (lshr64(0x21100100, v3) & 1) {
            v1 = (struct s_14014b890_32 *)a1->f0x20_64;
            v2 = 0;
        } else if (lshr64(0x210800040, v3) & 1) {
            v1 = (struct s_14014b890_32 *)a1->f0x20_64;
            v2 = ((int32_t (*)(FD_ANYARGS))sub_14001bd40)(*(uint64_u *)(*(uint64_u *)(v1->f0x3b30_64 + 16) + 128), 0x8133de19, 64);
        } else {
            v1 = NULL;
            v2 = 0xffffffff;
        }
    }
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    return a2;
}
