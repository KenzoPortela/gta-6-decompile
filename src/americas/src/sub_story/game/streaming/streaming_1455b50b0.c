#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b50b0.h"

void sub_1455b50b0(struct s_1455b50b0_0 *a1)
{
    struct s_1455b50b0_32 *v1;

    a1->f0x10_32 = ~a1->f0x10_32 & 1;
    v1 = (struct s_1455b50b0_32 *)a1->f0x218_64;
    while (v1 != NULL) {
        v1->f0x10_32 = ~v1->f0x10_32 & 1;
        v1 = (struct s_1455b50b0_32 *)v1->f0x210_64;
    }
    return;
}
