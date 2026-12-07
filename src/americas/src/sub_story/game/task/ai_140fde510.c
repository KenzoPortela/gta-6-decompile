#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fde510.h"
#include "americas/src/sub_story/game/audio/audio_140086590.h"

int8_t sub_140fde510(struct s_140fde510_0 *a1, void *a2, void *a3, struct class_1463d2470 *a4)
{
    uint32_t v1, v5, v7, v9, v11;
    void *v2, *v6, *v8, *v10, *v12;
    uint64_t v3;
    uint32_t v4;

    v1 = a1->f0x4_32;
    if (v1 > 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        for (;;) {
            if (*(uint64_u *)(v2 + (v3 << 3)) == (uint64_t)a4) {
                v4 = 0;
                goto L_b26;
            }
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) break;
        }
    }
    v5 = a1->f0x14_32;
    if (v5 > 0) {
        v6 = (void *)a1->f0x18_64;
        v3 = 0;
        for (;;) {
            if (__builtin_expect(!!(*(uint64_u *)(v6 + (v3 << 3)) == (uint64_t)a4), 1)) {
                v4 = 1;
                goto L_b26;
            }
            v3 = v3 + 1;
            if ((uint32_t)v5 == v3) break;
        }
    }
    v7 = a1->f0x24_32;
    if (__builtin_expect(!!(v7 > 0), 1)) {
        v8 = (void *)a1->f0x28_64;
        v3 = 0;
        for (;;) {
            if (__builtin_expect(!!(*(uint64_u *)(v8 + (v3 << 3)) == (uint64_t)a4), 1)) {
                v4 = 2;
                goto L_b26;
            }
            v3 = v3 + 1;
            if ((uint32_t)v7 == v3) break;
        }
    }
    v9 = a1->f0x34_32;
    if (v9 > 0) {
        v10 = (void *)a1->f0x38_64;
        v3 = 0;
        for (;;) {
            if (__builtin_expect(!!(*(uint64_u *)(v10 + (v3 << 3)) == (uint64_t)a4), 1)) {
                v4 = 3;
                goto L_b26;
            }
            v3 = v3 + 1;
            if ((uint32_t)v9 == v3) break;
        }
    }
    v11 = a1->f0x44_32;
    if (v11 <= 0) {
        return 0;
    }
    v12 = (void *)a1->f0x48_64;
    v3 = 0;
    while (*(uint64_u *)(v12 + (v3 << 3)) != (uint64_t)a4) {
        v3 = v3 + 1;
        if ((uint32_t)v11 == v3) {
            return 0;
        }
    }
    v4 = 4;
L_b26:
    *(uint32_u *)a2 = v4;
    *(uint32_u *)a3 = v3;
    return 1;
}
