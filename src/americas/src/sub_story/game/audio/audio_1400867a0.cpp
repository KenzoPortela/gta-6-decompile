#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400867a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448e6bc0.h"

uint64_t class_146699ce0::vf9(struct s_1400065c0_32 *a2, struct s_1400867a0_2 *a3)
{
    struct s_1400867a0_32 *v1;
    void *v2;
    uint64_t v3;
    v256_t v4;

    v1 = (struct s_1400867a0_32 *)VCALL(a3, 1)(a3);
    if ((uint32_t)(uint64_t)v1 != 6) {
        return (uint64_t)v1;
    }
    if (a3->f0x8_32 <= 1) {
        if ((uint8_t)sub_14069fde0(((void *)(a2->f0x10_64))) != 0) {
            if (sub_1448e7080(((void *)(a2->f0x10_64))) != 0) {
                v2 = (void *)a3->f0x18_64;
                v3 = sub_1448e7080(((void *)(a2->f0x10_64)));
                *(uint8_t *)(((char *)(v2)) + 80) = 1;
                v4 = *(v256_u *)(v3 + 112);
                *(v256_u *)(((char *)(v2)) + 16) = *(v256_u *)(v3 + 80);
                *(v256_u *)(((char *)(v2)) + 48) = v4;
                *(uint8_t *)(((char *)(v2)) + 81) = 0;
            }
        }
    }
    v1 = (struct s_1400867a0_32 *)this->f0x90_64;
    if (v1 != NULL) {
        v1->f0x850_32 = 0;
    }
    return (uint64_t)v1;
}
