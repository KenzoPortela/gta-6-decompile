#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142402a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_142402a20(struct s_142402a20_0 *a1)
{
    uint64_t v1, v2, v5, v6, v10, v12, v13;
    uint16_t v3, v9;
    void *v4, *v7, *v11, *v14;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v15;

    if (a1->f0x472_16 != 0) {
        v1 = a1->f0x468_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    a1->f0x34_32 = 0;
    v2 = a1->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v3 = a1->f0x2a_16;
    if (v3 != 0) {
        v4 = (void *)a1->f0x20_64;
        v5 = (uint64_t)((uint32_t)v3 << 3) * 3;
        v6 = 0;
        do {
            v7 = v4 + v6;
            v8 = *(ptr_u *)v7;
            if (v8 != NULL) {
                sub_1450cb0e0(v8, v7);
            }
            v6 = v6 + 24;
            *(uint64_u *)v7 = 0;
        } while (v5 != v6);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    }
    v9 = a1->f0x1a_16;
    if (v9 == 0) {
        if (a1->f0xa_16 != 0) {
            v10 = a1->f0x0_64;
            if (v10 != 0) {
                sub_144d9c130(v10); return;
            }
        }
        return;
    }
    v11 = (void *)a1->f0x10_64;
    v12 = (uint64_t)((uint32_t)v9 << 3) * 3;
    v13 = 0;
    do {
        v14 = v11 + v13;
        v15 = *(ptr_u *)v14;
        if (v15 != NULL) {
            sub_1450cb0e0(v15, v14);
        }
        v13 = v13 + 24;
        *(uint64_u *)v14 = 0;
    } while (v12 != v13);
    if (v11 != NULL) {
        sub_144d9c130(v11);
    }
    if (a1->f0xa_16 != 0) {
        v10 = a1->f0x0_64;
        if (v10 != 0) {
            sub_144d9c130(v10); return;
        }
    }
    return;
}
