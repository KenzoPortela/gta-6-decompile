#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414498a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"

uint64_t class_146336eb0::sub_1414498a0()
{
    uint32_t v1;
    struct s_1414498a0_32 *v2;
    uint64_t v3;

    v1 = this->f0x40_32;
    if (v1 != 0) {
        v2 = (struct s_1414498a0_32 *)this->f0x10_64;
        v3 = ((uint64_t)(sub_1414498f0(v2->f0x14c_32, ((void *)(v2->f0x150_64)), v1)));
        if (v3 != 0) {
            return this->sub_141449920(*(uint32_u *)*(uint64_u *)v3);
        }
    }
    return 0;
}

void *sub_1414498f0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 5;
        do {
            if (*(uint32_u *)*(uint64_u *)a2 == a3) {
                return a2;
            }
            a2 = ((char *)(a2)) + 32;
            v1 = v1 - 32;
        } while (v1 != 0);
    }
    a2 = NULL;
    return a2;
}

uint64_t class_146336eb0::sub_141449920(uint32_t a2)
{
    uint64_t v1, v8;
    uint32_t v2, v3, v7, v10, v11;
    struct s_141449920_33 *v4;
    struct s_141449920_34 *v5;
    struct s_141449920_35 *v6;
    struct s_141449920_36 *v9;
    uint8_t local_38[48];

    v1 = *(uint64_u *)(this->f0x10_64 + 8);
    *(uint128_t *)local_38 = 0;
    *(uint32_u *)&local_38[16] = 0;
    *(uint128_u *)&local_38[24] = 0;
    *(uint64_u *)&local_38[40] = 0;
    sub_140178040(((struct s_140178040_0 *)(local_38)), &g_14a020cb0, ((struct s_1400016d0_33 *)(v1 & 0xfffffffffffffff0)), a2);
    v2 = this->f0x30_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)*(uint64_u *)*(uint64_u *)&local_38[40];
    v4 = ((struct s_141449920_33 *)(*(ptr_u *)(this->f0x28_64 + ((uint64_t)(v3 % v2) << 3))));
    for (;;) {
        if (v4 == NULL) {
            return 0;
        }
        if (v3 != v4->f0x0_32) goto continue_141449a28;
        v5 = ((struct s_140691a00_34 *)(*(ptr_u *)&local_38[32]));
        v6 = (struct s_141449920_35 *)sub_141449a40(v5->f0x13c_32, ((struct s_1400189b0_35 *)(v5->f0x140_64)), v4->f0x10_32);
        if (v6 == NULL) break;
        v7 = v6->f0x17fc_32;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) break;
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) break;
        v10 = v9->f0x30_32;
        v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        return (((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
    continue_141449a28:
        v4 = (struct s_141449920_33 *)v4->f0x18_64;
    }
    return 0;
}

void *sub_141449a40(uint32_t a1, struct s_141449a40_1 *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 5;
    do {
        if (a2->f0x10_32 == a3) {
            return (void *)a2->f0x0_64;
        }
        a2 = ((struct s_1400189b0_35 *)(((char *)((void *)a2)) + 32));
        v1 = v1 - 32;
    } while (v1 != 0);
    return NULL;
}
