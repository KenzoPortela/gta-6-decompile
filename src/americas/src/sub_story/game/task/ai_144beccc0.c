#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144beccc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_140c182c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"

int32_t sub_144beccc0(struct s_144beccc0_0 *a1, struct s_144beccc0_1 *a2)
{
    struct s_144ef63d0_1 *v1;
    uint32_t v2, v3, v4, v5, v6, v8, v9, v10, v13, v14, v16, v18, v19, v20, v23, v24, v26, v28, v29, v30,
        v33, v34, v36, v38;
    struct s_144beccc0_32 *v7;
    uint64_t v11, v15, v21, v25, v31, v35, v37, v39, v40, v41;
    void *v12, *v22, *v32;
    struct s_144beccc0_33 *v17;
    struct s_144beccc0_34 *v27;
    uint8_t local_98[64];
    uint8_t local_58[40];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144ef63d0_1 *)sub_144e59150(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_144ef63d0(local_58, v1);
    sub_140c182c0(local_98);
    v2 = a2->f0x8_32;
    if (v2 == 0) {
        v3 = 1;
        *(uint32_u *)&local_98[8] = *(uint32_u *)&local_98[8] | v3;
    } else if (v2 == 1) {
        v4 = 2;
        *(uint32_u *)&local_98[8] = *(uint32_u *)&local_98[8] | v4;
    }
    v5 = a2->f0xc_32 - 1;
    if (v5 <= 4) {
        switch ((uint64_t)v5) {
        case 0:
            *(uint8_t *)local_98 = *(uint8_t *)local_98 | 1;
            break;
        case 1:
            *(uint8_t *)local_98 = *(uint8_t *)local_98 | 2;
            break;
        case 2:
            *(uint8_t *)local_98 = *(uint8_t *)local_98 | 4;
            break;
        case 3:
            *(uint8_t *)local_98 = *(uint8_t *)local_98 | 8;
            break;
        case 4:
            *(uint8_t *)local_98 = *(uint8_t *)local_98 | 0x10;
            break;
        default:
            __unreachable();
        }
    }
    v6 = a2->f0x10_32;
    if (v6 <= 4) {
        *(uint32_u *)&local_98[4] = *(uint32_u *)&local_98[4] | *(uint32_u *)(g_1466e54d4 + ((uint64_t)v6 << 2));
    }
    v7 = (struct s_144beccc0_32 *)a2->f0x18_64;
    if (v7 != NULL && v7->f0x8_32 != 0) {
        v8 = 0;
        do {
            v9 = *(uint32_u *)((void *)v7 + v7->f0x10_32 * v8 + 40);
            v10 = *(uint32_u *)&local_98[20];
            if (v10 != *(uint32_u *)&local_98[16]) {
                v11 = v10;
                v12 = *(ptr_u *)&local_98[24];
            } else {
                v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
                v14 = *(uint32_u *)&local_98[20];
                if (v14 != 0) {
                    memcpy(v12, *(uint64_u *)&local_98[24], (uint64_t)v14 << 2);
                }
                v15 = *(uint64_u *)&local_98[24];
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(ptr_u *)&local_98[24] = v12;
                *(uint32_u *)&local_98[16] = v13;
                v11 = *(uint32_u *)&local_98[20];
            }
            v16 = v8 + 1;
            *(uint32_u *)&local_98[20] = v11 + 1;
            *(uint32_u *)(v12 + ((uint64_t)(uint32_t)v11 << 2)) = v9;
            v7 = (struct s_144beccc0_32 *)a2->f0x18_64;
            v8 = v16;
        } while (v8 < v7->f0x8_32);
    }
    v17 = (struct s_144beccc0_33 *)a2->f0x20_64;
    if (v17 != NULL && v17->f0x8_32 != 0) {
        v18 = 0;
        do {
            v19 = *(uint32_u *)((void *)v17 + v17->f0x10_32 * v18 + 40);
            v20 = *(uint32_u *)&local_98[36];
            if (v20 != *(uint32_u *)&local_98[32]) {
                v21 = v20;
                v22 = *(ptr_u *)&local_98[40];
            } else {
                v23 = (v20 < 2 ? 1 : v20 >> 1) + v20;
                v22 = (void *)sub_144d9c140(4, (uint64_t)v23 << 2);
                v24 = *(uint32_u *)&local_98[36];
                if (v24 != 0) {
                    memcpy(v22, *(uint64_u *)&local_98[40], (uint64_t)v24 << 2);
                }
                v25 = *(uint64_u *)&local_98[40];
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(ptr_u *)&local_98[40] = v22;
                *(uint32_u *)&local_98[32] = v23;
                v21 = *(uint32_u *)&local_98[36];
            }
            v26 = v18 + 1;
            *(uint32_u *)&local_98[36] = v21 + 1;
            *(uint32_u *)(v22 + ((uint64_t)(uint32_t)v21 << 2)) = v19;
            v17 = (struct s_144beccc0_33 *)a2->f0x20_64;
            v18 = v26;
        } while (v18 < v17->f0x8_32);
    }
    v27 = (struct s_144beccc0_34 *)a2->f0x28_64;
    if (v27 != NULL && v27->f0x8_32 != 0) {
        v28 = 0;
        do {
            v29 = *(uint32_u *)((void *)v27 + v27->f0x10_32 * v28 + 40);
            v30 = *(uint32_u *)&local_98[52];
            if (v30 != *(uint32_u *)&local_98[48]) {
                v31 = v30;
                v32 = *(ptr_u *)&local_98[56];
            } else {
                v33 = (v30 < 2 ? 1 : v30 >> 1) + v30;
                v32 = (void *)sub_144d9c140(4, (uint64_t)v33 << 2);
                v34 = *(uint32_u *)&local_98[52];
                if (v34 != 0) {
                    memcpy(v32, *(uint64_u *)&local_98[56], (uint64_t)v34 << 2);
                }
                v35 = *(uint64_u *)&local_98[56];
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                *(ptr_u *)&local_98[56] = v32;
                *(uint32_u *)&local_98[48] = v33;
                v31 = *(uint32_u *)&local_98[52];
            }
            v36 = v28 + 1;
            *(uint32_u *)&local_98[52] = v31 + 1;
            *(uint32_u *)(v32 + ((uint64_t)(uint32_t)v31 << 2)) = v29;
            v27 = (struct s_144beccc0_34 *)a2->f0x28_64;
            v28 = v36;
        } while (v28 < v27->f0x8_32);
    }
    v37 = sub_140081f60(local_98, local_58);
    *(uint32_u *)&local_98[52] = 0;
    v38 = v37;
    v39 = *(uint64_u *)&local_98[56];
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    *(uint32_u *)&local_98[48] = 0;
    *(uint64_u *)&local_98[56] = 0;
    *(uint32_u *)&local_98[36] = 0;
    v40 = *(uint64_u *)&local_98[40];
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    *(uint32_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[40] = 0;
    *(uint32_u *)&local_98[20] = 0;
    v41 = *(uint64_u *)&local_98[24];
    if (v41 == 0) {
        return v38;
    }
    sub_144d9c130(v41);
    return v38;
}
