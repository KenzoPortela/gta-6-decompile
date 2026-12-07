#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce9fb0.h"
#include "americas/src/sub_story/game/system/system_143ce9ec0.h"

int8_t sub_143ce9fb0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    void *v1;
    uint32_t local_24;

    v1 = (void *)sub_143ce9ec0(a1, a2);
    if (v1 != NULL) {
        VCALL(v1, 16)(v1, &local_24, a3);
        *(uint32_u *)a4 = local_24;
    }
    return v1 != NULL;
}
