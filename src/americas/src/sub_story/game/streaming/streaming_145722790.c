#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145722790.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6ba00.h"

struct s_145722790_16 *sub_145722790(struct s_145722790_0 *a1)
{
    struct s_145722790_16 *v1;

    v1 = (struct s_145722790_16 *)a1->f0x0_64;
    if (v1 != NULL) {
        a1->f0x0_64 = v1->f0x8_64;
        v1->f0x8_64 = 0;
        if (a1->f0x8_64 == (uint64_t)v1) {
            a1->f0x8_64 = 0;
        }
        a1->f0x10_32 = a1->f0x10_32 - 1;
    }
    return v1;
}
