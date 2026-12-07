#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d88200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140d880e0.h"
#include "americas/src/sub_story/game/audio/audio_141221450.h"
#include "americas/src/sub_story/game/network/network_14208d200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int32_t sub_140d88200(struct s_140d88200_0 *a1, struct s_140d88200_1 *a2, uint32_t a3)
{
    uint32_t v1, v7, v9, v12, v13, v18, v19, v22;
    void *v2, *v3, *v6, *v14, *v17, *v20;
    uint64_t v4, v5, v10, v11, v15, v16;
    struct s_14208d200_0 *v8;
    struct s_140d88200_32 *v21;

    if (a3 != -1) {
        v1 = a1->f0x54_32;
        if (v1 == 0) {
            return 0;
        }
        v2 = (void *)a1->f0x58_64;
        v3 = v2;
        v4 = (uint64_t)v1 << 2;
        while (*(uint32_u *)v3 != a3) {
            if (v4 == 4) {
                return 0;
            }
            v3 = v3 + 4;
            v4 = v4 - 4;
        }
        v5 = v1 - 1;
        v6 = v2 + (v5 << 2);
        if (v6 != v3) {
            *(uint32_u *)v3 = *(uint32_u *)v6;
            v5 = a1->f0x54_32 - 1;
        }
        a1->f0x54_32 = v5;
    }
    v7 = a1->f0x44_32;
    if ((uint8_t)sub_141221600(v7, a1->f0x48_64, a2) != 0) {
        return 0;
    }
    v8 = (struct s_14208d200_0 *)sub_144e591d0(a2->f0x9c_32);
    if (v8 == NULL) {
        v9 = v7;
    } else {
        sub_14208d200(v8, a1);
        v9 = a1->f0x44_32;
    }
    if (v9 != a1->f0x40_32) {
        v10 = v9;
        v11 = a1->f0x48_64;
    } else {
        v12 = v9 + 1;
        if (v9 == -1) {
            v10 = 0xffffffff;
            v11 = a1->f0x48_64;
        } else {
            v11 = sub_144d9c140(4, (uint64_t)v12 << 2);
            v13 = a1->f0x44_32;
            v14 = (void *)a1->f0x48_64;
            if (v13 != 0) {
                v15 = (uint64_t)v13 << 2;
                v16 = 0;
                do {
                    v17 = (void *)(v11 + v16);
                    if (v17 != NULL) {
                        *(uint32_u *)v17 = *(uint32_u *)(v14 + v16);
                    }
                    v16 = v16 + 4;
                } while (v15 != v16);
                v14 = (void *)a1->f0x48_64;
            }
            if (v14 != NULL) {
                sub_144d9c130(v14);
            }
            a1->f0x48_64 = v11;
            a1->f0x40_32 = v12;
            v10 = a1->f0x44_32;
        }
    }
    v18 = v10 + 1;
    a1->f0x44_32 = v18;
    v19 = ((uint64_t)v18 & 0xffffffffffffff00) | 1;
    if (v11 == 0) {
        return v19;
    }
    v20 = (void *)(v11 + ((uint64_t)(uint32_t)v10 << 2));
    *(uint32_u *)v20 = 0x1ffff;
    v21 = *(ptr_u *)&g_14abb6918;
    v22 = (uint32_t)(((uint64_t)a2 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
    *(uint32_u *)v20 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
    return v19;
}
