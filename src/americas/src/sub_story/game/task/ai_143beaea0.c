#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143beaea0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"

struct s_143beaea0_16 *sub_143beaea0(struct s_143beaea0_0 *a1)
{
    struct s_143beaea0_16 *v1;
    uint32_t v2;

    v1 = (struct s_143beaea0_16 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x180_32;
        if (!((v2 >> 9) & 1)) {
            v1->f0x180_32 = v2 | 0x200;
            if ((v1->f0x198_64 | v1->f0x188_64) != 0) {
                return ((fn_t)v1->f0x1a0_64)((void *)v1 + 392, 9);
            }
        }
    }
    return v1;
}
