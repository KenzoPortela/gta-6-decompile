#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457b8050.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/peds/peds_141700d60.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/network_145118560.h"

struct s_145071840_0 *sub_1457b8050(struct s_145071840_0 *a1)
{
    sub_145071840(a1);
    ((struct class_1466fe130 *)((struct class_1466fe130 *)((uint64_t)a1 + 80)))->ctor_3();
    sub_1457b8080(((struct s_140c86db0_3 *)(a1)));
    return a1;
}

void sub_1457b8080(struct s_1457b8080_0 *a1)
{
    sub_145118560(((struct s_1401013c0_1 *)(a1)));
    a1->f0x40_64 = 1;
    a1->f0x48_8 = 0;
    return;
}
