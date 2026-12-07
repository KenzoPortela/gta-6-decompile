#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdde00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cddad0.h"

void sub_140cdde00(struct s_140cdde10_0 *a1, void *a2)
{
    sub_140cdde10(a1, a2 - 4); return;
}

int32_t sub_140cdde10(struct s_140cdde10_0 *a1, void *a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x164_32 - 1;
    v2 = (v1 << 2) + a1->f0x168_64;
    if (__builtin_expect(!!(v2 != (uint64_t)a2), 0)) {
        *(uint32_u *)a2 = *(uint32_u *)v2;
        v1 = a1->f0x164_32 - 1;
    }
    a1->f0x164_32 = v1;
    return v1;
}
