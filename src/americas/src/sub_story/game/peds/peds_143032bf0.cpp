#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143032bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"

int8_t class_1463ba0c0::vf14()
{
    struct s_143032bf0_32 *v1;
    uint32_t v2, v6, v7, v8, v11, v12;
    uint64_t v3, v9;
    struct s_14303fc50_2 *v4;
    struct s_143032bf0_33 *v5;
    struct s_143032bf0_34 *v10;

    v1 = (struct s_143032bf0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if (v1->f0x30_8 != 4) {
        return 1;
    }
    if (((uint32_t)this->f0xd2_16 & 0x1fc) != 0 && (this->f0x7f1_8 & 8) == 0) {
        return 1;
    }
    sub_1416778e0(((struct s_140754e20_0 *)(this->f0x150_64)), v1);
    v2 = this->f0x1c0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_14303fc50_2 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = this->f0x1d8_32;
    if (v8 == 0x1ffff) {
        v9 = 0;
    } else {
        v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v11 = v8 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v9 = 0;
        } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v9 = 0;
        } else {
            v9 = v11 * v10->f0x8_32 + v10->f0x0_64;
        }
    }
    this->f0x50c_32 = (uint32_t)sub_14303fc50(this, v1, v4, v9, this->f0x1f0_32, this->f0x208_32, ((uint64_t)(((char *)((void *)this)) + 1296)));
    return 1;
}
