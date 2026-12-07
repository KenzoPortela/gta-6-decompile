#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e1adf0.h"
#include "americas/src/sub_story/game/task/ai_1403d6fa0.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e1adf0(struct s_141e1adf0_0 *a1, struct s_141e1adf0_1 *a2)
{
    uint16_t v1, v5, v27;
    struct s_141e1adf0_1 *v2;
    uint32_t v3, v19;
    void *v4, *v6, *v8, *v10, *v15, *v17, *v20, *v23, *v28;
    uint64_t v7, v9, v11, v12, v13, v14, v16, v18, v21, v22;
    int32_t v24, v26;
    bool v25;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x10_16;
    local_58 = (uint64_t)a2;
    if (v1 != 0) {
        local_50 = (uint64_t)a1;
        v2 = a2;
        v3 = 0;
        do {
            v4 = (void *)v2->f0x8_64;
            v5 = a1->f0x10_16;
            v6 = (void *)a1->f0x8_64;
            v7 = (uint64_t)v3 << 4;
            v8 = v4 + v7;
            v9 = *(uint64_u *)v8;
            if (a1->f0x0_8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint64_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint64_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint64_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if ((uint32_t)v11 != -1) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                goto continue_b22;
            }
        L_b15:
            a1->f0x0_8 = 0;
            if (v5 != a1->f0x12_16) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                local_5c = v19;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                local_48 = (uint64_t)v6;
                memcpy(v20, v6, v21);
                v22 = v21 + (uint64_t)v20;
                if (v20 != NULL) {
                    *(uint64_u *)v22 = 0;
                    *(uint32_u *)(v22 + 8) = 0;
                }
                *(uint64_u *)(v22 + 16) = 0;
                *(uint32_u *)(v22 + 24) = 0;
                *(uint64_u *)(v22 + 32) = 0;
                *(uint32_u *)(v22 + 40) = 0;
                *(uint64_u *)(v22 + 48) = 0;
                *(uint32_u *)(v22 + 56) = 0;
                *(uint64_u *)(v22 + 64) = 0;
                *(uint32_u *)(v22 + 72) = 0;
                *(uint64_u *)(v22 + 80) = 0;
                *(uint32_u *)(v22 + 88) = 0;
                *(uint64_u *)(v22 + 96) = 0;
                *(uint32_u *)(v22 + 104) = 0;
                *(uint64_u *)(v22 + 112) = 0;
                *(uint32_u *)(v22 + 120) = 0;
                *(uint64_u *)(v22 + 128) = 0;
                *(uint32_u *)(v22 + 136) = 0;
                *(uint64_u *)(v22 + 144) = 0;
                *(uint32_u *)(v22 + 152) = 0;
                *(uint64_u *)(v22 + 160) = 0;
                *(uint32_u *)(v22 + 168) = 0;
                *(uint64_u *)(v22 + 176) = 0;
                *(uint32_u *)(v22 + 184) = 0;
                *(uint64_u *)(v22 + 192) = 0;
                *(uint32_u *)(v22 + 200) = 0;
                *(uint64_u *)(v22 + 208) = 0;
                *(uint32_u *)(v22 + 216) = 0;
                *(uint64_u *)(v22 + 224) = 0;
                *(uint32_u *)(v22 + 232) = 0;
                *(uint64_u *)(v22 + 240) = 0;
                *(uint32_u *)(v22 + 248) = 0;
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                a1->f0x12_16 = v19;
                a1->f0x8_64 = (uint64_t)v20;
                v18 = a1->f0x10_16;
                v6 = v20;
            }
            a1->f0x10_16 = v18 + 1;
            v23 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint64_u *)v23 = *(uint64_u *)v8;
            v4 = (void *)v2->f0x8_64;
            v17 = v23 + 8;
        continue_b22:
            v24 = v3 + 1;
            *(uint32_u *)v17 = *(uint32_u *)(v4 + v7 + 8);
            v25 = v24 >= v2->f0x10_16;
            v26 = v25 ? 0 : v24;
            v2 = v25 ? NULL : v2;
            v3 = v26;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v27 = a1->f0x10_16;
        if (v27 != 0) {
            v28 = (void *)a1->f0x8_64;
            sub_1403d6fa0(v28, v28 + ((uint32_t)v27 << 4), v27);
        }
        a1->f0x0_8 = 1;
    }
    return;
}
