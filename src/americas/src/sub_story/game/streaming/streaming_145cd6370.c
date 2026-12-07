#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd6370.h"
#include "americas/src/sub_story/game/renderer/renderer_14067e110.h"
#include "americas/src/sub_story/game/physics/physics_145079db0.h"

struct s_145cd6370_0 *sub_145cd6370(struct s_145cd6370_0 *a1, uint8_t a2)
{
    a1->f0x0_16 = 0;
    a1->f0x2_8 = a2;
    a1->f0x44_32 = 0xffffffff;
    sub_145079db0((void *)a1 + 16);
    a1->f0x84_32 = 0xffffffff;
    sub_145079db0((void *)a1 + 80);
    a1->f0xc4_32 = 0xffffffff;
    sub_145079db0((void *)a1 + 144);
    a1->f0x104_32 = 0xffffffff;
    sub_145079db0((void *)a1 + 208);
    return a1;
}
