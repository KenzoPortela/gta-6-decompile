#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141da5b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/vfx/vfx_142511040.h"

void sub_141da5b00(uint32_t a1, struct s_141da5b00_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v8, v12, v14, v15, v21, v24, v25, v26;
    bool v2;
    uint8_t v3, v7;
    uint128_t v4;
    uint64_t v5, v6, v9, v10, v17, v18, v23, v28, v29;
    void *v11, *v16, *v22, *v27;
    struct s_141da5b00_35 *v13;
    struct s_141da5b00_32 *v19;
    struct s_141da5b00_33 *v20;
    uint128_t local_68;

    if (a1 == 0) {
        return;
    }
    v1 = a5;
    v2 = v1 != 7;
    v3 = !(as_f32(a6) > 500.0f);
    if (v1 == 8) {
        v4 = 0x3e99999a;
    } else {
        v4 = 0;
    }
    v5 = (uint64_t)a1 * 232;
    if (v1 == 9) {
        v4 = 0x3f000000;
    }
    v6 = v5 + (uint64_t)a2;
    v7 = v2 | v3;
    if (as_f32((uint32_t)v4) > 0.0f) {
        do {
            v8 = a2->f0x4_32;
            if (v8 == 0) goto continue_b37;
            v9 = 0;
            v10 = v8;
            do {
                v11 = (void *)a2->f0x8_64;
                v12 = *(uint32_u *)(v11 + (v9 << 2));
                if (v12 == 0x1ffff) goto continue_b33;
                v13 = *(ptr_u *)&g_14abbe2e8;
                v14 = v12 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v13->f0x30_32) != 0 || (v15 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_b33;
                v16 = (void *)v13->f0x0_64;
                if (v16 == NULL) goto continue_b33;
                v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a4 << 4);
                if (*(uint16_u *)(v17 + 8) != (uint16_t)(a4 >> 16)) {
                    v18 = 0;
                } else {
                    v18 = *(uint64_u *)v17;
                }
                if (v18 != *(uint64_u *)(v16 + v14 * v13->f0x8_32 + 56)) goto continue_b33;
                if (v7 == 0 && *(int8_t *)(a2->f0x50_64 + 92) <= -1) {
                    a2->f0xe0_8 = 1;
                    a2->f0xe2_8 = 1;
                } else {
                    local_68 = *(uint128_t *)a3;
                    sub_142511040(v10, v11, &local_68, v4);
                    v10 = a2->f0x4_32;
                }
            continue_b33:
                v9 = v9 + 1;
            } while (v9 < (uint32_t)v10);
        continue_b37:
            a2 = (void *)a2 + 232;
        } while ((uint64_t)a2 != v6);
    } else {
        v19 = *(ptr_u *)&g_14abbe2e8;
        v20 = *(ptr_u *)&g_14abbf348;
        do {
            v21 = a2->f0x4_32;
            if (v21 == 0) goto continue_141da5c20;
            v22 = (void *)a2->f0x8_64;
            v23 = 0;
            do {
                v24 = *(uint32_u *)(v22 + (v23 << 2));
                if (v24 == 0x1ffff) goto continue_141da5c18;
                v25 = v24 & 0x1ffff;
                v26 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v25 << 2));
                if ((~v26 & v19->f0x30_32) != 0 || (v26 & 0x7fe0000) != (v24 & 0xfffe0000)) goto continue_141da5c18;
                v27 = (void *)v19->f0x0_64;
                if (v27 == NULL) goto continue_141da5c18;
                v28 = v20->f0x28_64 + ((uint32_t)(uint16_t)a4 << 4);
                if (*(uint16_u *)(v28 + 8) != (uint16_t)(a4 >> 16)) {
                    v29 = 0;
                } else {
                    v29 = *(uint64_u *)v28;
                }
                if (((v29 != *(uint64_u *)(v27 + v25 * v19->f0x8_32 + 56)) | v7) == 0 && *(int8_t *)(a2->f0x50_64 + 92) <= -1) {
                    a2->f0xe0_8 = 1;
                    a2->f0xe2_8 = 1;
                }
            continue_141da5c18:
                v23 = v23 + 1;
            } while (v21 != v23);
        continue_141da5c20:
            a2 = (void *)a2 + 232;
        } while ((uint64_t)a2 != v6);
    }
    return;
}
