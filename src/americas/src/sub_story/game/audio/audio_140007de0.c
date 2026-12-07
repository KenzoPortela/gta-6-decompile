#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/control/control_14006e3d0.h"

void sub_140007de0(void *a1, void *a2, void *a3, struct s_14006e3d0_0 *a4)
{
    uint32_t v1, v7, v8, v13;
    uint64_t v2, v3, v4, v6, v9, v10, v12, v14, v15;
    struct s_140007de0_32 *v5;
    void *v11;
    uint64_t local_48;
    uint8_t local_40[17];

    local_48 = (uint64_t)a1;
    sub_14006e3d0(a4, local_40, &local_48);
    v1 = *(uint32_u *)&local_40[12];
    v3 = v1 >> 4;
    v2 = v1 & 0xf;
    if (*(uint8_t *)&local_40[16] == 1) {
        v4 = v2 * 112 + (v3 * 1808 + *(uint64_u *)local_40);
        v5 = (struct s_140007de0_32 *)(v4 + 24);
        *(ptr_u *)(v4 + 16) = a1;
        *(v256_u *)v5 = v256(0, 0, 0, 0);
        *(v256_u *)(v4 + 56) = v256(0, 0, 0, 0);
        *(v256_u *)(v4 + 88) = v256(0, 0, 0, 0);
        *(uint32_u *)(v4 + 120) = 0xffffffff;
        *(uint16_u *)(v4 + 124) = 0;
        *(ptr_u *)a3 = v5;
    } else {
        v6 = v2 * 112 + (v3 * 1808 + *(uint64_u *)local_40);
        v5 = (struct s_140007de0_32 *)(v6 + 24);
        v7 = *(uint32_u *)(v6 + 120);
        *(ptr_u *)a3 = v5;
        if (__builtin_expect(!!(v7 != -1), 0)) {
            sub_14006e3d0(a4, local_40, &local_48);
            v8 = *(uint32_u *)&local_40[12];
            v9 = v8 & 0xf;
            v10 = v8 >> 4;
            if (__builtin_expect(!!(*(uint8_t *)&local_40[16] != 0), 0)) {
                v11 = *(ptr_u *)local_40;
                v12 = v9 * 112 + (v10 * 1808 + (uint64_t)v11);
                *(ptr_u *)(v12 + 16) = a1;
                *(v256_u *)(v12 + 24) = v256(0, 0, 0, 0);
                *(v256_u *)(v12 + 56) = v256(0, 0, 0, 0);
                *(v256_u *)(v12 + 88) = v256(0, 0, 0, 0);
                *(uint32_u *)(v12 + 120) = 0xffffffff;
                *(uint16_u *)(v12 + 124) = 0;
            } else {
                v11 = *(ptr_u *)local_40;
            }
            *(ptr_u *)a2 = (void *)g_14789bb40 + (uint64_t)*(uint32_u *)(v11 + v10 * 1808 + v9 * 112 + 120) * 80;
            return;
        }
    }
    v13 = *(uint32_u *)&g_14789bb3c;
    v5->f0x60_32 = v13;
    v14 = (uint64_t)v13 * 80;
    *(uint32_u *)&g_14789bb3c = v13 + 1;
    v15 = v14 + (uint64_t)g_14789bb40;
    *(v256_u *)(g_14789bb6a + v14) = v256(0, 0, 0, 0);
    *(v256_u *)(g_14789bb60 + v14) = v256(0, 0, 0, 0);
    *(v256_u *)v15 = v256(0, 0, 0, 0);
    *(uint64_u *)a2 = v15;
    *(ptr_u *)(g_14789bb80 + v14) = a1;
    return;
}
