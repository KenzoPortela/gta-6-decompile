#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f8eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"

uint64_t sub_142f8eb80(struct s_142f8eb80_0 *a1)
{
    sub_145118560(a1);
    *(uint128_t *)((void *)a1 + 64) = 0;
    a1->f0x50_64 = 0xffffffff00000000;
    a1->f0x58_64 = 0;
    return 0xffffffff00000000;
}
