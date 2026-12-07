#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406afb00.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"

int8_t sub_1406afb00(struct s_1406afb00_0 *a1, uint16_t a2, uint8_t a3, void *a4)
{
    void *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    uint8_t local_38[42];

    v1 = (void *)a1->f0x28_64;
    v2 = a1->f0x30_64;
    v3 = a1->f0x8_64;
    v4 = a1->f0x20_64;
    *(ptr_u *)local_38 = a4;
    *(uint64_u *)&local_38[8] = v3;
    *(uint64_u *)&local_38[16] = v2;
    *(uint8_t *)&local_38[24] = a3;
    *(uint64_u *)&local_38[32] = v4;
    *(uint16_u *)&local_38[40] = a2;
    v5 = ((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v1))(local_38)   ^ 1;
    return v5;
}
