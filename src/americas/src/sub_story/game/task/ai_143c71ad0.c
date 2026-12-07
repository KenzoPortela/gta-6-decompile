#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c71ad0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

struct s_143c71ad0_16 *sub_143c71ad0(void *a1)
{
    struct s_143c71ad0_16 *v1;
    uint32_t v2;

    v1 = (struct s_143c71ad0_16 *)sub_144e24670(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return v1;
    }
    v2 = v1->f0x10_32;
    if ((v2 >> 8) & 1) {
        v1->f0x10_32 = v2 & 0xfffffeff;
        if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
            ((fn_t)v1->f0x38_64)((void *)v1 + 32, 8);
        }
    }
    v1->f0x134_32 = 0x3fffffff;
    return v1;
}
