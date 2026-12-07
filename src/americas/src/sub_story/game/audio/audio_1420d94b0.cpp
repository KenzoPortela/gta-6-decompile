#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d94b0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f80.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"

int32_t class_1465f9940::vf6(void *a2)
{
    uint16_t v1, v5;
    uint64_t v2, v10;
    void *v3, *v6;
    struct s_144f1eaf0_0 *v4, *v7;
    uint32_t v8, v9, v11;
    uint8_t v12, v13;
    uint8_t local_2e;
    uint8_t local_2d;
    uint32_t local_2c;

    v1 = this->f0xb4_16;
    v2 = this->f0x7e_8;
    if (v1 != 0xffff) {
        v3 = *(ptr_u *)&g_14ab73aa0;
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            v4 = NULL;
        } else {
            v4 = (struct s_144f1eaf0_0 *)(v1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v3)) + v2 * 0x8ad0 + 0x8ab8));
        }
    } else {
        v4 = NULL;
    }
    v5 = this->f0xb6_16;
    if (__builtin_expect(!!(v5 != 0xffff), 0)) {
        v6 = *(ptr_u *)&g_14ab73aa0;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_144f1eaf0_0 *)(v5 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v6)) + v2 * 0x8ad0 + 0x8ab8));
        }
    } else {
        v7 = NULL;
    }
    v8 = this->f0x11c_32;
    if (__builtin_expect(!!(v8 != 1), 0)) {
        if (v8 != 0) {
            local_2d = 0;
            local_2e = 0;
            if (v4 == NULL) {
                v9 = 0;
                v10 = v8;
            } else {
                v10 = sub_144f1eaf0(v4, &local_2d);
                v9 = v10;
            }
            if (v7 == NULL) {
                v11 = 0;
            } else {
                v10 = sub_144f1eaf0(v7, &local_2e);
                v11 = v10;
            }
            if (__builtin_expect(!!(v9 != v11), 0)) {
                if (a2 != NULL) {
                    *(uint8_t *)a2 = 0;
                }
                return 0xffffffff;
            }
            if (v9 == 0 || a2 == NULL || local_2e == 0) {
                if (a2 != NULL) {
                    v12 = 0;
                    local_2c = v9;
                    *(uint8_t *)a2 = v12;
                    sub_144f1eac0(this->f0x30_64, this->f0xfe_8, &local_2c);
                    return local_2c;
                }
            } else {
                v13 = 1;
                *(uint8_t *)a2 = v13;
            }
            local_2c = v9;
            sub_144f1eac0(this->f0x30_64, this->f0xfe_8, &local_2c);
            return local_2c;
        }
        if (v4 == NULL) {
            return 0;
        }
        v7 = v4;
    } else if (v7 == NULL) {
        return 0;
    }
    local_2c = (uint32_t)sub_144f1eaf0(v7, a2);
    sub_144f1eac0(this->f0x30_64, this->f0xfe_8, &local_2c);
    return local_2c;
}
