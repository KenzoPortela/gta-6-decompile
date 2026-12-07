#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140e76030.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dd7c0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"

void sub_140e76030(struct s_140e76030_0 *a1)
{
    struct s_14501e9e0_0 *v1, *v2;
    uint64_t v3, v5;
    uint32_t v4;

    if (a1->f0xac_32 == 0) {
        a1->f0xac_32 = 0;
        return;
    }
    v1 = (void *)a1 + 176;
    v2 = v1;
    v3 = 0;
    do {
        sub_14501e9e0(v2);
        v4 = a1->f0xac_32;
        v3 = v3 + 1;
        v2 = (void *)v2 + 16;
    } while (v3 < v4);
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 4;
        do {
            sub_14501e9e0(v1);
            v1 = (void *)v1 + 16;
            v5 = v5 - 16;
        } while (v5 != 0);
    }
    a1->f0xac_32 = 0;
    return;
}
