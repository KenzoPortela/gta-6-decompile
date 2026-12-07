#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417a11f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/task/ai_1417a1130.h"

void *sub_1417a11f0(struct class_1463c9590 *a1)
{
    struct s_1417a11f0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((a1->f0x341_8 & 2) != 0), 0)) {
        return (void *)a1->f0x230_64;
    }
    v1 = (struct s_1417a11f0_32 *)a1->f0x240_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x7c0_64;
    return (void *)(v2 != 0 ? v2 : (uint64_t)v1 + 1520);
}
