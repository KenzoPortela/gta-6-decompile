#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16270.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

void sub_141b16270(struct s_141b16270_0 *a1)
{
    void *v1;
    uint32_t v2;
    int32_t v3;

    v1 = (void *)a1 + 64;
    sub_140004b40(v1);
    a1->f0x2c_32 = 0;
    sub_145507240(a1->f0x30_64);
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    if (a1->f0x10_16 != 0) {
        v2 = 0;
        do {
            v3 = v2 + 1;
            *(uint32_u *)(a1->f0x8_64 + ((uint64_t)v2 << 3) + 4) = 0;
            if (v3 < a1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                a1 = NULL;
            }
        } while (((a1 != NULL) | (v2 != 0)) != 0);
    }
    sub_144d9dab0(v1); return;
}
