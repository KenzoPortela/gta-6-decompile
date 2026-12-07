#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cea070.h"
#include "americas/src/sub_story/game/system/system_143ce9ec0.h"

int8_t sub_143cea070(uint32_t a1, uint32_t a2, void *a3)
{
    void *v1;

    v1 = (void *)sub_143ce9ec0(a1, a2);
    if (v1 != NULL) {
        *(uint8_t *)a3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1);
    }
    return v1 != NULL;
}
