#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140e827c0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"

int8_t sub_140e827c0(struct s_140e827d0_0 *a1)
{
    return sub_140e827d0(a1);
}

int8_t sub_140e827d0(struct s_140e827d0_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x77b14c55)   != 0) {
            v1 = VCALL(a1, 1)(a1, 0x77b14c55);
            if ((uint8_t)v1 != 0) {
                return a1->f0x278_8 & 1;
            }
        }
    }
    return 0;
}
