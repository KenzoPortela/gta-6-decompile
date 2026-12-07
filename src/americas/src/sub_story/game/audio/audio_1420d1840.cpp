#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d1840.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"

int32_t class_1465f7a60::vf6(void *a2)
{
    uint8_t v1, v2;
    uint16_t v3, v9, v18;
    void *v4, *v6, *v10, *v11, *v14, *v15, *v19, *v20;
    int32_t v5, v8, v13;
    uint64_t v7, v12, v16, v17, v21, v22;
    uint8_t local_25;
    uint32_t local_24;

    v1 = this->f0x7e_8;
    v2 = v1;
    v3 = this->f0xb4_16;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        if (__builtin_expect(!!(v3 != 0xffff), 0)) {
            v4 = *(ptr_u *)&g_14ab73aa0;
            if (v4 == NULL) {
                v5 = 0;
            } else {
                v6 = *(ptr_u *)(((char *)(v4)) + (uint64_t)v1 * 0x8ad0 + 0x8ab8);
                if (v6 == NULL) {
                    v5 = 0;
                } else {
                    v7 = v3 * *(uint32_u *)&g_14ab73a88;
                    local_25 = 0;
                    v8 = (uint32_t)sub_144f1eaf0(((struct class_1465f7e20 *)(((char *)(v6)) + v7)), &local_25);
                    v2 = this->f0x7e_8;
                    v5 = ~(v8 >> 31) & v8;
                }
            }
        } else {
            v5 = 0;
        }
        v9 = this->f0xb6_16;
        if (v9 != 0xffff) {
            v10 = *(ptr_u *)&g_14ab73aa0;
            if (v10 != NULL) {
                v11 = *(ptr_u *)(((char *)(v10)) + (uint64_t)v2 * 0x8ad0 + 0x8ab8);
                if (v11 != NULL) {
                    v12 = v9 * *(uint32_u *)&g_14ab73a88;
                    local_25 = 0;
                    v13 = (uint32_t)sub_144f1eaf0(((struct class_1465f7e20 *)(((char *)(v11)) + v12)), &local_25);
                    v5 = v13 > v5 ? v13 : v5;
                }
            }
        }
    } else {
        if (v3 != 0xffff) {
            v14 = *(ptr_u *)&g_14ab73aa0;
            if (v14 == NULL) {
                v5 = 0;
            } else {
                v15 = *(ptr_u *)(((char *)(v14)) + (uint64_t)v1 * 0x8ad0 + 0x8ab8);
                if (v15 == NULL) {
                    v5 = 0;
                } else {
                    v16 = v3 * *(uint32_u *)&g_14ab73a88;
                    local_25 = 0;
                    v17 = sub_144f1eaf0(((struct class_1465f7e20 *)(((char *)(v15)) + v16)), &local_25);
                    if (local_25 == 1) {
                        *(uint8_t *)a2 = 1;
                    }
                    v2 = this->f0x7e_8;
                    v5 = ~((int32_t)v17 >> 31) & (uint32_t)v17;
                }
            }
        } else {
            v5 = 0;
        }
        v18 = this->f0xb6_16;
        if (v18 != 0xffff) {
            v19 = *(ptr_u *)&g_14ab73aa0;
            if (v19 != NULL) {
                v20 = *(ptr_u *)(((char *)(v19)) + (uint64_t)v2 * 0x8ad0 + 0x8ab8);
                if (v20 != NULL) {
                    v21 = v18 * *(uint32_u *)&g_14ab73a88;
                    local_25 = 0;
                    v22 = sub_144f1eaf0(((struct class_1465f7e20 *)(((char *)(v20)) + v21)), &local_25);
                    if (local_25 == 1) {
                        *(uint8_t *)a2 = 1;
                    }
                    v5 = (int32_t)v22 > v5 ? (uint32_t)v22 : (uint32_t)v5;
                }
            }
        }
    }
    local_24 = v5;
    sub_144f1eac0(this->f0x30_64, this->f0xfe_8, &local_24);
    return local_24;
}
