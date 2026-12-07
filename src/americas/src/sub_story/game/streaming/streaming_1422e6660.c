#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e6660.h"
#include "americas/src/sub_story/game/control/control_141a21780.h"

int8_t sub_1422e6660(struct s_1422e6660_0 *a1, void *a2)
{
    uint32_t v1, v2, v5;
    void *v3, *v4;

    v1 = (uint32_t)sub_141a21780(a1->f0x0_64, a2, a1->f0x8_64);
    if (v1 == 0) {
        v2 = *(uint32_u *)a1->f0x18_64;
    } else {
        v3 = (void *)a1->f0x10_64;
        if (*(uint32_u *)v3 != 2) {
            *(uint32_u *)v3 = v1;
        }
        v4 = (void *)a1->f0x18_64;
        v5 = *(uint32_u *)v4 + 1;
        *(uint32_u *)v4 = v5;
        v2 = v5;
    }
    return v2 == a1->f0x20_32;
}
