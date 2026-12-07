#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1454590f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140738fa0.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"

void sub_1454590f0(void)
{
    int32_t v1;
    uint32_t v2, v4, v7;
    struct s_1454590f0_33 *v3;
    void *v5, *v6;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14a02cf38 + 12);
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)&g_14a02cf38;
        v4 = v2 & 0xffffff;
        v5 = (void *)v3->f0x0_64;
        if (((v5 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & v3->f0x30_32) != 0)) != 0) goto continue_b3;
        v6 = v5 + v4 * v3->f0x8_32;
        if ((uint8_t)sub_140a813b0(v6) == 0) {
            VCALL(v6, 0)(v6, 1);
        }
    continue_b3:
        v7 = v2 + 1;
        v2 = v7;
    } while ((uint32_t)v1 != v2);
    return;
}
