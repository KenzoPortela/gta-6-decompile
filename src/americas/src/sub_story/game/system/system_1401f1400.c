#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401f1400.h"

uint64_t sub_1401f1400(void *a1, struct s_1401f1400_1 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = VCALL(a1, 8)(a1);
    if (a2 != NULL) {
        v2 = a2->f0x14a_8;
        v3 = v2 + (uint32_t)(v2 == 0);
        a2->f0x14a_8 = v3;
        v1 = v3;
    }
    return v1;
}
