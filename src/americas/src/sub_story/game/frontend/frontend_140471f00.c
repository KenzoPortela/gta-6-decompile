#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140471f00.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_145298f80.h"
#include "americas/src/sub_story/game/peds/peds_145298fe0.h"

void sub_140471f00(struct s_140471f00_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;
    uint8_t local_230[264];
    uint8_t local_128[258];

    v1 = a1->f0x8_64;
    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    sub_145298f80(local_128, v2);
    v3 = (void *)a1 + 16;
    memcpy(local_230, local_128, 264);
    sub_145298fe0(v3, *(uint32_u *)(v2 + 156), local_230);
    return;
}
