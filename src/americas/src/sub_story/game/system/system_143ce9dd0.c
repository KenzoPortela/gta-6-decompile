#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce9dd0.h"
#include "americas/src/sub_story/game/system/system_14154f340.h"

int32_t sub_143ce9dd0(uint32_t a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint32_t local_1c;

    v1 = (void *)sub_14154f340(a1, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 9))(v1)   == 0) {
        v2 = 0;
    } else {
        VCALL(v1, 10)(v1, &local_1c, a2);
        v2 = local_1c;
    }
    return v2;
}
