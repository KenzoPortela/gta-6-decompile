#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b31f10.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/peds/peds_1456b38f0.h"

int8_t sub_142b31f10(struct s_142b31f10_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x28_64;
        v2 = (uint32_t)sub_1456b3cf0(a1->f0x20_32, v1, a2);
        if (v2 != -1) {
            v3 = ((v2 & 0xf) << 6) + ((uint64_t)v1 + (uint64_t)(v2 >> 4) * 1040);
            if (*(uint32_u *)(v3 + 68) > a3) {
                v4 = *(uint64_u *)(*(uint64_u *)(v3 + 72) + ((uint64_t)a3 << 3));
                *(uint64_u *)a4 = v4;
                return 1;
            }
        }
    }
    return 0;
}
