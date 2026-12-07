#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142565420.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"

void sub_142565420(void *a1, int64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1, *v6, *v16;
    int64_t v2, v3, v4, v5, v15;
    int32_t v7, v9, v17, v19;
    struct s_142565420_32 *v8;
    struct s_142565420_33 *v10;
    uint64_t v11, v12, v21, v22;
    bool v13, v23;
    uint8_t v14, v24;
    struct s_142565420_34 *v18;
    struct s_142565420_35 *v20;

    v1 = (void *)a5;
    v2 = a3 - 1;
    v3 = v2 >> 1;
    if (v3 <= a2) {
        v4 = a2;
    } else {
        v5 = a2;
        do {
            v6 = a1 + (v5 << 3);
            v7 = *(uint32_u *)(v6 + 8);
            if (v7 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v7 & 0x3f)) & 1) == 0) {
                v8 = (struct s_142565420_32 *)&g_14ab6c948;
            } else {
                v8 = (struct s_142565420_32 *)(*(uint64_u *)v1 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v7 << 2)) * 40 + 136);
            }
            v9 = *(uint32_u *)(v6 + 4);
            if (v9 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v9 & 0x3f)) & 1) == 0) {
                v10 = (struct s_142565420_33 *)&g_14ab6c948;
            } else {
                v10 = (struct s_142565420_33 *)(*(uint64_u *)v1 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v9 << 2)) * 40 + 136);
            }
            v11 = sub_140087aa0(v8->f0x10_32);
            v12 = sub_140087aa0(v10->f0x10_32);
            v13 = v7 < v9;
            if ((uint8_t)v12 != (uint8_t)v11) {
                v14 = v11;
            } else {
                v14 = v13;
            }
            if (v14 != 0) {
                v4 = (v5 << 1) + 1;
            } else {
                v4 = (v5 << 1) + 2;
            }
            *(uint32_u *)(a1 + (v5 << 2)) = *(uint32_u *)(a1 + (v4 << 2));
            v5 = v4;
        } while (v5 < v3);
    }
    if (((uint8_t)a3 & 1) == 0 && v4 == v3) {
        *(uint32_u *)(a1 + (v3 << 2)) = *(uint32_u *)(a1 + (a3 << 2) - 4);
        v4 = v2;
    }
    if (v4 <= a2) {
        v15 = v4;
        *(uint32_u *)(a1 + (v15 << 2)) = *(uint32_u *)a4;
        return;
    }
    do {
        v15 = (v4 - 1) >> 1;
        v16 = a1 + (v15 << 2);
        v17 = *(uint32_u *)v16;
        if (v17 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v17 & 0x3f)) & 1) == 0) {
            v18 = (struct s_142565420_34 *)&g_14ab6c948;
        } else {
            v18 = (struct s_142565420_34 *)(*(uint64_u *)v1 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v17 << 2)) * 40 + 136);
        }
        v19 = *(uint32_u *)a4;
        if (v19 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v19 & 0x3f)) & 1) == 0) {
            v20 = (struct s_142565420_35 *)&g_14ab6c948;
        } else {
            v20 = (struct s_142565420_35 *)(*(uint64_u *)v1 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v19 << 2)) * 40 + 136);
        }
        v21 = sub_140087aa0(v18->f0x10_32);
        v22 = sub_140087aa0(v20->f0x10_32);
        v23 = v17 < v19;
        if ((uint8_t)v22 != (uint8_t)v21) {
            v24 = v21;
        } else {
            v24 = v23;
        }
        if (v24 != 1) {
            v15 = v4;
            *(uint32_u *)(a1 + (v15 << 2)) = *(uint32_u *)a4;
            return;
        }
        *(uint32_u *)(a1 + (v4 << 2)) = *(uint32_u *)v16;
        v4 = v15;
    } while (v4 > a2);
    *(uint32_u *)(a1 + (v15 << 2)) = *(uint32_u *)a4;
    return;
}
