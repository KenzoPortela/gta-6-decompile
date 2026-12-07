#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14515f410.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void sub_14515f410(void *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v21, *v22;
    uint32_t v4, v5, v10, v15, v20;
    bool v6, v12, v17;
    struct s_144eb5520_1 *v7;
    struct s_14515f410_34 *v8;
    uint16_t v9, v14, v19;
    uint8_t v11, v16, v25, v26;
    struct s_14515f410_32 *v13;
    struct s_14515f410_33 *v18;
    uint64_t v23, v24;

    v1 = (void *)a7;
    v2 = (void *)a5;
    v3 = (void *)a6;
    v4 = a2 & 0xffff;
    v5 = a3 & 0xffff;
    v6 = v4 > 4799;
    if (__builtin_expect(!!(v6 || v5 > 4799), 0)) {
        if (v4 == 0xffff) {
            v7 = NULL;
        } else if (v6) {
            v7 = NULL;
        } else {
            v8 = *(ptr_u *)(a1 + ((uint64_t)v4 << 3) + 3120);
            if (v8 == NULL) {
                v7 = NULL;
            } else {
                v9 = v8->f0x8_16;
                v10 = a2 >> 16;
                v11 = v9 != 0;
                v12 = v8->f0x48_16 != 0;
                if (v10 >= v9) {
                    v7 = NULL;
                } else if ((v11 | v12) == 0) {
                    v7 = NULL;
                } else {
                    v7 = (struct s_144eb5520_1 *)((uint64_t)v10 * 52 + v8->f0x0_64);
                }
            }
        }
        if (__builtin_expect(!!(v5 == 0xffff), 1)) {
            return;
        }
        if (v5 >= 4800) {
            return;
        }
    } else {
        v13 = *(ptr_u *)(a1 + ((uint64_t)v4 << 3) + 3120);
        if (v13 == NULL) {
            v7 = NULL;
        } else {
            v14 = v13->f0x8_16;
            v15 = a2 >> 16;
            v16 = v14 != 0;
            v17 = v13->f0x48_16 != 0;
            if (v15 >= v14) {
                v7 = NULL;
            } else if ((v16 | v17) == 0) {
                v7 = NULL;
            } else {
                v7 = (struct s_144eb5520_1 *)((uint64_t)v15 * 52 + v13->f0x0_64);
            }
        }
    }
    v18 = *(ptr_u *)(a1 + ((uint64_t)v5 << 3) + 3120);
    if (v18 == NULL) {
        return;
    }
    v19 = v18->f0x8_16;
    if (((v18->f0x48_16 != 0) | (v19 != 0)) != 1) {
        return;
    }
    v20 = a3 >> 16;
    if (v20 >= v19 || v7 == NULL) {
        return;
    }
    v21 = (void *)v18->f0x0_64;
    if (v21 == NULL) {
        return;
    }
    v22 = v21 + (uint64_t)v20 * 52;
    v23 = sub_144eb5520(a1, v7, v22);
    if (__builtin_expect(!!(v23 == 0), 1)) {
        return;
    }
    *(uint8_t *)a4 = *(uint8_t *)(v23 + 24);
    *(uint8_t *)v3 = *(uint8_t *)(v23 + 25);
    v24 = sub_144eb5520(a1, v22, v7);
    if (v24 == 0) {
        v25 = *(uint8_t *)a4;
        *(uint8_t *)v2 = v25 == 0 ? 0 : (uint32_t)(uint8_t)((uint8_t)(v25 > 14 ? (uint32_t)242 : 14) + v25);
        v26 = 0;
    } else {
        *(uint8_t *)v2 = *(uint8_t *)(v24 + 24);
        v26 = *(uint8_t *)(v24 + 25);
    }
    *(uint8_t *)v1 = v26;
    return;
}
