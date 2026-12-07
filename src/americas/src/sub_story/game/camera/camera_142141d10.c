#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142141d10.h"
#include "americas/src/sub_story/game/task/ai_140ed5ec0.h"
#include "americas/src/sub_story/game/camera/camera_140f0e8a0.h"

int8_t sub_142141d10(struct s_142141d10_0 *a1)
{
    struct s_142141d10_32 *v1;
    uint32_t v2;
    uint8_t v3, v8, v9;
    void *v4, *v7;
    uint64_t v5, v6, v10;

    v1 = (struct s_142141d10_32 *)a1->f0x10_64;
    v3 = v1->f0x8_8;
    v2 = a1->f0xfc_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = (void *)a1->f0x100_64;
        v5 = (uint64_t)v2 << 4;
        v6 = 0;
        for (;;) {
            v7 = v4 + v6;
            if (__builtin_expect(!!(*(uint8_t *)(v7 + 9) == 1), 0)) {
                v8 = 1;
                if ((v3 & 1) == 0) {
                    v3 = *(uint8_t *)(v7 + 8);
                } else {
                    v3 = v8;
                }
            } else if ((v3 & 1) == 0) {
                v3 = 0;
            } else {
                v3 = *(uint8_t *)(v7 + 8);
            }
            v6 = v6 + 16;
            if (v5 == v6) break;
        }
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v9 = 0;
    } else {
        v10 = sub_140f0f4c0(a1->f0xdc_32, a1->f0xe0_64);
        v9 = (uint8_t)v10 ^ 1;
    }
    return v9;
}
