#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142985360.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"

uint64_t sub_142985360(uint32_t a1)
{
    return sub_142985370(a1);
}

uint64_t sub_142985370(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1408bc570(a1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x77fdc2c0)   != 0) {
            return (uint64_t)v1;
        }
    }
    return 0;
}
