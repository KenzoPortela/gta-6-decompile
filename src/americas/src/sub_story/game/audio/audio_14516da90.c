#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14516da90.h"
#include "americas/src/sub_story/game/task/ai_14516d8f0.h"

int8_t sub_14516da90(struct s_14516da90_0 *a1, uint8_t a2, uint32_t a3, void *a4)
{
    uint64_t rax;
    uint32_t v1;
    uint8_t v2, v3;
    uint64_t v4;

    *(uint64_u *)a4 = 0;
    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x138_32;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = v1;
    } else {
        rax = *(uint8_t *)((void *)a1 + a2 + 208) * a3;
        *(uint64_u *)a4 = rax;
        v2 = a1->f0x138_32;
    }
    v3 = 1;
    if (__builtin_expect(!!((v2 & 1) != 0), 1)) {
        return v3;
    }
    if (a1->f0xd4_8 != 0) {
        v4 = a2;
        *(uint64_u *)a4 = *(uint32_u *)((void *)a1 + (v4 << 2)) + (uint64_t)(*(uint8_t *)((void *)a1 + v4 + 208) * a3);
        return v3;
    }
    return 0;
}
