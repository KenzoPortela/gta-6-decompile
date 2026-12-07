#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145c49eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_141e46da0.h"

void sub_145c49eb0(uint64_t a1)
{
    struct s_145c49eb0_32 *v1;
    uint8_t local_c[12];

    v1 = *(ptr_u *)((a1 & 0xfffffffffffffff0) + 56);
    if (v1 != NULL) {
        if ((v1->f0x1a_8 & 0x40) != 0) {
            *(uint8_t *)local_c = 0;
            *(uint64_u *)&local_c[4] = 0;
            sub_141e46da0(v1, local_c);
        }
    }
    return;
}
