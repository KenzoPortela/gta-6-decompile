#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a781f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407959b0.h"
#include "americas/src/sub_story/game/peds/peds_1409de670.h"
#include "americas/src/sub_story/game/renderer/renderer_141a68510.h"
#include "americas/src/sub_story/game/camera/camera_144a5b3d0.h"
#include "americas/src/sub_story/game/system/system_1454f7460.h"

int8_t sub_144a781f0(void)
{
    sub_144a78200();
    return 1;
}

void sub_144a78200(void)
{
    uint32_t v1, v3, v4, v5, v10, v17, v18, v19, v20, v21, v22, v25, v26, v27, v29, v31, v32, v33, v37;
    void *v2, *v11, *v13, *v24, *v35, *v36;
    uint64_t v6, v7, v8, v9, v12, v14, v23, v28, v30, v34;
    v256_t v15, v16;

    *(uint32_u *)&g_14a15e304 = 0;
    *(uint32_u *)&g_14a16e9a4 = 0;
    *(uint32_u *)&g_14a16ff8c = 0;
    *(uint32_u *)&g_14a16d3bc = 0;
    *(uint32_u *)&g_14a171574 = 0;
    v1 = *(uint32_u *)&g_14a172b5c;
    v2 = *(ptr_u *)&g_14a172b60;
    v3 = v1;
    while (v3 != 0) {
        v4 = *(uint32_u *)v2;
        if ((~v4 & 0x1ffff) != 0) {
            *(uint32_u *)v2 = v4 | 0x1ffff;
            v5 = *(uint32_u *)&g_14a172b5c - 1;
            *(uint32_u *)&g_14a172b5c = v5;
            v3 = v5;
        }
        v2 = v2 + 16;
    }
    if ((int32_t)(*(uint32_u *)&g_14a172b7c + *(uint32_u *)g_14a172b6c + *(uint32_u *)&g_14a172b8c + *(uint32_u *)&g_14a172b9c + *(uint32_u *)&g_14a172bac + *(uint32_u *)&g_14a172bbc + *(uint32_u *)&g_14a172bcc + *(uint32_u *)&g_14a172bdc) >= 1) {
        v6 = 0;
        do {
            v7 = v6 << 4;
            v8 = v7 + (uint64_t)g_14a172b6c;
            if (*(uint32_u *)v8 == 0) goto continue_b25;
            v9 = 0;
            do {
                v10 = *(uint32_u *)&g_14a15e304;
                v11 = *(ptr_u *)(g_14a172b70 + v7);
                *(uint32_u *)&g_14a15e304 = v10 + 1;
                v12 = (uint64_t)v10 * 80;
                v13 = v11 + v9 * 80;
                v14 = v12 + (uint64_t)g_14a15e310;
                v15 = *(v256_u *)(v13 + 32);
                v16 = *(v256_u *)(v13 + 48);
                *(v256_u *)v14 = *(v256_u *)v13;
                *(v256_u *)(g_14a15e340 + v12) = v16;
                *(v256_u *)(g_14a15e330 + v12) = v15;
                v17 = *(uint32_u *)v14;
                v18 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
                v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
                v20 = (v19 >> 16) ^ v19;
                v21 = *(uint32_u *)&g_14a172b58;
                if (v21 == 0) {
                    __trap("bp");
                }
                v22 = v21 - 1;
                v23 = *(uint64_u *)&g_14a172b60;
                v24 = (void *)(v23 + ((uint64_t)(v22 & v20) << 4));
                v25 = *(uint32_u *)v24;
                if (v25 != v17) {
                    v26 = v25;
                    for (;;) {
                        if ((~v26 & 0x1ffff) == 0) break;
                        v24 = (void *)(v23 + ((uint64_t)((uint32_t)(((uint64_t)v24 - v23 + 16) >> 4) & v22) << 4));
                        v27 = *(uint32_u *)v24;
                        if (v27 == v17) goto L_b22;
                        v26 = v27;
                    }
                    if (*(uint32_u *)&g_14a172b5c == v21 * 75 / 100) {
                        __trap("bp");
                    }
                    *(uint32_u *)v24 = v17;
                    *(uint32_u *)&g_14a172b5c = *(uint32_u *)&g_14a172b5c + 1;
                    v28 = *(uint64_u *)&g_14a172b60;
                    v29 = *(uint32_u *)&g_14a172b58;
                    v30 = (uint64_t)v24 - v28;
                    v31 = v30 >> 4;
                    if (v29 != (uint32_t)(v30 >> 4)) {
                        for (;;) {
                            if ((~*(uint32_u *)(v28 + ((uint64_t)v31 << 4)) & 0x1ffff) != 0) break;
                            v32 = v31 + 1;
                            if (v29 == v32) {
                                v31 = v29;
                                break;
                            }
                            v31 = v32;
                        }
                    }
                    *(uint64_u *)(v28 + ((uint64_t)v31 << 4) + 8) = v14;
                }
            L_b22:
                v33 = *(uint32_u *)(g_14a15e314 + v12) - 1;
                if (v33 > 3) goto continue_b24;
                v34 = (uint64_t)v33 << 3;
                v35 = *(ptr_u *)(g_14674c0c8 + v34);
                v36 = *(ptr_u *)(g_14674c0e8 + v34);
                v37 = *(uint32_u *)v35;
                *(uint32_u *)v35 = v37 + 1;
                *(uint64_u *)(v36 + ((uint64_t)v37 << 3)) = v14;
            continue_b24:
                v9 = v9 + 1;
            } while (v9 < *(uint32_u *)v8);
        continue_b25:
            *(uint32_u *)v8 = 0;
            v6 = v6 + 1;
        } while (v6 != 8);
    }
    if (*(uint8_t *)&g_14a172bfc != 1) {
        return;
    }
    sub_1454f7460();
    sub_1409de670(); return;
}
