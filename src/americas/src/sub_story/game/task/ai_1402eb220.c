#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402eb220.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"

int8_t sub_1402eb220(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_1402eb220_32 *v1;
    uint8_t v2;
    uint16_t v3;
    void *v4;
    uint64_t v5, v6, v7;

    v1 = (struct s_1402eb220_32 *)sub_140c5f790(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x0_32 == a2;
    if (((a3 ^ 1) | v2) != 0) {
        return v2;
    }
    v3 = v1->f0x48_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v1->f0x40_64;
    v5 = (uint32_t)v3 << 2;
    v6 = 0;
    for (;;) {
        v7 = sub_140c5f790(*(uint32_u *)(v4 + v6));
        if (v7 != 0 && *(uint32_u *)v7 == a2) break;
        v6 = v6 + 4;
        if (v5 == v6) {
            return 0;
        }
    }
    return 1;
}
