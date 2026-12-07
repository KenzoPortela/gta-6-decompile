#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af6930.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8490.h"
#include "americas/src/sub_story/game/peds/peds_1456b38f0.h"

int32_t sub_145af6930(uint32_t a1)
{
    return sub_145af6950(*(uint64_u *)sub_1419f8490(), a1);
}

int32_t sub_145af6950(struct s_145af6950_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    void *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x28_64;
        v3 = (uint32_t)sub_1456b3cf0(a1->f0x20_32, v2, a2);
        if (v3 == -1) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)(v2 + (uint64_t)(v3 >> 4) * 1040 + ((v3 & 0xf) << 6) + 68);
        }
    }
    return v1;
}
