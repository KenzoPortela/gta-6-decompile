#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b31b40.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/peds/peds_1456b38f0.h"

int8_t sub_142b31b40(struct s_142b31b40_0 *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint32_t v2, v3;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x28_64;
        v2 = (uint32_t)sub_1456b3cf0(a1->f0x20_32, v1, a2);
        if (v2 != -1) {
            v3 = *(uint32_u *)(v1 + (uint64_t)(v2 >> 4) * 1040 + ((v2 & 0xf) << 6) + 56);
            *(uint32_u *)a3 = v3;
            return 1;
        }
    }
    return 0;
}
