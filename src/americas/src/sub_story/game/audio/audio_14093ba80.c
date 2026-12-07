#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14093ba80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bde90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdeb0.h"
#include "americas/src/sub_story/game/peds/peds_140445800.h"
#include "americas/src/sub_story/game/audio/audio_14093a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299450.h"

int8_t sub_14093ba80(struct s_14093ba80_0 *a1, struct s_14093ba80_1 *a2)
{
    uint32_t v1, v5, v6, v12, v14;
    uint64_t v2, v8, v13, v16, v17, v18, v19;
    struct s_14093ba80_35 *v3;
    struct s_14093ba80_32 *v4;
    void *v7, *v9, *v20;
    struct s_14093ba80_33 *v10;
    struct s_14093ba80_34 *v11;
    bool v15;
    uint16_t v21;

    v1 = a1->f0x140c_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (struct s_14093ba80_32 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    } else {
        v4 = NULL;
    }
    if (v4->f0x30_8 == 3) {
        v7 = (void *)v4->f0x28_64;
        if (v7 == NULL) {
            return 0;
        }
        VCALL(v7, 35)(v7);
    }
    if ((int32_t)a1->f0x1400_32 < 1) {
        return 0;
    }
    v8 = 0;
    for (;;) {
        if (!((a2->f0x250_64 >> (v8 & 0x3f)) & 1)) goto continue_b14;
        v9 = (void *)a1 + (int64_t)(int32_t)v8 * 40;
        if ((*(uint8_t *)(v9 + 32) & 1) != 0) goto continue_b14;
        v10 = *(ptr_u *)v9;
        if (v10 == NULL) goto continue_b14;
        if ((uint8_t)sub_145299450(v4, *(uint32_u *)(v9 + 8)) == 0) goto continue_b14;
        v11 = (struct s_14093ba80_34 *)v10->f0x50_64;
        if (v11 == NULL || v11->f0x8_16 == 0 || *(uint64_u *)v11->f0x0_64 == 0) goto continue_b14;
        v12 = *(uint32_u *)&g_14aaf6bd0;
        v13 = *(uint32_u *)&g_14aaf6bd4;
        for (;;) {
            if ((uint32_t)v13 == v12) {
                a2->f0x80_8 = a2->f0x80_8 & 0xef;
                return 0;
            }
            v14 = atomic_cas32((uint64_t)&g_14aaf6bd4, (uint32_t)v13, (uint32_t)(v13 + 1));
            v15 = (uint32_t)v13 == v14;
            v16 = v15 ? v13 : (uint64_t)v14;
            if ((uint32_t)v13 != v14) {
                v13 = v16;
            } else {
                break;
            }
        }
        a2->f0x80_8 = (a2->f0x80_8 & 0xef) | (((uint32_t)v16 != v12) << 4);
        if ((uint32_t)v16 == v12) {
            return 0;
        }
        v17 = (uint64_t)(uint32_t)v16 << 2;
        *(uint8_t *)(g_14aaf6bd8 + v17) = 1;
        v18 = 0;
        while (*(uint64_u *)(g_14aaf4228 + (v18 << 3)) != (uint64_t)a1) {
            v19 = v18 + 1;
            if (v18 == 127) {
                v18 = (v19 & 0xffffffffffffff00) | 255;
                break;
            }
            v18 = v19;
        }
        v20 = (void *)a2 - *(uint64_u *)&g_1490a2c98;
        *(uint8_t *)(g_14aaf6bd9 + v17) = v18;
        v21 = (uint64_t)v20 / *(uint64_u *)&g_1490a2cb0;
        *(uint16_u *)(g_14aaf6bda + v17) = v21;
        return 1;
    continue_b14:
        v8 = v8 + 1;
        if ((uint32_t)v8 >= a1->f0x1400_32) {
            return 0;
        }
    }
}
