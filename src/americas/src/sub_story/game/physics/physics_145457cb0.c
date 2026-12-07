#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145457cb0.h"
#include "americas/src/sub_story/game/physics/physics_1409e21b0.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/script/script_142121730.h"
#include "americas/src/sub_story/game/audio/audio_144fc44c0.h"

uint64_t sub_145457cb0(void)
{
    uint32_t v1, v2, v8, v14, v16, v17, v18, v20;
    int32_t v3, v9;
    uint64_t v4, v10, v15;
    void *v5, *v6, *v7, *v11, *v12, *v13, *v19;
    uint32_t local_38;
    uint32_t local_34;

    local_34 = 0;
    local_38 = 0;
    sub_144fc44c0(&local_34, &local_38, 3);
    v1 = local_34;
    v2 = local_38;
    if (v1 < v2) {
        v3 = v1;
        do {
            v4 = (int64_t)v3 << 3;
            v5 = *(ptr_u *)(g_14a9f03d8 + v4);
            if (v5 != NULL) {
                VCALL(v5, 5)(v5);
            }
            v6 = *(ptr_u *)(g_14a9f0408 + v4);
            if (v6 != NULL) {
                VCALL(v6, 5)(v6);
            }
            v7 = *(ptr_u *)(g_14a9f03f0 + v4);
            if (v7 != NULL) {
                VCALL(v7, 5)(v7);
            }
            v8 = v3 + 1;
            v3 = v8;
        } while (v2 != (uint32_t)v3);
        v9 = v1;
        do {
            v10 = (int64_t)v9 << 3;
            v11 = *(ptr_u *)(g_14a9f0420 + v10);
            if (v11 != NULL) {
                VCALL(v11, 5)(v11);
            }
            v12 = *(ptr_u *)(g_14a9f0450 + v10);
            if (v12 != NULL) {
                VCALL(v12, 5)(v12);
            }
            v13 = *(ptr_u *)(g_14a9f0438 + v10);
            if (v13 != NULL) {
                VCALL(v13, 5)(v13);
            }
            v14 = v9 + 1;
            v9 = v14;
        } while (v2 != (uint32_t)v9);
    }
    local_34 = 0;
    local_38 = 0;
    v15 = sub_144fc44c0(&local_34, &local_38, 16);
    v16 = local_34;
    v17 = local_38;
    if (v16 >= v17) {
        return v15;
    }
    v18 = v16;
    do {
        v15 = (int32_t)v18;
        v19 = *(ptr_u *)(g_14a9f2cc8 + (v15 << 3));
        if (v19 != NULL) {
            v15 = VCALL(v19, 5)(v19);
        }
        v20 = v18 + 1;
        v18 = v20;
    } while (v18 < v17);
    return v15;
}
