#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a68d0.h"
#include "americas/src/sub_story/game/audio/audio_141dd6380.h"

uint64_t class_1465f51a0::vf0(uint64_t a2)
{
    int32_t v1;
    uint64_t v2, v4, v13;
    void *v3, *v5, *v6, *v10, *v11, *v12, *v14;
    uint8_t v7, v8, v9;

    v1 = this->f0x20_32;
    if (v1 < 1) {
        return 0;
    }
    if (__builtin_expect(!!((this->f0x24_8 & 1) == 0), 0)) {
        v2 = 0;
        while (*(uint64_u *)(((char *)((void *)this)) + (v2 << 3) + 104) < a2) {
            v2 = v2 + 1;
            if ((uint64_t)v1 == v2) {
                return 0;
            }
        }
    } else {
        v2 = 0;
        while (*(uint64_u *)(((char *)((void *)this)) + (v2 << 3) + 104) < a2 || (v3 = ((void *)((uint64_t)this + v2)), *(uint8_t *)(((char *)(v3)) + 176) >= *(uint8_t *)(((char *)(v3)) + 168))) {
            v2 = v2 + 1;
            if ((uint64_t)v1 == v2) {
                return 0;
            }
        }
    }
    v4 = (uint32_t)v2;
    v5 = ((char *)((void *)this)) + v4;
    v6 = ((char *)(v5)) + 176;
    v7 = *(uint8_t *)v6;
    v8 = *(uint8_t *)(((char *)(v5)) + 168);
    if (v7 != v8) {
        v9 = v7 + 1;
        *(uint8_t *)v6 = v9;
        v10 = ((char *)(v5)) + 2232;
        if (v9 > *(uint8_t *)v10) {
            *(uint8_t *)v10 = v9;
        }
        v11 = ((char *)((void *)this)) + (v4 << 3);
        v12 = ((char *)(v11)) + 2240;
        *(uint64_u *)v12 = *(uint64_u *)v12 + a2;
        v13 = *(uint64_u *)(((char *)(v11)) + 104);
        v14 = ((char *)(v11)) + 2304;
        *(uint64_u *)v14 = *(uint64_u *)v14 + v13;
        return *(uint8_t *)(((char *)((void *)this)) + (v4 << 8) + (v8 - (uint64_t)v9) + 184) * v13 + *(uint64_u *)(((char *)(v11)) + 40);
    }
    return 0;
}
