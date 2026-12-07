#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141febb60.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24f50.h"
#include "americas/src/sub_story/game/weapons/weapons_145ab1680.h"

uint64_t class_1463a38c0::vf1(struct s_141febb60_1 *a2)
{
    struct s_141febb60_32 *v1;
    struct s_141febb60_33 *v2;
    uint32_t v3, v5, v6, v7, v15;
    void *v4, *v11, *v14, *v17;
    uint64_t v8, v9, v12, v13, v16;
    uint16_t v10;

    v1 = (struct s_141febb60_32 *)a2->f0x8_64;
    v2 = (struct s_141febb60_33 *)v1->f0x38_64;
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
    v11 = (void *)v2->f0x30_64;
    v12 = v8 + 16;
    v13 = v9 + 16;
    do {
        v14 = ((char *)(v4)) + v13;
        v15 = *(uint32_u *)v14;
        v16 = 0;
        do {
            if (*(uint32_u *)(((char *)(v11)) + (v16 << 3)) != v15) goto continue_141febc0f;
            if ((uint8_t)sub_145ab1680(((struct s_1400df830_33 *)(v1->f0x30_64))) == 0) break;
            v17 = ((char *)(v14)) + 8;
            *(uint64_u *)v17 = *(uint64_u *)v17 + v1->f0x18_64;
            break;
        continue_141febc0f:
            v16 = v16 + 1;
        } while (v10 != v16);
        if (v6 == v5) {
            v2 = (struct s_141febb60_33 *)(uint64_t)v5;
            goto continue_b17;
        }
        v2 = (struct s_141febb60_33 *)(uint64_t)(v6 + 1);
        for (;;) {
            if ((uint32_t)(uint64_t)v2 >= v5) {
                if ((uint32_t)(uint64_t)v2 == v5) {
                    v2 = (struct s_141febb60_33 *)(uint64_t)v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)((uint32_t)(uint64_t)v2 >> 4) * 400 + ((uint32_t)(uint64_t)v2 & 0xf)))) break;
            v2 = (struct s_141febb60_33 *)(uint64_t)((uint32_t)(uint64_t)v2 + 1);
        }
    continue_b17:
        v13 = (uint64_t)((uint32_t)(uint64_t)v2 >> 4) * 400 + ((uint32_t)(uint64_t)v2 & 0xf) * 24 + 16;
        v6 = (uint32_t)(uint64_t)v2;
    } while (v13 != v12);
    return (uint64_t)v2;
}
