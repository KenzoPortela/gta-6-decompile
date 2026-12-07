#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d6a8d0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"

int8_t sub_143d6a8d0(struct s_143d6a8d0_0 *a1)
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;
    uint64_t v5;

    v1 = a1->f0xc4_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 88);
        if (v4 == NULL) goto continue_b5;
        v5 = VCALL(v4, 28)(v4);
        if ((uint32_t)v5 == 1) {
            return 1;
        }
        v3 = a1->f0xc4_32;
    continue_b5:
        v2 = v2 + 1;
    } while (v2 < v3);
    return 0;
}
