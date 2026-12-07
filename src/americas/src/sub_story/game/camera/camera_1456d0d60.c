#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456d0d60.h"
#include "americas/src/sub_story/game/task/ai_1406ab800.h"

void sub_1456d0d60(struct class_1465a06b0 *a1, int32_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8;
    uint64_t v3;
    int32_t v9;

    if (!(a2 > 294)) {
        if (a2 == 290) {
            v7 = a1->f0x490_32;
            a1->f0x490_32 = v7 + 6;
            *(uint8_t *)((void *)a1 + v7 + 144) = 59;
            *(uint8_t *)((void *)a1 + (v7 + 1) + 144) = 116;
            *(uint8_t *)((void *)a1 + (v7 + 2) + 144) = 111;
            *(uint8_t *)((void *)a1 + (v7 + 3) + 144) = 117;
            *(uint8_t *)((void *)a1 + (v7 + 4) + 144) = 113;
            v2 = v7;
            v3 = v2 + 5;
            *(uint8_t *)((void *)a1 + v3 + 144) = 38;
            return;
        }
        if (a2 == 294) {
            v8 = a1->f0x490_32;
            a1->f0x490_32 = v8 + 5;
            *(uint8_t *)((void *)a1 + v8 + 144) = 59;
            *(uint8_t *)((void *)a1 + (v8 + 1) + 144) = 112;
            *(uint8_t *)((void *)a1 + (v8 + 2) + 144) = 109;
            *(uint8_t *)((void *)a1 + (v8 + 3) + 144) = 97;
            v3 = v8 + 4;
            *(uint8_t *)((void *)a1 + v3 + 144) = 38;
            return;
        }
    } else {
        if (a2 == 295) {
            v1 = a1->f0x490_32;
            a1->f0x490_32 = v1 + 6;
            *(uint8_t *)((void *)a1 + v1 + 144) = 59;
            *(uint8_t *)((void *)a1 + (v1 + 1) + 144) = 115;
            *(uint8_t *)((void *)a1 + (v1 + 2) + 144) = 111;
            *(uint8_t *)((void *)a1 + (v1 + 3) + 144) = 112;
            *(uint8_t *)((void *)a1 + (v1 + 4) + 144) = 97;
            v2 = v1;
            v3 = v2 + 5;
            *(uint8_t *)((void *)a1 + v3 + 144) = 38;
            return;
        }
        if (a2 == 318) {
            v4 = a1->f0x490_32;
            a1->f0x490_32 = v4 + 4;
            *(uint8_t *)((void *)a1 + v4 + 144) = 59;
            *(uint8_t *)((void *)a1 + (v4 + 1) + 144) = 116;
            *(uint8_t *)((void *)a1 + (v4 + 2) + 144) = 103;
            v5 = v4;
            v3 = v5 + 3;
            *(uint8_t *)((void *)a1 + v3 + 144) = 38;
            return;
        }
        if (__builtin_expect(!!(a2 == 316), 1)) {
            v6 = a1->f0x490_32;
            a1->f0x490_32 = v6 + 4;
            *(uint8_t *)((void *)a1 + v6 + 144) = 59;
            *(uint8_t *)((void *)a1 + (v6 + 1) + 144) = 116;
            *(uint8_t *)((void *)a1 + (v6 + 2) + 144) = 108;
            v5 = v6;
            v3 = v5 + 3;
            *(uint8_t *)((void *)a1 + v3 + 144) = 38;
            return;
        }
    }
    v9 = a1->f0x490_32;
    a1->f0x490_32 = v9 + 1;
    *(uint8_t *)((void *)a1 + v9 + 144) = a2;
    return;
}
