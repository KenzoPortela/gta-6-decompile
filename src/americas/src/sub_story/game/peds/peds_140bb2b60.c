#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bb2b60.h"
#include "americas/src/sub_story/game/peds/peds_1420688c0.h"
#include "americas/src/sub_story/game/vfx/vfx_142bc3520.h"

struct s_142bc3520_0 *sub_140bb2b60(uint64_t a1, uint32_t a2, void *a3, void *a4)
{
    struct s_142bc3520_0 *v1;

    v1 = (struct s_142bc3520_0 *)sub_1420688c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return sub_142bc3650(v1, a2, a3, a4);
}
