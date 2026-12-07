#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453c5c80.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140792300.h"

void sub_1453c5c80(uint64_t a1, void *a2)
{
    uint32_t v1;
    struct s_1453c5c80_32 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return;
    }
    if ((~*(uint32_u *)a2 & 0x3fffff) == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14a1efcc4;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a1efcc8;
    v3 = v1;
    while (v2->f0x8_64 != a1) {
        if (v3 == 1) {
            return;
        }
        v2 = (void *)v2 + 256;
        v3 = v3 - 1;
    }
    sub_140792300(v2, a2); return;
}
