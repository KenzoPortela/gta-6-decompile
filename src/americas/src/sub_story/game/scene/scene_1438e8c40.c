#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438e8c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1418bedc0.h"

void *sub_1438e8c40(int32_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v7;
    void *v2, *v6, *v8;
    struct s_1438e8c40_32 *v3;
    uint32_t v4;
    uint16_t v5;

    if (a1 < 1) {
        return NULL;
    }
    v1 = 0;
    do {
        v2 = a2 + v1 * 72;
        v3 = *(ptr_u *)(v2 + 16);
        if (v3 == NULL) goto continue_1438e8c84;
        v4 = *(uint32_u *)a3;
        if (v3->f0x4_32 == v4) {
            return v2;
        }
        v5 = v3->f0x10_16;
        if (v5 == 0) goto continue_1438e8c84;
        v6 = (void *)v3->f0x8_64;
        v7 = 0;
        do {
            v8 = v6 + (v7 << 3);
            if (*(uint32_u *)v8 == v4) {
                *(uint32_u *)a4 = *(uint32_u *)(v8 + 4);
                return v2;
            }
            v7 = v7 + 1;
        } while (v5 != v7);
    continue_1438e8c84:
        v1 = v1 + 1;
    } while (v1 != (uint32_t)a1);
    return NULL;
}
