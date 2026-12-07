#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2a860.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/network/network_1412bbaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/network/network_14157bba0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2a830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14655bb40 *class_14655bb40::vf3()
{
    struct class_14655bb40 *v1;
    uint32_t v2, v3, v4, v14, v16, v21, v22, v26;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v18, v23, v27;
    void *v15, *v17, *v19, *v20, *v24, *v28, *v29, *v30;
    uint128_t v25;
    struct class_146694670 *v31;

    v1 = (struct class_14655bb40 *)sub_144f97130(24);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_14655bb40_vtbl *)((void *)&g_14655bb40));
    *(uint128_u *)&v1->f0x8_32 = 0;
    v2 = this->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
        v1->f0xc_32 = v3;
        return v1;
    }
    if (v2 < 14) {
        v4 = 1;
    } else {
        v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
        v6 = (v5 >> 1) | v5;
        v7 = (v6 >> 2) | v6;
        v8 = (v7 >> 4) | v7;
        v9 = (v8 >> 8) | v8;
        v10 = (v9 >> 16) | v9;
        v4 = (((v10 >> 32) | v10) + 1) >> 4;
    }
    v11 = (uint64_t)v4 * 400;
    v12 = sub_144d9c140(16, v11);
    v1->f0x10_64 = v12;
    if (v12 == 0) {
        __trap("bp");
    }
    v1->f0x8_32 = v4;
    v13 = 0;
    do {
        *(uint64_u *)(v12 + v13) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v12 + v13))) + 8) = 0x8080808080808080;
        v13 = v13 + 400;
    } while (v11 != v13);
    v14 = this->f0xc_32;
    if (v14 == 0) {
        v3 = 0;
        v1->f0xc_32 = v3;
        return v1;
    }
    v15 = (void *)this->f0x10_64;
    v16 = v14;
    do {
        v17 = ((char *)(v15)) + 16;
        v18 = 0;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + v18))) goto continue_b20;
            v19 = (void *)v1->f0x10_64;
            v20 = ((char *)(v17)) + v18 * 24;
            v21 = *(uint32_u *)v20;
            v22 = v1->f0x8_32 - 1;
            v23 = (v21 >> 7) & v22;
            for (;;) {
                v24 = ((char *)(v19)) + v23 * 400;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v23 = ((uint32_t)v23 + 1) & v22;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v21 & 0x7f;
            v28 = ((char *)(v24)) + v27 * 24;
            *(uint32_u *)(((char *)(v28)) + 16) = *(uint32_u *)v20;
            *(ptr_u *)(((char *)(v28)) + 24) = (void *)&g_14671a010;
            v29 = ((char *)(v28)) + 32;
            *(uint64_u *)v29 = 0;
            v30 = *(ptr_u *)(((char *)(v20)) + 16);
            if (v30 != NULL) {
                v31 = (struct class_146694670 *)sub_144f97130(48);
                if (v31 == NULL) {
                    *(uint64_u *)v29 = 0;
                    v31 = NULL;
                } else {
                    ((struct class_146694670 *)(v31))->ctor();
                    *(ptr_u *)v29 = v31;
                }
                sub_14157bba0(v30, v31);
            }
            v16 = v16 - 1;
        continue_b20:
            v18 = v18 + 1;
        } while (v18 != 16);
        v15 = ((char *)(v15)) + 400;
    } while (v16 != 0);
    v3 = this->f0xc_32;
    v1->f0xc_32 = v3;
    return v1;
}
