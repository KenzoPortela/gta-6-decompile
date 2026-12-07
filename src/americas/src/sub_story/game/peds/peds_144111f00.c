#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144111f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140158c60.h"

uint64_t sub_144111f00(struct s_144111f20_0 *a1)
{
    return sub_144111f20(a1);
}

uint64_t sub_144111f10(struct s_144111f10_0 *a1)
{
    return sub_140151230(a1->f0x9c_32);
}

struct s_144111f20_16 *sub_144111f20(struct s_144111f20_0 *a1)
{
    uint32_t v1;
    struct s_144111f20_16 *v2;
    void *v3;

    v1 = a1->f0x9c_32;
    if (*(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 21) << 1)) != 0xffff) {
        v2 = *(ptr_u *)&g_14abbe040;
        if (v2->f0x150_64 != 0) {
            return v2;
        }
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 168);
    return VCALL(v3, 1)(v3, a1, v1, 0);
}
