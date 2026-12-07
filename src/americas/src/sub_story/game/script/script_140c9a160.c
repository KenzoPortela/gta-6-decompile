#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c9a160.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"

int32_t sub_140c9a160(void *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1;
    uint32_t v2;
    uint8_t local_18[8];

    v1 = ((uint32_t)a2 == 0) | (a1 == NULL);
    if (v1 != 0) {
        return 0xffffffff;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1, a2, v1)   == 0) {
        v2 = 0xffffffff;
    } else {
        sub_14006e840(VCALL(a1, 21)(a1), local_18, (uint32_t)a2);
        if (*(uint8_t *)local_18 == 0) {
            v2 = 0xffffffff;
        } else {
            v2 = *(uint32_u *)&local_18[4];
        }
    }
    return v2;
}
