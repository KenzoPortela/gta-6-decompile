#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141657530.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"

void *sub_141657530(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1408bc570(a1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x87f50b35)   != 0) {
            return v1;
        }
    }
    return NULL;
}
