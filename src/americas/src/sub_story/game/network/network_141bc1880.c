#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bc1880.h"
#include "americas/src/sub_story/game/network/network_141bc18d0.h"

uint64_t sub_141bc1880(uint64_t a1, uint64_t a2, void *a3)
{
    uint8_t local_28[29];

    *(ptr_u *)local_28 = (void *)&g_1465b59c0;
    *(uint64_u *)&local_28[8] = a2;
    *(ptr_u *)&local_28[16] = a3;
    *(uint32_u *)&local_28[24] = 0;
    *(uint8_t *)&local_28[28] = 0;
    if (a3 != NULL) {
        *(uint32_u *)&local_28[24] = (uint32_t)strlen(a3);
    }
    return sub_141bc18d0(a1, local_28);
}
