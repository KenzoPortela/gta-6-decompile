#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1437a3220.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"

void sub_1437a3220(uint32_t a1, void *a2, struct s_1437a3220_2 *a3)
{
    uint64_t v1, v2;
    void *v3;
    int32_t v4;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = a2 + v2;
        if ((*(uint8_t *)(v3 + 4) & 0x10) == 0) goto continue_1437a324d;
        v4 = a3->f0x3c_32;
        if (v4 != 15) {
            a3->f0x3c_32 = v4 + 1;
            *(uint32_u *)((void *)a3 + ((int64_t)v4 << 2)) = *(uint32_u *)v3;
        }
    continue_1437a324d:
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}
