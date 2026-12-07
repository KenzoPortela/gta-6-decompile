#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14447d190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_14447d190(void *a1)
{
    uint128_t v1;
    struct s_14447d190_32 *v2;
    struct s_14447d190_33 *v3;
    uint8_t local_10[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 != 0) {
        v2 = (struct s_14447d190_32 *)sub_14526e340(local_10);
        if (v2 != NULL) {
            v3 = (struct s_14447d190_33 *)sub_145049640(v2->f0x9c_32);
            if (v3 != NULL) {
                v3->f0x13_8 = v3->f0x13_8 | 0xc;
            }
        }
    }
    return;
}
