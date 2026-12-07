#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e70190.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_140fa8740.h"
#include "americas/src/sub_story/game/peds/peds_144e701f0.h"

void sub_144e70190(void *a1, uint32_t a2)
{
    struct s_144e70190_32 *v1;
    uint32_t local_14;

    v1 = *(ptr_u *)&g_148fdce30;
    sub_144e701f0(&local_14, a2);
    sub_144e701d0(v1->f0xe8_64, a1, local_14); return;
}

void sub_144e701d0(void *a1, void *a2, uint32_t a3)
{
    if (__builtin_expect(!!((uint16_t)a3 == 0xffff), 0)) {
        *(uint32_u *)a2 = 0x3fffff;
        return;
    }
    *(uint32_u *)a2 = *(uint32_u *)(a1 + ((uint64_t)(a3 >> 16) << 2));
    return;
}
