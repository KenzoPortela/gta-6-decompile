#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141962370.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"

void sub_141962370(uint64_t a1, struct s_141962380_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141962380(a2); return;
}

struct s_141962380_0 *sub_141962380(struct s_141962380_0 *a1)
{
    a1->f0x20_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x24_64 = 0x42c8000042c80000;
    a1->f0x2c_32 = 0;
    return a1;
}
