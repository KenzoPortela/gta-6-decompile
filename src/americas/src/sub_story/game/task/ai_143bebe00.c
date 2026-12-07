#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bebe00.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"

uint64_t sub_143bebe00(struct s_143bebe00_0 *a1)
{
    struct s_143bebe00_33 *v1;
    uint32_t v2, v3, v4, v6, v7;
    uint64_t v5;

    v1 = (struct s_143bebe00_33 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = 0;
    do {
        v3 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
        if ((a1->f0x0_32 >> (v2 & 0x1f)) & 1) {
            v4 = v1->f0x180_32;
            if ((v4 & v3) != 0) {
                v5 = v3;
                goto continue_b10;
            }
            v1->f0x180_32 = v4 | v3;
        } else {
            if ((a1->f0x4_32 & v3) == 0) {
                v5 = v3;
                goto continue_b10;
            }
            v6 = v1->f0x180_32;
            v7 = v3 & v6;
            if (v7 == 0) {
                v5 = v7;
                goto continue_b10;
            }
            v1->f0x180_32 = v7 ^ v6;
        }
        v5 = v1->f0x198_64 | v1->f0x188_64;
        if (v5 != 0) {
            v5 = ((fn_t)v1->f0x1a0_64)((void *)v1 + 392, v2);
        }
    continue_b10:
        v2 = v2 + 1;
    } while (v2 != 24);
    return v5;
}
