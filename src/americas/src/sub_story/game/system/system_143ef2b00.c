#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ef2b00.h"

int32_t sub_143ef2b00(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_38[48];

    v1 = (uint64_t)local_38 & 0xffffffffffffffe0;
    *(v256_t *)v1 = *(v256_t *)a1;
    return *(uint32_u *)(v1 + ((uint64_t)a2 << 2));
}
