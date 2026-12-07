#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140019cc0.h"

int32_t sub_140019cc0(void *a1)
{
    uint32_t v1, v2, v3;

    do {
        v1 = *(uint32_u *)a1;
        v2 = (uint16_t)(v1 - 1) | (v1 & 0xffff0000);
        v3 = atomic_cas32((uint64_t)a1, v1, v2);
    } while (v1 != v3);
    return v2;
}
