#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14133e5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"

uint64_t sub_14133e5b0(void *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t local_1c;
    uint32_t local_14;
    uint8_t local_10[12];

    local_1c = 0x100000001;
    local_14 = a2;
    *(ptr_u *)local_10 = &local_14;
    *(uint32_u *)&local_10[8] = 1;
    return sub_14114fe10(a1, local_10, a3, a4);
}
