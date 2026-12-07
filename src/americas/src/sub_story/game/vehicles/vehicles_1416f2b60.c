#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416f2b60.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14003b770.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1412a95f0.h"
#include "americas/src/sub_story/game/audio/audio_1412a9630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144ecf6c0.h"

void sub_1416f2b60(struct s_1416f2b60_0 *a1)
{
    void *v1;
    struct s_144ecf6c0_0 *v2;
    uint32_t v3, v5;
    uint64_t v4, v7, v8;
    struct s_144ecf6c0_0 *v6;

    sub_1416f2c20(a1);
    v1 = (void *)a1->f0x2018_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    v2 = (struct s_144ecf6c0_0 *)a1->f0x2010_64;
    v3 = a1->f0x200c_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        do {
            sub_144ecf6c0(v2);
            v2 = (void *)v2 + 48;
            v4 = v4 - 48;
        } while (v4 != 0);
        v2 = (struct s_144ecf6c0_0 *)a1->f0x2010_64;
    }
    a1->f0x200c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x2008_32 = 0;
    a1->f0x2010_64 = 0;
    v5 = a1->f0x4_32;
    if (v5 != 0) {
        v6 = (void *)a1 + 8;
        v7 = (uint64_t)v5 << 6;
        for (;;) {
            sub_144ecf6c0(v6);
            v6 = (void *)v6 + 64;
            v8 = v7 - 64;
            if (v7 == 64) break;
            v7 = v8;
        }
    }
    a1->f0x0_64 = 128;
    return;
}

void sub_1416f2c20(struct s_1416f2c20_0 *a1)
{
    uint32_t v1, v4, v8, v9, v13, v15, v17;
    struct s_144ecf6c0_0 *v2;
    uint64_t v3, v6, v12;
    struct s_144ecf6c0_0 *v5;
    struct s_1409519a0_0 *v7;
    bool v10, v14, v19, v23;
    void *v11;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_38;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 8;
        v3 = (uint64_t)v1 << 6;
        do {
            sub_144ecf6c0(v2);
            v2 = (void *)v2 + 64;
            v3 = v3 - 64;
        } while (v3 != 0);
    }
    a1->f0x4_32 = 0;
    v4 = a1->f0x200c_32;
    if (v4 != 0) {
        v5 = (struct s_144ecf6c0_0 *)a1->f0x2010_64;
        v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
        do {
            sub_144ecf6c0(v5);
            v5 = (void *)v5 + 48;
            v6 = v6 - 48;
        } while (v6 != 0);
    }
    a1->f0x200c_32 = 0;
    v7 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 8224);
    if (v7 != NULL) {
        sub_1409519a0(v7, 1, 0x7585d45d);
    }
    sub_1412a9630(a1);
    v8 = *(uint32_u *)&g_149e581a8;
    for (;;) {
        if ((v8 & 0x10000ff) == 0) {
            v9 = atomic_cas32((uint64_t)&g_149e581a8, v8, v8 | 0x1000000);
            v10 = v8 == v9;
            if (v8 != v9) {
                v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                continue;
            }
            v11 = (void *)a1->f0x2018_64;
            if (v11 != NULL) {
                VCALL(v11, 2)(v11);
                a1->f0x2018_64 = 0;
            }
            sub_1412a95f0(a1, 0);
            ((void * (*)(FD_ANYARGS))sub_140465670)(&g_149e581a8, 0); return;
        }
        v12 = v8;
        v13 = atomic_cas32((uint64_t)&g_149e581a8, v8, v8 + 0x10000);
        v14 = v8 == v13;
        if (v8 != v13) {
            v8 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_149e581b8 >> 7) & 0xffffff;
        if (v15 != 0) {
            v16 = *(uint64_u *)&g_149e581b8;
            v17 = v15;
            for (;;) {
                if (v16 < 4294967296) {
                    pause();
                    v16 = *(uint64_u *)&g_149e581b8;
                } else {
                    v18 = atomic_cas64((uint64_t)&g_149e581b8, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v19 = v16 == v18;
                    v20 = v19 ? v16 : v18;
                    if (v16 == v20) goto L_b25;
                    v16 = v20;
                }
                if (v17 == 1) break;
                v17 = v17 - 1;
            }
        }
        v21 = *(uint64_u *)&g_149e581b8;
        do {
            local_38 = v21;
            for (; v21 <= 4294967295; v21 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e581b8, 1, &local_38) != 0) goto L_b25;
            }
            v22 = atomic_cas64((uint64_t)&g_149e581b8, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (local_38 != (uint64_t)v21);
    L_b25:
        v8 = v12;
    }
}
