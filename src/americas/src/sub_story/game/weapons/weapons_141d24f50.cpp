#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24f50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/weapons/weapons_145ab1680.h"

uint64_t class_1463a38c0::vf3(struct s_141d24f50_1 *a2)
{
    struct s_141d24f50_32 *v1;
    struct s_141d24f50_33 *v2;
    uint32_t v3, v5, v6, v7, v16;
    void *v4, *v12, *v15, *v18, *v19;
    uint64_t v8, v9, v11, v13, v14, v17, v20, v21, v22;
    uint16_t v10;

    v1 = (struct s_141d24f50_32 *)a2->f0x8_64;
    v2 = (struct s_141d24f50_33 *)v1->f0x38_64;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = this->f0x30_32;
    v4 = (void *)this->f0x38_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 400;
    v9 = (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf) * 24;
    if (v9 == v8) {
        return (uint64_t)v2;
    }
    v10 = v2->f0x38_16;
    if (v10 == 0) {
        return (uint64_t)v2;
    }
    v11 = a2->f0x10_64;
    v12 = (void *)v2->f0x30_64;
    v13 = v8 + 16;
    v14 = v9 + 16;
    do {
        v15 = ((char *)(v4)) + v14;
        v16 = *(uint32_u *)v15;
        v17 = 0;
        do {
            if (*(uint32_u *)(((char *)(v12)) + (v17 << 3)) != v16) goto continue_141d2500f;
            if ((uint8_t)sub_145ab1680(((struct s_1400df830_33 *)(v1->f0x30_64))) != 0) {
                v18 = ((char *)(v15)) + 8;
                *(uint64_u *)v18 = *(uint64_u *)v18 + v11;
                break;
            }
            if ((a2->f0x24_8 & 0x18) == 0) break;
            v19 = ((char *)(v15)) + 8;
            v20 = *(uint64_u *)v19;
            v21 = v1->f0x18_64;
            v22 = v20 - v21;
            if (v20 >= v21) {
                *(uint64_u *)v19 = v22;
                break;
            }
            *(uint64_u *)v19 = 0;
            break;
        continue_141d2500f:
            v17 = v17 + 1;
        } while (v10 != v17);
        if (v6 == v5) {
            v2 = (struct s_141d24f50_33 *)(uint64_t)v5;
            goto continue_b17;
        }
        v2 = (struct s_141d24f50_33 *)(uint64_t)(v6 + 1);
        for (;;) {
            if ((uint32_t)(uint64_t)v2 >= v5) {
                if ((uint32_t)(uint64_t)v2 == v5) {
                    v2 = (struct s_141d24f50_33 *)(uint64_t)v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)((uint32_t)(uint64_t)v2 >> 4) * 400 + ((uint32_t)(uint64_t)v2 & 0xf)))) break;
            v2 = (struct s_141d24f50_33 *)(uint64_t)((uint32_t)(uint64_t)v2 + 1);
        }
    continue_b17:
        v14 = (uint64_t)((uint32_t)(uint64_t)v2 >> 4) * 400 + ((uint32_t)(uint64_t)v2 & 0xf) * 24 + 16;
        v6 = (uint32_t)(uint64_t)v2;
    } while (v14 != v13);
    return (uint64_t)v2;
}
