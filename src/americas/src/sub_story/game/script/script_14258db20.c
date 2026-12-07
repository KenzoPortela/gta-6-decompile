#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14258db20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_145009460.h"

struct s_14258db20_16 *sub_14258db20(struct s_14258db20_0 *a1)
{
    struct s_14258db20_16 *v1;
    uint32_t v2;

    sub_14500a530(a1->f0x0_64, a1->f0x8_32, a1->f0xc_32);
    v1 = (struct s_14258db20_16 *)a1->f0x10_64;
    v2 = atomic_add32((uint64_t)v1, 0xffffffff);
    if (v2 != 0x80000001) {
        return v1;
    }
    return SetEvent(v1->f0x8_64);
}
