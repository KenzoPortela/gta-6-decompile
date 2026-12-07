#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"

int32_t sub_144f61f00(void *a1)
{
    struct s_144f61f00_34 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(uint32_u *)(v1->f0x8_64 + 840);
        *(uint32_u *)a1 = v2;
        return v2;
    }
    *(uint32_u *)a1 = 0;
    return 0;
}
