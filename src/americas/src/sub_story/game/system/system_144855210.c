#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144855210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c8b20.h"
#include "americas/src/sub_story/game/system/system_14246f9e0.h"
#include "americas/src/sub_story/game/scene/scene_142e57880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void sub_144855210(struct s_144855210_0 *a1, struct class_1465fb190 *a2, uint32_t a3)
{
    uint8_t v1, v27;
    bool v2, v3, v30;
    void *v4, *v5, *v7, *v11, *v16, *v22, *v23, *v25, *v32;
    uint64_t v6, v9, v10, v13, v17, v20, v21, v24, v31, v33;
    uint32_t v8, v12, v14, v15, v28;
    struct s_142e57880_0 *v18;
    struct s_142e57880_1 *v19;
    struct s_144855210_33 *v26;
    struct s_1406c8b20_0 *v29;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x94_32 != -1;
    v2 = a3 == 1;
    v3 = a3 == 0;
    if (!v3 && (v2 & v1) == 0) {
        return;
    }
    v4 = (void *)a1 + ((uint64_t)a3 << 4);
    v5 = v4 + 232;
    v6 = *(uint64_u *)v5;
    v7 = v4 + 228;
    v8 = *(uint32_u *)v7;
    if (v8 != 0) {
        v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
        v10 = 0;
        do {
            if (*(uint64_u *)(v6 + v10) == (uint64_t)a2) {
                return;
            }
            v10 = v10 + 24;
        } while (v9 != v10);
    }
    v11 = v4 + 224;
    v12 = *(uint32_u *)(a1->f0x100_64 + 1);
    if (v8 != *(uint32_u *)v11) {
        v13 = v8;
    } else {
        local_60 = (uint64_t)a1;
        v14 = (v8 > 1 ? v8 >> 1 : 1) + v8;
        v6 = sub_144d9c140(8, ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4));
        v15 = *(uint32_u *)v7;
        v16 = *(ptr_u *)v5;
        if (v15 != 0) {
            local_70 = v14;
            local_68 = (uint64_t)v11;
            local_74 = v12;
            v17 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 4);
            v18 = (struct s_142e57880_0 *)(v6 + 8);
            v19 = v16 + 8;
            v20 = v17;
            do {
                if ((uint64_t)v18 != 8) {
                    *(uint64_u *)((void *)v18 - 8) = *(uint64_u *)((void *)v19 - 8);
                    *(uint128_u *)v18 = 0;
                    sub_142e57880(v18, v19);
                }
                v18 = (void *)v18 + 24;
                v19 = (void *)v19 + 24;
                v20 = v20 - 24;
            } while (v20 != 0);
            v21 = 0;
            do {
                v22 = v16 + v21;
                *(uint32_u *)(v22 + 12) = 0;
                v23 = v22 + 16;
                v24 = *(uint64_u *)v23;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint32_u *)(v22 + 8) = 0;
                *(uint64_u *)v23 = 0;
                v21 = v21 + 24;
            } while (v17 != v21);
            v16 = *(ptr_u *)v5;
        }
        if (v16 != NULL) {
            sub_144d9c130(v16);
        }
        *(uint64_u *)v5 = v6;
        *(uint32_u *)v11 = v14;
        v13 = *(uint32_u *)v7;
    }
    v25 = (void *)(v6 + v13 * 24);
    *(uint32_u *)v7 = (uint32_t)v13 + 1;
    if (v6 != 0) {
        *(uint128_u *)(v25 + 8) = 0;
    }
    *(ptr_u *)v25 = a2;
    if (v3) {
        v26 = (struct s_144855210_33 *)a2->vt->vf39(a2);
        if (v26 == NULL) {
            return;
        }
        v27 = *(uint8_t *)(a1->f0x100_64 + 37);
        if (v27 == 0) {
            if (v26->f0x30_8 != 3) {
                return;
            }
        } else if (v27 != 2) {
            if (v27 != 1) {
                return;
            }
            if (v26->f0x30_8 != 2) {
                return;
            }
        }
    } else if (a3 != 1) {
        return;
    }
    v28 = v12 & 0x30;
    v29 = (struct s_1406c8b20_0 *)a2->vt->vf45__purecall(a2);
    v30 = v28 != 16;
    v31 = ((uint64_t)v28 & 0xffffffffffffff00) | (uint8_t)v30;
    v32 = (void *)(v30 ? (uint64_t)v25 + 8 : 0);
    v33 = sub_144e66270(*(uint32_u *)(a1->f0x100_64 + 38));
    sub_14246f9e0(v29, (uint32_t)v33, v31, v32); return;
}
