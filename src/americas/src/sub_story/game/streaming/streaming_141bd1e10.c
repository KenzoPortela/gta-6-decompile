#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd1e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd1eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1421c3bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141bd1e10(struct s_141bd1eb0_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_141bd1e10_32 *v4, *v5;
    uint8_t local_28[24];

    *(uint8_t *)&local_28[23] = 0;
    *(uint128_t *)local_28 = 0;
    *(uint32_u *)&local_28[16] = 0;
    sub_141bd1eb0(a1, local_28, a3, a4);
    if (*(int32_u *)&local_28[16] > 0) {
        sub_1421c6290(local_28, a2);
    }
    v1 = *(uint32_u *)&local_28[8];
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(*(uint64_u *)local_28 + (v2 << 3));
            if (v4 != NULL) {
                do {
                    v5 = (struct s_141bd1e10_32 *)v4->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                    v4 = v5;
                } while (v4 != NULL);
                v3 = *(uint32_u *)&local_28[8];
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v6 = *(uint64_u *)local_28;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    return;
}
