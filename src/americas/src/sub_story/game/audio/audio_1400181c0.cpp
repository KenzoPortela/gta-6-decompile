#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400181c0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"

int32_t class_1465f87a0::vf6(void *a2)
{
    int32_t v1, v3, v4, v10, v11, v12, v18;
    int32_t v2, v9;
    uint16_t v5, v13;
    void *v6, *v7, *v14, *v15;
    uint64_t v8, v16, v17;
    uint8_t local_2d;
    uint32_t local_2c;

    v1 = this->f0x100_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else if (a2 == NULL) {
        v3 = 0;
        v2 = 0;
        v4 = v1;
        do {
            v5 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v3 << 1) + 180);
            if (v5 == 0xffff) goto continue_b16;
            v6 = *(ptr_u *)&g_14ab73aa0;
            if (v6 == NULL) goto continue_b16;
            v7 = *(ptr_u *)(((char *)(v6)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                v8 = v5 * *(uint32_u *)&g_14ab73a88;
                local_2d = 0;
                v9 = (uint32_t)sub_144f1eaf0(((struct class_1465f7e20 *)(((char *)(v7)) + v8)), &local_2d);
                v4 = this->f0x100_32;
                v2 = v9 > v2 ? v9 : v2;
            }
        continue_b16:
            v10 = v3 + 1;
            v3 = v10;
        } while (v3 < v4);
    } else {
        v11 = 0;
        v2 = 0;
        v12 = v1;
        do {
            v13 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v11 << 1) + 180);
            if (v13 == 0xffff) goto continue_b9;
            v14 = *(ptr_u *)&g_14ab73aa0;
            if (v14 == NULL) goto continue_b9;
            v15 = *(ptr_u *)(((char *)(v14)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v15 == NULL) goto continue_b9;
            v16 = v13 * *(uint32_u *)&g_14ab73a88;
            local_2d = 0;
            v17 = sub_144f1eaf0(((struct class_1465f7e20 *)(((char *)(v15)) + v16)), &local_2d);
            if (local_2d == 1) {
                *(uint8_t *)a2 = 1;
            }
            v12 = this->f0x100_32;
            v2 = (int32_t)v17 > v2 ? (uint32_t)v17 : (uint32_t)v2;
        continue_b9:
            v18 = v11 + 1;
            v11 = v18;
        } while (v11 < v12);
    }
    local_2c = v2;
    sub_144f1eac0(this->f0x30_64, this->f0xfe_8, &local_2c);
    return local_2c;
}
