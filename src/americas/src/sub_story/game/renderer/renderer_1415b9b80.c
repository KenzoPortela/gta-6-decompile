#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9b80.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140792680.h"

int32_t sub_1415b9b80(struct s_1415b9b80_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_1415b9ba0(a1->f0x70_64, a1->f0x78_16);
}

int32_t sub_1415b9ba0(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v3, v5;
    uint32_t v4;

    if (__builtin_expect(!!(a2 != 0), 1)) {
        v1 = sub_140792680(4);
        v2 = (uint32_t)a2 << 4;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = v3 + 16;
            v4 = v4 + (*(uint32_u *)(a1 + v3) == (uint32_t)v1);
            if (v2 == v5) {
                return v4;
            }
            v3 = v5;
        }
    }
    return 0;
}
