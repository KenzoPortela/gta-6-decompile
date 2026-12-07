#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140158b60.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/renderer/renderer_14501d960.h"
#include "americas/src/sub_story/game/scene/scene_1452ae3f0.h"

void sub_140158b60(struct s_140158b60_0 *a1, struct s_140158b60_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    ((struct class_1465357d0 *)((struct class_1465357d0 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_1465357d0::vf2()
{
    ((struct class_1462064c0 *)((struct class_1462064c0 *)((uint64_t)this + 16)))->vf1(0);
    sub_1452ae420(this, 0); return;
}
