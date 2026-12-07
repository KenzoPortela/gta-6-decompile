#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444eec90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"

struct s_1444eec90_16 *sub_1444eec90(struct s_1444eec90_0 *a1)
{
    struct s_1444eec90_16 *v1;
    uint32_t v2, v4;
    uint8_t v3;

    v1 = (struct s_1444eec90_16 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x180_32;
        v3 = a1->f0x0_8;
        v4 = (v2 >> 20) & 1;
        if ((uint8_t)v4 != v3) {
            v1->f0x180_32 = (v2 & 0xffefffff) | ((uint32_t)v3 << 20);
            if ((v1->f0x198_64 | v1->f0x188_64) != 0) {
                return ((fn_t)v1->f0x1a0_64)((void *)v1 + 392, 20, v4);
            }
        }
    }
    return v1;
}
