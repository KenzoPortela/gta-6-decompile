#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e1180.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"

uint64_t sub_1429e1180(uint32_t a1)
{
    return sub_1429e1190(a1);
}

uint64_t sub_1429e1190(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1408bc570(a1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x5c79cb42)   != 0) {
            return (uint64_t)v1;
        }
    }
    return 0;
}
