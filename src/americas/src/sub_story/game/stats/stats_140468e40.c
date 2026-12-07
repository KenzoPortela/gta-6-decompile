#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140468e40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/stats/stats_140468c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140468e40(struct s_140468e40_0 *a1, uint32_t a2)
{
    struct s_140468e40_32 *v1;
    uint32_t v2, v6, v11, v12, v13, v15, v16, v19, v20;
    void *v3, *v4, *v7, *v8, *v18;
    uint64_t v5, v9, v10, v14, v17, v21;

    v1 = *(ptr_u *)&g_1493f35b8;
    if (((a2 == 0) | (v1 == NULL)) != 0) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        while ((v6 = *(uint32_u *)(v3 + (v5 << 2)), *(uint32_u *)((v6 == 0 ? (uint64_t)v6 : (uint64_t)v4 + v6) + 32) != a2)) {
            v5 = v5 + 1;
            if (v2 == v5) {
                return;
            }
        }
    } else {
        v7 = (void *)v1->f0x18_64;
        v8 = *(ptr_u *)&g_14ab83ec0;
        v9 = 0;
        v10 = v1->f0x14_32 - 1;
        for (;;) {
            v11 = (uint32_t)(v9 + v10) >> 1;
            v12 = *(uint32_u *)(v7 + ((uint64_t)v11 << 2));
            v13 = *(uint32_u *)((v12 == 0 ? (uint64_t)v12 : (uint64_t)v8 + v12) + 32);
            if (v13 == a2) {
                v5 = v11;
                break;
            }
            if (v13 > a2) {
                v10 = v11 - 1;
            } else {
                v9 = v11 + 1;
            }
            if ((uint32_t)v9 > (uint32_t)v10) {
                return;
            }
        }
    }
    if ((uint32_t)v5 > 1055) {
        return;
    }
    v14 = (uint64_t)a1 + ((uint64_t)((uint32_t)v5 >> 5) << 2) + 976;
    v15 = *(uint32_u *)v14;
    if ((v15 >> ((uint32_t)v5 & 0x1f)) & 1) {
        v16 = a1->f0x45c_32;
        if (v16 != a1->f0x458_32) {
            v17 = v16;
            v18 = (void *)a1->f0x460_64;
        } else {
            v19 = (v16 > 1 ? v16 >> 1 : 1) + v16;
            v18 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
            v20 = a1->f0x45c_32;
            if (v20 != 0) {
                memcpy(v18, a1->f0x460_64, (uint64_t)v20 << 2);
            }
            v21 = a1->f0x460_64;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            a1->f0x460_64 = (uint64_t)v18;
            a1->f0x458_32 = v19;
            v17 = a1->f0x45c_32;
        }
        a1->f0x45c_32 = v17 + 1;
        *(uint32_u *)(v18 + ((uint64_t)(uint32_t)v17 << 2)) = v5;
    } else {
        *(uint32_u *)v14 = v15 | ((uint32_t)1 << ((uint8_t)v5 & 0x1f));
    }
    a1->f0x4e9_8 = a1->f0x4e9_8 | 0x10;
    return;
}
