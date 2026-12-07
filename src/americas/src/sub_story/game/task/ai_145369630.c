#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145369630.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/task/ai_140695b10.h"

uint64_t sub_145369630(struct class_14633bd40 *a1, int8_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1, v3;
    uint64_t v2;

    v1 = 1 << (a2 & 7);
    v2 = (uint64_t)a1 + ((uint32_t)a2 >> 3) + 380;
    v3 = *(uint8_t *)v2;
    if ((uint8_t)(((uint32_t)v3 >> ((uint32_t)(uint8_t)a2 & 7)) & 1) != a3 || a4 != 0) {
        *(uint8_t *)v2 = ((-a3 ^ v3) & v1) ^ v3;
        a1 = (struct class_14633bd40 *)sub_140695b10(a1->f0x8_64, (uint8_t)a2, 0x7d8f3db3);
        if (a1 != NULL) {
            a1 = *(ptr_u *)((void *)a1 + 64);
            *(uint8_t *)((void *)a1 + 517) = (*(uint8_t *)((void *)a1 + 517) & 0xf7) | (a3 << 3);
        }
    }
    return (uint64_t)a1;
}
