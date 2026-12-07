#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143742090.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

int8_t class_1465ef920__vf4(uint64_t a1, struct s_143742090_1 *a2)
{
    struct s_143742090_32 *v1;

    v1 = (struct s_143742090_32 *)a2->f0x60_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x70_8 >> 7;
}
