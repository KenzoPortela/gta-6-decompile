#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f4870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_1427f4870(uint32_t a1)
{
    uint64_t v1, v4, v8;
    void *v2, *v7;
    uint32_t v3;
    struct s_1427f4870_32 *v5, *v6;
    uint64_t local_28;

    v1 = (int64_t)(int32_t)a1 << 3;
    sub_144fc9930(&local_28, 0);
    v2 = (void *)sub_144d9c140(8, v1);
    sub_144fd9d80(local_28);
    memset(v2, 0, (uint64_t)a1 << 3);
    v3 = *(uint32_u *)&g_1474f5aa0;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(*(uint64_u *)&g_1474f5a98 + (v4 << 3));
            while (v5 != NULL) {
                v6 = (struct s_1427f4870_32 *)v5->f0x10_64;
                v7 = v2 + ((uint64_t)(v5->f0x0_32 % a1) << 3);
                v5->f0x10_64 = *(uint64_u *)v7;
                *(ptr_u *)v7 = v5;
                v5 = v6;
            }
            v4 = v4 + 1;
        } while (v4 != v3);
    }
    *(uint32_u *)&g_1474f5aa0 = a1;
    v8 = *(uint64_u *)&g_1474f5a98;
    sub_144fc9930(&local_28, 0);
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    sub_144fd9d80(local_28);
    *(ptr_u *)&g_1474f5a98 = v2;
    return;
}
