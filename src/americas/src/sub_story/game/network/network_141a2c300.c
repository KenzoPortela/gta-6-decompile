#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a2c300.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a2c340.h"

void class_1461aae90__vf11(uint64_t a1, void *a2)
{
    uint64_t v1;
    struct s_141a2c300_32 *v2;
    uint32_t v3;

    v1 = *(uint64_u *)a2;
    if (v1 != 0) {
        v2 = (struct s_141a2c300_32 *)sub_141a2c340(v1);
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (__builtin_expect(!!(v3 == 1), 0)) {
            VCALL(v2, 0)(v2, 1);
        }
        *(uint64_u *)a2 = 0;
    }
    return;
}
