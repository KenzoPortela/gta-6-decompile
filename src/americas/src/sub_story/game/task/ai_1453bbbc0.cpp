#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453bbbc0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

int8_t class_1463cd210::sub_1453bbbc0(uint64_t a2, void *a3, void *a4)
{
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v4, v6, v10, v12, v14;
    uint64_t v2;
    struct s_1453bbbc0_32 *v3;
    uint16_t v5, v13;
    void *v7, *v16;
    uint8_t v8, v15;
    uint32_t v9, v17;
    struct s_1453bbbc0_33 *v11;

    if (__builtin_expect(!!(this->f0x1640_32 != 0), 1)) {
        return 0;
    }
    if (this->f0x161a_8 != 1) {
        return 0;
    }
    *(uint32_u *)a3 = 0xffffffff;
    v1 = *(uint32_u *)(((char *)((void *)this)) + (int64_t)(int32_t)a2 * 160 + 104);
    v2 = *(uint64_u *)&g_14a9e88c0;
    if ((uint16_t)v1 != 0xffff && (uint16_t)v1 <= 4799) {
        v3 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(v2 + ((uint64_t)(uint16_t)v1 << 3) + 3120)));
        if (v3 != NULL) {
            v4 = v1 >> 16;
            v5 = v3->f0x8_16;
            v6 = (rdi & 0xffffffffffffff00) | (uint8_t)(v3->f0x48_16 != 0);
            if (__builtin_expect(!!(v5 == 0), 0)) {
                rbx = v6;
            } else {
                rbx = (rbx & 0xffffffffffffff00) | 1;
            }
            if (__builtin_expect(!!(v4 < v5 && (uint8_t)rbx != 0), 1)) {
                v7 = (void *)v3->f0x0_64;
                if (__builtin_expect(!!(v7 != NULL && *(uint8_t *)(((char *)(v7)) + (uint64_t)v4 * 52 + 44) > 2), 0)) {
                    v8 = 0;
                    goto L_b22;
                }
            }
        }
    }
    if ((int32_t)(this->f0x15f0_32 - 2) <= (int32_t)a2) {
        return 0;
    }
    v9 = (uint32_t)a2 + 1;
    v10 = *(uint32_u *)(((char *)((void *)this)) + 16 + (int64_t)v9 * 160 + 88);
    if ((uint16_t)v10 == 0xffff || (uint16_t)v10 > 4799) {
        return 0;
    }
    v11 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(v2 + ((uint64_t)(uint16_t)v10 << 3) + 3120)));
    if (v11 == NULL) {
        return 0;
    }
    v12 = v10 >> 16;
    v13 = v11->f0x8_16;
    v14 = (v2 & 0xffffffffffffff00) | (uint8_t)(v11->f0x48_16 != 0);
    if (v13 == 0) {
        v15 = v14;
    } else {
        v15 = 1;
    }
    if (v12 >= v13 || v15 == 0) {
        return 0;
    }
    v16 = (void *)v11->f0x0_64;
    if (v16 == NULL || *(uint8_t *)(((char *)(v16)) + (uint64_t)v12 * 52 + 44) <= 2) {
        return 0;
    }
    v8 = 1;
    a2 = (uint32_t)v9;
L_b22:
    *(uint8_t *)a4 = v8;
    if ((int32_t)a2 >= 1) {
        v17 = this->f0x15f0_32 - 1;
        if ((int32_t)a2 < v17) {
            *(uint32_u *)a3 = a2;
            return 1;
        }
    }
    return 0;
}
