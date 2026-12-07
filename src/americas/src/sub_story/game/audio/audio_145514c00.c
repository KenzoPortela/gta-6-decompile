#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145514c00.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/audio/audio_1411a4660.h"
#include "americas/src/sub_story/game/audio/audio_1413ac080.h"
#include "americas/src/sub_story/game/physics/physics_1413b86f0.h"
#include "americas/src/sub_story/game/physics/physics_1413b8860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145514c00(struct s_145514c00_0 *a1)
{
    uint32_t v1, v2, v3, v5, v8, v9, v11, v12, v17, v24, v26, v32, v33, v38;
    void *v4, *v13, *v20, *v22, *v29, *v30, *v34, *v37, *v41, *v42;
    uint64_t v6, v7, v14, v15, v16, v18, v21, v23, v25, v27, v35, v36, v39, v43;
    struct s_145514c00_33 *v10;
    uint16_t v19, v28, v40;
    struct s_145514c00_32 *v31;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = *(uint32_u *)&g_14800a26c;
    v2 = a1->f0x4c_32;
    if (v2 < v1) {
        if (a1->f0x48_32 >= v1) {
            v3 = v2;
            v4 = (void *)a1->f0x50_64;
        } else {
            v4 = (void *)sub_144d9c140(2, (uint64_t)v1 << 1);
            v5 = a1->f0x4c_32;
            if (v5 != 0) {
                memcpy(v4, a1->f0x50_64, (uint64_t)v5 << 1);
            }
            v6 = a1->f0x50_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            a1->f0x50_64 = (uint64_t)v4;
            a1->f0x48_32 = v1;
            v3 = a1->f0x4c_32;
        }
        if (v3 != v1) {
            v7 = (uint64_t)v3 << 1;
            memset(v4 + v7, (v7 & 0xffffffffffffff00) | 255, ((uint64_t)v1 << 1) - v7);
        }
    }
    a1->f0x4c_32 = v1;
    if (a1->f0x2c_32 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x31981a33)   == 0) {
            a1->f0x30_64 = sub_1413b8860(a1->f0x2c_32);
        }
    }
    v8 = a1->f0x140_32;
    v9 = a1->f0x144_32;
    if (((v9 != 0) & (v8 != 0)) == 1) {
        v10 = (struct s_145514c00_33 *)sub_1411a4660(*(uint64_u *)&g_149dc5d28, v8, v9);
        a1->f0x70_64 = (uint64_t)v10;
        if (v10 != NULL) {
            v11 = v10->f0x8_32;
            local_5c = v11;
            sub_1413b86f0(&g_14800a268, local_58, &local_5c);
            v12 = *(uint32_u *)&local_58[12];
            if (*(uint8_t *)&local_58[16] != 0) {
                v13 = *(ptr_u *)local_58;
                v14 = v12 & 0xf;
                v15 = v12 >> 4;
                *(uint32_u *)(v13 + v15 * 144 + (v14 << 3) + 16) = v11;
            } else {
                v15 = v12 >> 4;
                v13 = *(ptr_u *)local_58;
                v14 = v12 & 0xf;
            }
            v16 = v15 * 144 + (uint64_t)v13;
            v17 = *(uint32_u *)&g_14800a25c;
            v18 = *(uint16_u *)(v16 + (v14 << 3) + 20);
            v19 = 0xffff;
            if (v17 != 0) {
                v20 = *(ptr_u *)&g_14800a260;
                v21 = a1->f0x70_64;
                v22 = v20;
                v23 = (uint64_t)v17 << 3;
                while (*(uint64_u *)v22 != v21) {
                    if (v23 == 8) goto L_b40;
                    v22 = v22 + 8;
                    v23 = v23 - 8;
                }
                v19 = ((uint32_t)(uint64_t)v22 - (uint32_t)(uint64_t)v20) >> 3;
            }
        L_b40:
            *(uint16_u *)(a1->f0x50_64 + (v18 << 1)) = v19;
        }
    }
    v24 = a1->f0xc_32;
    if (v24 == 0 || v24 == a1->f0x8_32) {
        a1->f0x20_64 = 0;
    } else {
        v25 = VCALL(a1, 0)(a1, 0x31981a33);
        v26 = a1->f0xc_32;
        if ((uint8_t)v25 != 0) {
            v27 = sub_1413b8860(v26);
        } else {
            v27 = sub_1404f8bc0(v26);
        }
        a1->f0x20_64 = v27;
    }
    v28 = a1->f0x40_16;
    if (v28 == 0) {
        return;
    }
    v29 = (void *)a1->f0x38_64;
    v30 = v29 + ((uint64_t)v28 << 3);
    do {
        v31 = (struct s_145514c00_32 *)sub_1411a4660(*(uint64_u *)&g_149dc5d28, *(uint32_u *)v29, *(uint32_u *)(v29 + 4));
        if (v31 == NULL) goto continue_b27;
        v32 = v31->f0x8_32;
        local_5c = v32;
        sub_1413b86f0(&g_14800a268, local_58, &local_5c);
        v33 = *(uint32_u *)&local_58[12];
        v34 = *(ptr_u *)local_58;
        v35 = v33 & 0xf;
        v36 = v33 >> 4;
        if (*(uint8_t *)&local_58[16] == 1) {
            *(uint32_u *)(v34 + v36 * 144 + (v35 << 3) + 16) = v32;
        }
        v37 = v34 + v36 * 144;
        v38 = *(uint32_u *)&g_14800a25c;
        v39 = *(uint16_u *)(v37 + (v35 << 3) + 20);
        v40 = 0xffff;
        if (v38 != 0) {
            v41 = *(ptr_u *)&g_14800a260;
            v42 = v41;
            v43 = (uint64_t)v38 << 3;
            while (*(uint64_u *)v42 != (uint64_t)v31) {
                if (v43 == 8) goto L_b26;
                v42 = v42 + 8;
                v43 = v43 - 8;
            }
            v40 = ((uint32_t)(uint64_t)v42 - (uint32_t)(uint64_t)v41) >> 3;
        }
    L_b26:
        *(uint16_u *)(a1->f0x50_64 + (v39 << 1)) = v40;
    continue_b27:
        v29 = v29 + 8;
    } while (v29 != v30);
    return;
}
