#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14168bb20.h"
#include "americas/src/sub_story/game/frontend/frontend_141238580.h"
#include "americas/src/sub_story/game/frontend/frontend_14168bbe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168bc00.h"
#include "americas/src/sub_story/game/frontend/frontend_14168bc60.h"

struct s_14168bb20_0 *sub_14168bb20(struct s_14168bb20_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_14616af80;
    *(uint64_u *)((void *)a1 + 32) = 0x3ef0a3d73ef0a3d7;
    *(uint64_u *)((void *)a1 + 40) = 0x3ef0a3d73ef0a3d7;
    a1->f0x30_16 = 256;
    *(uint64_u *)((void *)a1 + 52) = 0x3ecccccd3f800000;
    *(uint64_u *)((void *)a1 + 60) = 0x3dcccccd3fc00000;
    *(uint64_u *)((void *)a1 + 68) = 0x13e4ccccd;
    *(uint64_u *)((void *)a1 + 76) = 0x3ee6666600000002;
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    sub_14168bbe0((void *)a1 + 104);
    sub_14168bbe0((void *)a1 + 144);
    sub_14168bbe0((void *)a1 + 184);
    sub_14168bbe0((void *)a1 + 224);
    sub_141238580((void *)a1 + 264);
    sub_14168bc00((void *)a1 + 272);
    sub_14168bc00((void *)a1 + 360);
    sub_14168bc60((void *)a1 + 448);
    return a1;
}
