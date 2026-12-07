#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cbb90.h"
#include "americas/src/sub_story/game/audio/audio_141dd6380.h"

void class_1465f51a0::vf2(uint64_t a2)
{
    int32_t v1, v3;
    void *v2, *v8, *v9, *v11;
    uint64_t v4, v5, v6, v7, v12, v13, v15, v16, v17;
    uint8_t v10, v14;

    if (this->f0x28_64 > a2) {
        return;
    }
    v1 = this->f0x20_32;
    v2 = ((char *)((void *)this)) + ((int64_t)v1 << 3);
    if (*(uint8_t *)(((char *)((void *)this)) + v1 + 167) * *(uint64_u *)(((char *)(v2)) + 96) + *(uint64_u *)(((char *)(v2)) + 32) <= a2) {
        return;
    }
    v3 = v1 - 1;
    v4 = (uint32_t)(~(v3 >> 31) & v3);
    v5 = 0xffffffffffffffff;
    while (v5 - v4 != -1) {
        v6 = v5 + 1;
        if (*(uint64_u *)(((char *)((void *)this)) + (v5 << 3) + 56) > a2) {
            v4 = (uint32_t)v6;
            break;
        }
        v5 = v6;
    }
    v7 = (int32_t)((int32_t)v4 < v3 ? (uint32_t)v4 : (uint32_t)v3);
    v8 = ((char *)((void *)this)) + v7;
    v9 = ((char *)(v8)) + 176;
    v10 = *(uint8_t *)v9;
    if (v10 == 0) {
        return;
    }
    v11 = ((char *)((void *)this)) + (v7 << 3);
    v12 = a2 - *(uint64_u *)(((char *)(v11)) + 40);
    v13 = *(uint64_u *)(((char *)(v11)) + 104);
    v14 = v12 / v13;
    if (__builtin_expect(!!(v12 % v13 != 0), 0)) {
        return;
    }
    v15 = *(uint8_t *)(((char *)(v8)) + 168) - (uint64_t)v10;
    if ((int32_t)v15 >= 1) {
        v16 = (v7 << 8) + (uint64_t)this + 184;
        v17 = 0;
        do {
            if (*(uint8_t *)(v16 + v17) == v14) {
                return;
            }
            v17 = v17 + 1;
        } while ((uint32_t)v15 != v17);
    }
    *(uint8_t *)(((char *)((void *)this)) + (v7 << 8) + v15 + 184) = v14;
    *(uint8_t *)v9 = *(uint8_t *)v9 - 1;
    return;
}
