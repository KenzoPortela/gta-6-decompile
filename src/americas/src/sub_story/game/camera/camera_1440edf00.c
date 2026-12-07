#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440edf00.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"

void sub_1440edf00(struct s_1440edf00_0 *a1, uint32_t a2)
{
    uint16_t v1, v8;
    void *v2, *v9;
    uint64_t v3;
    int64_t v4;
    int32_t v5, v7, v11, v12;
    uint32_t v6, v10;

    v1 = a1->f0x58_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x50_64;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v4 = 0;
    v5 = 0;
    for (;;) {
        if (*(uint32_u *)(v2 + v4 + 16) == a2) break;
        v4 = v4 + 24;
        if (v3 == (uint64_t)v4) {
            return;
        }
        v5 = v5 + 1;
    }
    v6 = (v4 >> 3) * -6148914691236517205;
    if (v6 != -1) {
        v7 = (uint32_t)v1 - 1;
        if (v7 <= (uint16_t)v6) {
            v8 = v7;
        } else {
            do {
                v9 = (void *)(a1->f0x50_64 + v4);
                sub_140a41210(v9, *(uint64_u *)(v9 + 32));
                v10 = *(uint32_u *)(v9 + 40);
                v11 = v5 + 1;
                *(uint32_u *)(v9 + 19) = *(uint32_u *)(v9 + 43);
                *(uint32_u *)(v9 + 16) = v10;
                v12 = (uint32_t)a1->f0x58_16 - 1;
                v4 = v4 + 24;
                v5 = v11;
            } while (v12 > v5);
            v8 = v12;
        }
        a1->f0x58_16 = v8;
    }
    return;
}
