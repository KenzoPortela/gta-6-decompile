#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143172a60.h"
#include "americas/src/sub_story/game/animation/animation_143172a10.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"

uint64_t class_1463d2830::vf8(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_143172a60_32 *v1;
    void *v2;
    uint128_t local_18;

    v1 = (struct s_143172a60_32 *)a5;
    if (v1 != NULL) {
        v1 = (struct s_143172a60_32 *)v1->f0x228_64;
        if (v1 != NULL) {
            v2 = (void *)a7;
            local_18 = *(uint128_t *)(((char *)((void *)this)) + 16);
            v1 = (struct s_143172a60_32 *)sub_144e4e490(((struct s_14003bdc0_0 *)(((char *)((void *)v1)) + (uint64_t)*(uint32_u *)(((char *)((void *)v1)) + 16) * 48 + 24)), *(uint32_u *)v2, &local_18);
        }
    }
    return (uint64_t)v1;
}
