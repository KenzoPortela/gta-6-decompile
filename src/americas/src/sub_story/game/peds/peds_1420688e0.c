#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420688e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/network/network_140e1ec10.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"

void sub_1420688e0(void *a1, uint16_t a2, uint16_t a3)
{
    struct s_1420688e0_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v10, v16;
    struct s_1420688e0_33 *v4;
    void *v6, *v17;
    uint8_t v7, v8, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24;
    struct s_140e1ed70_0 *v9;

    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = v1->f0xc_32;
    v3 = v1->f0x10_64;
    v4 = (struct s_1420688e0_33 *)sub_144f1ba00(v2, v3, a3);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    if (((uint32_t)v4->f0x38_16 & 0x75c) == 0) {
        return;
    }
    if (__builtin_expect(!!(a2 != 4), 0)) {
        if (a2 == 128 || a2 == 64) {
            v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
            v6 = a1 + v5;
            v7 = *(uint8_t *)(v6 + 24);
            if (__builtin_expect(!!(v7 != 30), 1)) {
                v8 = v7;
                v9 = *(ptr_u *)(a1 + ((uint64_t)v8 << 3) + 160);
                if (v9 == NULL) {
                    return;
                }
                v10 = 0;
                sub_140e1ed70(v9, v10); return;
            }
            v11 = *(uint8_t *)(v6 + 25);
            if (v11 != 30) {
                v8 = v11;
                v9 = *(ptr_u *)(a1 + ((uint64_t)v8 << 3) + 160);
                if (v9 == NULL) {
                    return;
                }
                v10 = 0;
                sub_140e1ed70(v9, v10); return;
            }
            v12 = *(uint8_t *)(v6 + 26);
            if (v12 != 30) {
                v8 = v12;
                v9 = *(ptr_u *)(a1 + ((uint64_t)v8 << 3) + 160);
                if (v9 == NULL) {
                    return;
                }
                v10 = 0;
                sub_140e1ed70(v9, v10); return;
            }
            v13 = *(uint8_t *)(v6 + 27);
            if (v13 != 30) {
                v8 = v13;
            } else {
                v14 = *(uint8_t *)(v6 + 28);
                if (v14 != 30) {
                    v8 = v14;
                } else {
                    v15 = *(uint8_t *)(v6 + 29);
                    if (v15 == 30) {
                        return;
                    }
                    v8 = v15;
                }
            }
            v9 = *(ptr_u *)(a1 + ((uint64_t)v8 << 3) + 160);
            if (v9 == NULL) {
                return;
            }
            v10 = 0;
            sub_140e1ed70(v9, v10); return;
        }
        if (a2 != 2) {
            return;
        }
    }
    v16 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v17 = a1 + v16;
    v18 = *(uint8_t *)(v17 + 24);
    if (__builtin_expect(!!(v18 != 30), 1)) {
        v19 = v18;
        v9 = *(ptr_u *)(a1 + ((uint64_t)v19 << 3) + 160);
        if (v9 == NULL) {
            return;
        }
        v10 = (v3 & 0xffffffffffffff00) | 1;
        sub_140e1ed70(v9, v10); return;
    }
    v20 = *(uint8_t *)(v17 + 25);
    if (v20 != 30) {
        v19 = v20;
        v9 = *(ptr_u *)(a1 + ((uint64_t)v19 << 3) + 160);
        if (v9 == NULL) {
            return;
        }
        v10 = (v3 & 0xffffffffffffff00) | 1;
        sub_140e1ed70(v9, v10); return;
    }
    v21 = *(uint8_t *)(v17 + 26);
    if (v21 != 30) {
        v19 = v21;
    } else {
        v22 = *(uint8_t *)(v17 + 27);
        if (v22 != 30) {
            v19 = v22;
        } else {
            v23 = *(uint8_t *)(v17 + 28);
            if (v23 != 30) {
                v19 = v23;
            } else {
                v24 = *(uint8_t *)(v17 + 29);
                if (v24 == 30) {
                    return;
                }
                v19 = v24;
            }
        }
    }
    v9 = *(ptr_u *)(a1 + ((uint64_t)v19 << 3) + 160);
    if (v9 != NULL) {
        v10 = (v3 & 0xffffffffffffff00) | 1;
        sub_140e1ed70(v9, v10); return;
    }
    return;
}
