#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14005c390.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"

void sub_14005c390(void *a1)
{
    int64_t v1, v2;
    bool v3;
    uint64_t local_28;

    v1 = *(uint64_u *)a1;
    local_28 = v1;
    for (;;) {
        if (v1 > 4294967295) {
            v2 = atomic_cas64((uint64_t)a1, (uint64_t)v1, (uint64_t)(v1 + -4294967296));
            v3 = v1 == v2;
            v1 = v3 ? v1 : v2;
            if (local_28 == (uint64_t)v1) break;
            local_28 = v1;
        } else {
            if ((uint8_t)sub_140006180(a1, 1, &local_28) != 0) break;
            v1 = local_28;
        }
    }
    return;
}
