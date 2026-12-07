#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145385010.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ebed0.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/network/network_143eceb10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_1456d1fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d2030.h"

void sub_145385010(struct s_145385010_0 *a1, struct s_145385010_1 *a2, struct s_1456d1fc0_1 *a3, uint32_t a4)
{
    uint32_t v1, v2, v21;
    uint64_t v3, v4, v6, v7, v9, v13, v16, v18, v20, v22, v23;
    void *v5, *v8, *v10, *v19, *v24, *v25;
    uint8_t v11, v12;
    struct s_1406eaa90_0 *v14, *v17;
    bool v15;
    uint64_t local_60;
    uint8_t local_58[17];

    local_60 = (uint64_t)a3;
    if (a3 != NULL) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = v1 - 1;
            v3 = (((uint64_t)a3 >> 33) ^ (uint64_t)a3) * 0xff51afd7ed558ccd;
            v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
            v5 = (void *)a1->f0x8_64;
            v6 = ((uint32_t)(v4 >> 33) ^ (uint32_t)v4) & v2;
            v7 = v6 << 4;
            v8 = *(ptr_u *)(v5 + v7);
            if (((v8 == a3) | (v8 == NULL)) == 0) {
                for (;;) {
                    v6 = (uint32_t)(((v6 << 4) + 16) >> 4) & v2;
                    v9 = v6 << 4;
                    v10 = *(ptr_u *)(v5 + v9);
                    v11 = v10 != NULL;
                    if ((v11 & (v10 != a3)) == 0) {
                        v12 = v11;
                        break;
                    }
                }
            } else {
                v12 = v8 != NULL;
            }
            if (v12 != 0) {
                v13 = (uint64_t)v5 + (v6 << 4) + 8;
                goto L_b5;
            }
        }
    }
    v14 = (struct s_1406eaa90_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    v15 = v14 == NULL;
    if (!v15) {
        sub_1406eaa90(v14);
    }
    sub_1456d2030(a1, local_58, &local_60);
    if (*(uint8_t *)&local_58[16] == 0) {
        v16 = *(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8;
        v17 = *(ptr_u *)v16;
        if (v17 == v14) {
            v17 = v14;
        } else {
            *(ptr_u *)v16 = v14;
            v15 = v17 == NULL;
        }
    } else {
        v18 = *(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8;
        *(uint64_u *)v18 = 0;
        if (!v15) {
            *(ptr_u *)v18 = v14;
            goto L_b11;
        }
        v17 = v14;
    }
    if (!v15) {
        sub_143ecfba0(v17);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 24);
    }
L_b11:
    v19 = (void *)a1->f0x8_64;
    v20 = (((uint64_t)a3 >> 33) ^ (uint64_t)a3) * 0xff51afd7ed558ccd;
    v21 = a1->f0x0_32 - 1;
    v22 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
    v23 = ((uint32_t)(v22 >> 33) ^ (uint32_t)v22) & v21;
    v24 = *(ptr_u *)(v19 + (v23 << 4));
    if (((v24 == a3) | (v24 == NULL)) == 0) {
        for (;;) {
            v23 = (uint32_t)(((v23 << 4) + 16) >> 4) & v21;
            v25 = *(ptr_u *)(v19 + (v23 << 4));
            if (((v25 != NULL) & (v25 != a3)) == 0) break;
        }
        v13 = (uint64_t)v19 + (v23 << 4) + 8;
        sub_1456d1fc0(*(uint64_u *)v13, a3, a4);
    } else {
        v13 = (uint64_t)v19 + (v23 << 4) + 8;
        sub_1456d1fc0(*(uint64_u *)v13, a3, a4);
    }
L_b5:
    sub_144e88f40(a2, *(uint64_u *)v13);
    a2->f0x10_32 = a4;
    return;
}
