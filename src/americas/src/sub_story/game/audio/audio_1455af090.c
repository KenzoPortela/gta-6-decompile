#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455af090.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"

void *sub_1455af090(struct s_1455af090_0 *a1)
{
    uint32_t v1, v2, v4, v6, v9, v10, v12, v13, v15;
    struct s_1455af090_32 *v3;
    void *v5;
    uint64_t v7, v8, v11;
    int32_t v14;

    v1 = a1->f0xc_32;
    v2 = a1->f0x14_32;
    if (__builtin_expect(!!(v2 >= v1), 0)) {
        return NULL;
    }
    v3 = (struct s_1455af090_32 *)a1->f0x0_64;
    v4 = a1->f0x8_32;
    v6 = a1->f0x18_32;
    v5 = *(ptr_u *)&g_14ab73aa0;
    v7 = a1->f0x1c_32;
    v8 = v2;
    v9 = a1->f0x10_32;
    for (;;) {
        if ((((uint32_t)v7 < 32) & (v6 != 0)) == 1) {
            v10 = (uint32_t)v8 << 5;
            if (v5 == NULL) {
                for (;;) {
                    if ((v9 & v6) != 0) {
                        v11 = v4 * (v10 | (uint32_t)v7) + v3->f0x8ab8_64;
                        goto L_b16;
                    }
                    v13 = (uint32_t)v7 + 1;
                    v12 = v9 << 1;
                    a1->f0x10_32 = v12;
                    a1->f0x1c_32 = v13;
                    if ((uint32_t)v7 == 31) goto L_1455af150;
                    v9 = v12;
                    v7 = v13;
                }
            }
            v7 = (uint32_t)v7;
            for (;;) {
                if ((v9 & v6) == 0) goto continue_1455af0f5;
                v11 = v3->f0x8ab8_64 + (v10 | (uint32_t)v7) * v4;
                if (*(uint16_u *)(v11 + 224) == 0xffff || *(uint64_u *)(v5 + (uint64_t)*(uint8_t *)(v11 + 126) * 0x8ad0 + 0x8ab8) == 0) break;
            continue_1455af0f5:
                if (v7 == 31) goto L_1455af150;
                v9 = v9 << 1;
                v7 = v7 + 1;
            }
        L_b16:
            a1->f0x1c_32 = (uint32_t)v7 + 1;
            a1->f0x18_32 = ~v9 & v6;
            a1->f0x10_32 = v9 << 1;
            return (void *)v11;
        }
    L_1455af150:
        v14 = v8 + 1;
        a1->f0x14_32 = v14;
        a1->f0x1c_32 = 0;
        a1->f0x10_32 = 1;
        if ((uint32_t)v8 == v1 - 1) {
            return NULL;
        }
        v15 = *(uint32_u *)((void *)v3 + ((int64_t)v14 << 2) + 0x6000);
        a1->f0x18_32 = v15;
        v6 = v15;
        v7 = 0;
        v8 = (uint32_t)v14;
        v9 = 1;
    }
}
