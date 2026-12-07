#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141281e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"

void sub_141281e00(struct s_141281e00_0 *a1, void *a2, float a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v5, v8, v11, v14;
    struct s_141281e00_32 *v2;
    uint64_t v6, v9, v12;
    void *v7, *v10, *v13;
    uint8_t v15;

    v1 = a5;
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = f32_to_i64_trunc(a3 * 1000.0f);
    v5 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v6 = a1->f0xb80_8;
    v7 = (void *)a1 + 1920;
    v8 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    if (a4 == 3) {
        v9 = 15;
        do {
            v10 = v7 + (((uint32_t)(v6 + v9) & 0xf) << 6);
            v11 = *(uint32_u *)(v10 + 32);
            if (((v11 + v4 < v3) | (v11 == 0)) != 0) {
                return;
            }
            if (*(uint32_u *)(v10 + 36) != v8) goto continue_141281eeb;
            if ((*(uint8_t *)(v10 + 49) & 1) == 0 || *(uint8_t *)(v10 + 50) != 0) goto continue_141281eeb;
            if (v1 != 2) {
                if (v1 != 1) {
                    return;
                }
                if (*(uint8_t *)(v10 + 48) != 0) {
                    return;
                }
            } else if (*(uint8_t *)(v10 + 48) != 1) {
                return;
            }
        continue_141281eeb:
            v9 = v9 - 1;
        } while (v9 != -1);
    } else {
        v12 = 15;
        for (;;) {
            v13 = v7 + (((uint32_t)(v6 + v12) & 0xf) << 6);
            v14 = *(uint32_u *)(v13 + 32);
            if (((v14 + v4 < v3) | (v14 == 0)) != 0) {
                return;
            }
            if (*(uint32_u *)(v13 + 36) != v8) goto continue_141281ea7;
            v15 = *(uint8_t *)(v13 + 49);
            if (a4 != 1) {
                if (a4 != 2) {
                    if (a4 != 3) {
                        if (v15 != 0) goto continue_141281ea7;
                    } else if (v15 == 0 || *(uint8_t *)(v13 + 50) != 0) goto continue_141281ea7;
                } else if (v15 == 0 || *(uint8_t *)(v13 + 50) == 0) goto continue_141281ea7;
            } else if (v15 == 0) goto continue_141281ea7;
            if (v1 != 2) {
                if (v1 != 1) break;
                if (*(uint8_t *)(v13 + 48) != 0) break;
            } else if (*(uint8_t *)(v13 + 48) == 0) break;
        continue_141281ea7:
            if (v12 == 0) {
                return;
            }
            v12 = v12 - 1;
        }
    }
    return;
}
