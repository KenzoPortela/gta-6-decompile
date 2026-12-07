#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d9130.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f80.h"
#include "americas/src/sub_story/game/peds/peds_140c3ccd0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145006230.h"

uint64_t class_1465f9940::vf13(uint64_t a2, void *a3, uint128_t a4)
{
    uint16_t v1, v5, v13, v22;
    uint64_t v2, v12, v17, v26;
    void *v3, *v6, *v14, *v15, *v16, *v23, *v24, *v25;
    struct s_1420d9130_32 *v4;
    struct s_1420d9130_33 *v7;
    uint32_t v8, v18;
    bool v9;
    v256_t v10, v11, v20, v21;
    uint8_t v19;
    uint8_t local_e8[84];
    uint8_t local_88[84];

    if (this->f0x120_8 == 0) {
        sub_140c3d200(this, __noarg, ((uint8_t)(a3)), a4);
        a2 = (uint32_t)a2;
    }
    v1 = this->f0xb4_16;
    v2 = this->f0x7e_8;
    if (v1 != 0xffff) {
        v3 = *(ptr_u *)&g_14ab73aa0;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_1420d9130_32 *)(v1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v3)) + v2 * 0x8ad0 + 0x8ab8));
        }
    } else {
        v4 = NULL;
    }
    v5 = this->f0xb6_16;
    if (v5 != 0xffff) {
        v6 = *(ptr_u *)&g_14ab73aa0;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_1420d9130_33 *)(v5 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v6)) + v2 * 0x8ad0 + 0x8ab8));
        }
    } else {
        v7 = NULL;
    }
    v8 = this->f0x11c_32;
    v9 = v4 == NULL;
    if ((v9 | (v8 != 0)) == 0) {
        v4->f0x4c_32 = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, (uint32_t)a2);
        sub_144ead240(v4, this->f0x30_64);
        v10 = *(v256_u *)a3;
        v11 = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)&local_88[52] = *(v256_u *)(((char *)(a3)) + 52);
        *(v256_u *)&local_88[32] = v11;
        *(v256_u *)local_88 = v10;
        sub_144f1e2c0(((struct class_1465f7e20 *)(v4)), (uint32_t)a2, ((struct s_144ddab50_2 *)(local_88)));
        if (v7 == NULL) {
            v12 = sub_145006230(((struct class_1465f9850 *)(this)));
            return v12;
        }
        v13 = this->f0xb6_16;
        if (v13 == 0xffff) {
            v12 = sub_145006230(((struct class_1465f9850 *)(this)));
            return v12;
        }
        v14 = *(ptr_u *)&g_14ab73aa0;
        if (v14 == NULL) {
            v12 = sub_145006230(((struct class_1465f9850 *)(this)));
            return v12;
        }
        v15 = *(ptr_u *)(((char *)(v14)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v15 == NULL) {
            v12 = sub_145006230(((struct class_1465f9850 *)(this)));
            return v12;
        }
        v16 = ((char *)(v15)) + v13 * *(uint32_u *)&g_14ab73a88;
        v17 = *(uint64_u *)(*(uint64_u *)v16 + 80);
        if (v17 == (uint64_t)class_1465f7e20__deleting_dtor) {
            class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v16, 1);
            v18 = 1;
        } else if (v17 == (uint64_t)class_1465f9850__deleting_dtor) {
            class_1465f9850__deleting_dtor((struct class_1465f9850 *)v16, 1);
            v18 = 1;
        } else {
            ((fn_t)v17)(v16, 1);
            v18 = 1;
        }
    } else {
        v19 = v8 != 1;
        if (((v7 == NULL) | v19) != 0) {
            return ((uint64_t)v8 & 0xffffffffffffff00) | v19;
        }
        v7->f0x4c_32 = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, (uint32_t)a2);
        sub_144ead240(v7, this->f0x30_64);
        v20 = *(v256_u *)a3;
        v21 = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)&local_e8[52] = *(v256_u *)(((char *)(a3)) + 52);
        *(v256_u *)&local_e8[32] = v21;
        *(v256_u *)local_e8 = v20;
        sub_144f1e2c0(((struct class_1465f7e20 *)(v7)), (uint32_t)a2, ((struct s_144ddab50_2 *)(local_e8)));
        if (v9) {
            v12 = sub_145006230(((struct class_1465f9850 *)(this)));
            return v12;
        }
        v22 = this->f0xb4_16;
        if (v22 == 0xffff) {
            v12 = sub_145006230(((struct class_1465f9850 *)(this)));
            return v12;
        }
        v23 = *(ptr_u *)&g_14ab73aa0;
        if (v23 == NULL) {
            v12 = sub_145006230(((struct class_1465f9850 *)(this)));
            return v12;
        }
        v24 = *(ptr_u *)(((char *)(v23)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v24 == NULL) {
            v12 = sub_145006230(((struct class_1465f9850 *)(this)));
            return v12;
        }
        v25 = ((char *)(v24)) + v22 * *(uint32_u *)&g_14ab73a88;
        v26 = *(uint64_u *)(*(uint64_u *)v25 + 80);
        if (v26 == (uint64_t)class_1465f7e20__deleting_dtor) {
            class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v25, 1);
        } else if (v26 == (uint64_t)class_1465f9850__deleting_dtor) {
            class_1465f9850__deleting_dtor((struct class_1465f9850 *)v25, 1);
        } else {
            ((fn_t)v26)(v25, 1);
        }
        v18 = 0;
    }
    sub_144ed3190(((struct class_1465f9850 *)(this)), v18, 0);
    v12 = sub_145006230(((struct class_1465f9850 *)(this)));
    return v12;
}
