#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14454a610.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/scene/scene_14454a340.h"

int8_t class_14662b4d0::vf1()
{
    void *v1;

    this->f0xc0_32 = 0;
    v1 = ((char *)((void *)this)) + 164;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0xb4_8 = this->f0xb4_8 | 2;
    this->f0xa0_8 = this->f0xa0_8 | 2;
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 144)), *(uint32_u *)(g_149e2e4d0 + ((uint64_t)*(uint8_t *)&g_149e2e4dc << 2)), *(uint32_u *)(g_149e2e4e0 + ((uint64_t)*(uint8_t *)&g_149e2e4ec << 2)), 0);
    return sub_140891d20(((struct s_140223560_0 *)(v1)), *(uint32_u *)(g_149e2e4f0 + ((uint64_t)*(uint8_t *)&g_149e2e4fc << 2)), *(uint32_u *)(g_149e2e500 + ((uint64_t)*(uint8_t *)&g_149e2e50c << 2)), 0);
}
