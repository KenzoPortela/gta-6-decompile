#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142fcecc0.h"
#include "americas/src/sub_story/game/network/network_140686490.h"

struct s_142fcecc0_16 *sub_142fcecc0(struct s_142fcecc0_0 *a1)
{
    struct s_142fcecc0_32 *v1;
    struct s_142fcecc0_16 *v2;

    v1 = (struct s_142fcecc0_32 *)a1->f0x2f0_64;
    if (v1 != NULL) {
        v1->f0x54_8 = 1;
    }
    v2 = (struct s_142fcecc0_16 *)a1->f0x2f8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->f0x54_8 = 0;
    }
    return v2;
}
