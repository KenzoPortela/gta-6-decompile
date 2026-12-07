#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e8d30.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"

void *sub_1429e8d30(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1408bc570(a1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x658af017)   != 0) {
            return v1;
        }
    }
    return NULL;
}
