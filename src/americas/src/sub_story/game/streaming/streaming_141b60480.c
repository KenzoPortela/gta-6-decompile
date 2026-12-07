#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60480.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"

uint64_t sub_141b60480(struct s_140609d00_1 *a1, uint32_t a2)
{
    uint64_t rax;
    uint64_t v1;
    struct s_141b60480_32 *v2;
    struct s_142ebf910_1 *v3;

    if (a2 == 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = (struct s_141b60480_32 *)sub_143339b30(a2);
        if (v2 != NULL) {
            v3 = (struct s_142ebf910_1 *)v2->f0x8_64;
            if (v3 != NULL) {
                return sub_142ebf910(a1, v3);
            }
        }
        v1 = 0;
    }
    return v1;
}
