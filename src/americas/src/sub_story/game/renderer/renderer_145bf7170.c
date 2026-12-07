#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf7170.h"
#include "americas/src/sub_story/game/network/network_141df2760.h"

int8_t sub_145bf7170(void *a1, int32_t a2)
{
    uint8_t local_28[40];

    *(uint64_u *)local_28 = 0x100000000;
    *(uint32_u *)&local_28[8] = 1;
    *(ptr_u *)&local_28[16] = a1;
    *(ptr_u *)&local_28[24] = a1;
    *(ptr_u *)&local_28[32] = a1 + a2;
    return sub_141df2760(local_28);
}
