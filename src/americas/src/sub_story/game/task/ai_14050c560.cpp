#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14050c560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"

void *class_146519000::vf67(void *a2)
{
    void *v1, *v2;
    uint32_t v3, v5, v6, v7, v10, v12, v13, v14;
    struct s_14050c560_33 *v4;
    uint64_t v8, v9, v15;
    struct s_14050c560_32 *v11;

    if (this->f0x68_32 != 0) {
        v1 = (void *)this->f0x20_64;
        if (v1 != NULL) {
            v2 = (void *)VCALL(v1, 67)(v1);
            if (v2 != NULL) {
                return v2;
            }
        }
    }
    v3 = this->f0x198_32;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v3 ^ v6) <= 0x1ffff && (v7 = v4->f0x30_32, (v6 & v7) == v7)) {
            v8 = v4->f0x0_64;
            if (v8 != 0) {
                v2 = (void *)(v8 + v5 * v4->f0x8_32);
                if (a2 == NULL) {
                    return v2;
                }
                v9 = 456;
                *(uint16_u *)a2 = *(uint16_u *)(((char *)((void *)this)) + v9);
                return v2;
            }
        }
    }
    v10 = this->f0x1e8_32;
    if (v10 == 0x1ffff) {
        return NULL;
    }
    v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
    v12 = v10 & 0x1ffff;
    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
    if ((v10 ^ v13) > 0x1ffff || (v14 = v11->f0x30_32, (v13 & v14) != v14)) {
        return NULL;
    }
    v15 = v11->f0x0_64;
    if (v15 != 0) {
        v2 = (void *)(v15 + v12 * v11->f0x8_32);
        if (a2 == NULL) {
            return v2;
        }
        v9 = 536;
        *(uint16_u *)a2 = *(uint16_u *)(((char *)((void *)this)) + v9);
        return v2;
    }
    return NULL;
}
