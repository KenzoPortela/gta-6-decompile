#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14139b640.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1418681e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

int32_t sub_14139b640(struct s_14139b640_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v7, v8, v10, v13, v14;
    uint8_t v2;
    bool v3;
    void *v4, *v6, *v9, *v12, *v15;
    uint64_t v5, v11;
    uint64_t local_38;

    v1 = a2 & 0xf;
    v2 = ~a3 & a4;
    v3 = a3 == 0;
    if (v3) {
        v4 = (void *)a1 + (v1 << 6);
        v5 = *(uint64_u *)(*(uint64_u *)(v4 + 8) + ((a2 >> 4) & 0xffff) * *(uint32_u *)(v4 + 20));
    } else {
        v5 = 0;
    }
    local_38 = v5;
    v6 = (void *)a1 + (v1 << 6);
    v7 = (uint32_t)sub_1418681e0(v6, &local_38, v2);
    if (v7 == *(uint32_u *)(v6 + 16)) {
        __trap("bp");
    }
    v8 = (v7 << 4) | (a1->f0x248_32 << 28) | v1 | 0x80000000;
    if (v3) {
        return v8;
    }
    sub_144fc9930(&local_38, 0);
    v9 = (void *)a1 + 320;
    sub_140004b40(v9);
    v10 = a1->f0x1b4_32;
    if (v10 != a1->f0x1b0_32) {
        v11 = v10;
        v12 = (void *)a1->f0x1b8_64;
    } else {
        v13 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        if (v13 < 17) {
            v14 = v10;
            v12 = (void *)a1 + 448;
        } else {
            v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 3);
            v14 = a1->f0x1b4_32;
        }
        if (v14 != 0) {
            memcpy(v12, a1->f0x1b8_64, (uint64_t)v14 << 3);
        }
        v15 = (void *)a1->f0x1b8_64;
        if (((v15 == NULL) | ((uint64_t)a1 + 448 == (uint64_t)v15)) == 0) {
            sub_144d9c130(v15);
        }
        a1->f0x1b8_64 = (uint64_t)v12;
        a1->f0x1b0_32 = v13;
        v11 = a1->f0x1b4_32;
    }
    a1->f0x1b4_32 = v11 + 1;
    *(uint32_u *)(v12 + ((uint64_t)(uint32_t)v11 << 3)) = a2;
    *(uint32_u *)(v12 + ((uint64_t)(uint32_t)v11 << 3) + 4) = v8;
    sub_144d9dab0(v9);
    sub_144fd9d80(local_38);
    return v8;
}
