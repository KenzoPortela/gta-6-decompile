#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140637e10.h"
#include "americas/src/sub_story/game/scene/scene_140637e40.h"

void sub_140637e10(struct s_140637e10_0 *a1)
{
    int64_t v1;

    if ((int32_t)a1->f0x30_32 >= 1) {
        v1 = 0;
        do {
            sub_140637e40(*(uint64_u *)((void *)a1 + (v1 << 3) + 16));
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0x30_32);
    }
    return;
}
