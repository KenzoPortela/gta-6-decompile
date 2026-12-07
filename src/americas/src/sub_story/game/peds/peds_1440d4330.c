#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440d4330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773ce0.h"
#include "americas/src/sub_story/game/peds/peds_142fd9770.h"
#include "americas/src/sub_story/game/peds/peds_1440d1930.h"

int8_t sub_1440d4330(struct s_1440d4330_0 *a1)
{
    uint32_t v1, v9, v11, v12, v14, v18, v19, v24, v25, v27, v28, v34, v35;
    int32_t v2, v5;
    void *v3, *v29, *v36, *v37;
    int64_t v4, v30, v31;
    uint64_t v6, v10, v13, v15, v16, v21, v23;
    struct s_1440d4330_32 *v7;
    struct s_141773ce0_0 *v8;
    struct s_1440d4330_33 *v17;
    bool v20;
    struct s_1440d4330_34 *v22;
    struct s_1440d4330_36 *v26;
    struct s_1440d4330_35 *v32;
    struct s_141773ce0_1 *v33;

    v1 = a1->f0x1b74_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        return v1 != 0;
    }
    v3 = (void *)a1 + 7032;
    v4 = (uint32_t)v2;
    for (;;) {
        v5 = a1->f0x94c_32;
        if (v5 >= 1) {
            v6 = ((int64_t)v5 << 4) + ((int64_t)v5 << 7);
            v7 = v3 + v4 * 144;
            v8 = (void *)v7 + 48;
            v9 = *(uint32_u *)((void *)v7 + 64);
            v10 = (v9 >> 17) & 0x1f;
            v11 = v9 >> 22;
            v12 = v9 & 0x1ffff;
            v13 = 0;
            do {
                v14 = *(uint32_u *)((void *)a1 + v13 + 2448);
                v15 = (uint64_t)v14 & 0x1ffff;
                if (v15 == 0x1ffff) {
                    v16 = 0;
                } else {
                    v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
                    if (v17 == NULL) {
                        v16 = 0;
                    } else {
                        v18 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
                        v19 = v17->f0x30_32;
                        v16 = (((v14 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v19) ^ v19)) != 0 ? 0 : v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64;
                    }
                }
                v20 = v12 == 0x1ffff;
                if (!v20) {
                    v21 = (v10 << 3) + (uint64_t)g_14abbe7c0;
                    v22 = *(ptr_u *)v21;
                    if (v22 == NULL) {
                        v23 = 0;
                    } else {
                        v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v12 << 2));
                        v25 = v22->f0x30_32;
                        v23 = ((((v24 >> 17) & 0x3ff) ^ v11) | ((v24 & v25) ^ v25)) != 0 ? 0 : v22->f0x8_32 * v12 + v22->f0x0_64;
                    }
                    if (v16 != v23) goto continue_1440d4481;
                    if (v20) goto continue_b26;
                    v26 = *(ptr_u *)v21;
                    if (v26 == NULL) goto continue_b26;
                    v27 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v12 << 2));
                    if (((v27 >> 17) & 0x3ff) != v11 || (v28 = v26->f0x30_32, (v27 & v28) != v28)) goto continue_b26;
                    v29 = (void *)v26->f0x0_64;
                    if (v29 == NULL) goto continue_b26;
                    sub_1440d2940(a1, v29 + v26->f0x8_32 * v12, v7->f0x58_32, v7->f0x70_32);
                    v30 = a1->f0x1b74_32 - 1;
                    if (v4 == v30) {
                        v31 = v4;
                        goto L_b25;
                    }
                    v32 = v3 + v30 * 144;
                    v33 = (void *)v32 + 48;
                    goto L_b20;
                }
                if (v16 == 0) goto continue_b26;
            continue_1440d4481:
                v13 = v13 + 144;
            } while (v6 != v13);
        }
        v30 = a1->f0x1b74_32 - 1;
        if (v4 == v30) {
            v31 = v4;
        } else {
            v32 = v3 + v30 * 144;
            v7 = v3 + v4 * 144;
            v8 = (void *)v7 + 48;
            v33 = (void *)v32 + 48;
        L_b20:
            sub_141773ce0(v8, v33);
            v34 = v32->f0x58_32;
            if (v7->f0x58_32 != v34) {
                v7->f0x58_32 = v34;
            }
            v35 = v32->f0x70_32;
            if (v35 != v7->f0x70_32) {
                v7->f0x70_32 = v35;
            }
            v36 = v3 + v4 * 144;
            *(uint64_u *)(v36 + 120) = v32->f0x78_64;
            sub_140792c10(v36 + 128, v32->f0x80_64);
            *(uint8_t *)(v36 + 140) = v32->f0x8c_8;
            *(uint32_u *)(v36 + 136) = v32->f0x88_32;
            v30 = a1->f0x1b74_32 - 1;
            v31 = v30;
        }
    L_b25:
        a1->f0x1b74_32 = v30;
        v37 = v3 + v31 * 144;
        VCALL(v37, 0)(v37, 0);
    continue_b26:
        if (v4 > 0) {
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return a1->f0x1b74_32 != 0;
}
