#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141deb150.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cce7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141deb150(struct s_141deb150_0 *a1, struct s_141deb150_1 *a2)
{
    uint16_t v1, v5, v25;
    struct s_141deb150_1 *v2;
    uint32_t v3, v9, v15;
    void *v4, *v8, *v14, *v16, *v20, *v21;
    struct s_141deb150_32 *v6, *v12, *v18, *v26;
    uint64_t v7, v10, v11, v13, v17, v19;
    int32_t v22, v24;
    bool v23;
    uint64_t local_60;

    v1 = a2->f0x10_16;
    local_60 = (uint64_t)a2;
    if (v1 != 0) {
        v2 = a2;
        v3 = 0;
        do {
            v4 = (void *)v2->f0x8_64;
            v5 = a1->f0x10_16;
            v6 = (struct s_141deb150_32 *)a1->f0x8_64;
            v7 = (uint64_t)v3 << 3;
            v8 = v4 + v7;
            v9 = *(uint32_u *)v8;
            if (a1->f0x0_8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = 0;
                while (*(uint32_u *)((void *)v6 + (v10 << 3)) != v9) {
                    v10 = v10 + 1;
                    if (v5 == v10) goto L_b15;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v11 = v5;
                v12 = v6;
                do {
                    v13 = v11 >> 1;
                    v14 = (void *)v12 + (v13 << 3);
                    v15 = *(uint32_u *)v14;
                    v11 = v15 >= v9 ? v13 : ~v13 + v11;
                    v12 = (struct s_141deb150_32 *)(v15 < v9 ? (uint64_t)v14 + 8 : (uint64_t)v12);
                } while ((int64_t)v11 > 0);
                if ((uint64_t)v12 == (uint64_t)v6 + ((uint64_t)v5 << 3) || v12->f0x0_32 != v9) goto L_b15;
                v10 = ((uint64_t)v12 - (uint64_t)v6) >> 3;
            }
            if ((uint32_t)v10 != -1) {
                v16 = (void *)v6 + ((uint64_t)(uint32_t)v10 << 3) + 4;
                goto continue_b23;
            }
        L_b15:
            a1->f0x0_8 = 0;
            if (v5 != a1->f0x12_16) {
                v17 = v5;
                v18 = v6;
            } else {
                v19 = (uint64_t)v5 << 3;
                v18 = (struct s_141deb150_32 *)sub_144d9c140(4, v19 + 128);
                memcpy(v18, v6, v19);
                if (v18 != NULL) {
                    *(uint64_u *)((void *)v18 + v19) = 0;
                }
                v20 = (void *)v18 + v19;
                *(v256_u *)(v20 + 8) = v256(0, 0, 0, 0);
                *(v256_u *)(v20 + 40) = v256(0, 0, 0, 0);
                *(v256_u *)(v20 + 72) = v256(0, 0, 0, 0);
                *(uint128_u *)(v20 + 104) = 0;
                *(uint64_u *)(v20 + 120) = 0;
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                a1->f0x12_16 = v5 + 16;
                a1->f0x8_64 = (uint64_t)v18;
                v17 = a1->f0x10_16;
            }
            a1->f0x10_16 = v17 + 1;
            v21 = (void *)v18 + ((uint64_t)(uint16_t)v17 << 3);
            *(uint32_u *)v21 = *(uint32_u *)v8;
            v4 = (void *)v2->f0x8_64;
            v16 = v21 + 4;
        continue_b23:
            *(uint32_u *)v16 = *(uint32_u *)(v4 + v7 + 4);
            v22 = v3 + 1;
            v23 = v22 >= v2->f0x10_16;
            v24 = v23 ? 0 : v22;
            v2 = v23 ? NULL : v2;
            v3 = v24;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v25 = a1->f0x10_16;
        if (v25 != 0) {
            v26 = (struct s_141deb150_32 *)a1->f0x8_64;
            sub_141d4f830(v26, (void *)v26 + ((uint64_t)v25 << 3), v25);
        }
        a1->f0x0_8 = 1;
    }
    return;
}
