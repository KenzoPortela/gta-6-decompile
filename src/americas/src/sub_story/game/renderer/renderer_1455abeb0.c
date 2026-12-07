#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455abeb0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"

int8_t sub_1455abeb0(struct s_1455abeb0_0 *a1)
{
    struct s_1455abeb0_32 *v1;

    v1 = (struct s_1455abeb0_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return (v1->f0x10_8 & 0x20) >> 5;
    }
    return 0;
}
