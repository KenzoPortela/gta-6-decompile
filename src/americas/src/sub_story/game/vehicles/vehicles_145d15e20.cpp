#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d15e20.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af170.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d5cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc7f80.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"

uint64_t sub_145d15e20(void)
{
    struct s_145d15e20_32 *v1;
    uint8_t v2;

    v1 = (struct s_145d15e20_32 *)sub_141cc7f80();
    ((struct class_146501de0 *)((struct class_146501de0 *)v1))->ctor_2();
    v1->f0x60_64 = 0xc686280b006f6b0;
    VCALL(v1, 1)(v1);
    v2 = (v1->f0x84_8 & 0xf8) | 4;
    v1->f0x9a_8 = (v1->f0x9a_8 & 0x80) | 4;
    v1->f0x3c_32 = 0x43af0000;
    v1->f0x84_8 = v2;
    sub_1403d5cf0(v1);
    return VCALL(v1, 14)(v1, 1);
}
