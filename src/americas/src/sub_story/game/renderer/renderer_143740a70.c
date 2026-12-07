#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143740a70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/network/network_140374e20.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"

int8_t class_1465ee8a0__vf4(uint64_t a1, struct s_143740a70_1 *a2)
{
    struct s_143740a70_32 *v1;
    uint8_t v2;

    v1 = (struct s_143740a70_32 *)sub_1451f5350(a2->f0xc0_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x5d_8;
    }
    return v2;
}
