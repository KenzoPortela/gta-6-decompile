#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409b2aa0.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1409b2aa0(struct s_1409b2aa0_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;

    *(uint128_t *)((void *)a1 + 32) = 0;
    a1->f0x34_16 = 0;
    *(uint128_u *)((void *)a1 + 56) = 0;
    *(uint128_u *)((void *)a1 + 69) = 0;
    sub_14350f950(a1);
    v1 = a1->f0x10_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
        a1->f0x10_64 = 0;
    }
    v2 = (void *)a1->f0x18_64;
    if (v2 != NULL) {
        VCALL(v2, 6)(v2);
        a1->f0x37_8 = 0;
        v3 = (void *)a1->f0x18_64;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
        }
        a1->f0x18_64 = 0;
    }
    *(uint16_u *)&g_1487668d8 = 257;
    *(uint64_u *)&g_1487668d0 = 0x101010101010101;
    *(uint32_u *)&g_1487668cc = 10;
    sub_14350f960((void *)a1 + 120); return;
}
