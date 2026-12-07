#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583dae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_140216de0.h"
#include "americas/src/sub_story/game/text/text_141b117c0.h"

uint64_t sub_14583dae0(struct s_14583dae0_0 *a1, struct s_14583dae0_1 *a2)
{
    void *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_14583dae0_32 *v4;

    v1 = (void *)a1 + 6336;
    sub_141b117c0(v1);
    v2 = a2->f0x0_32;
    v3 = sub_140216de0(v2, a2->f0x4_32);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    if (v3 == (a1->f0x8_64 & 0xfffffffffffffff0)) {
        v3 = a2->f0x10_64;
        a1->f0x18d0_64 = v3;
        *(uint128_u *)v1 = *(uint128_u *)a2;
    }
    return v3;
}
