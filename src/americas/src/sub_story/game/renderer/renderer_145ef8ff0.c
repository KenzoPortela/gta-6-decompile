#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef8ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/camera/camera_143b62d80.h"

struct s_145ef8ff0_0 *sub_145ef8ff0(struct s_145ef8ff0_0 *a1)
{
    v256_t v1, v2, v3, v4;

    v1 = *(v256_t *)&g_146177a60;
    *(v256_u *)((void *)a1 + 12) = *(v256_t *)&g_146177a40;
    *(v256_u *)((void *)a1 + 44) = v256(0x4080000040800000, 0x4080000040800000, 0x4080000040800000, 0x4080000040800000);
    v2 = *(v256_t *)&g_146177a80;
    *(v256_u *)((void *)a1 + 76) = v1;
    v3 = *(v256_t *)&g_146177aa0;
    *(v256_u *)((void *)a1 + 108) = v2;
    v4 = *(v256_t *)&g_146177ac0;
    *(v256_u *)((void *)a1 + 140) = v3;
    *(v256_u *)((void *)a1 + 172) = v4;
    a1->f0xd4_32 = 0x40a00000;
    a1->f0xcc_64 = 0x40a0000040c80000;
    return a1;
}
