#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140218f80.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"

struct s_140218f80_16 *class_1465e3ad0__vf13(uint64_t a1, void *a2)
{
    struct s_140218f80_16 *v1;

    v1 = *(ptr_u *)(sub_144f62370(*(uint64_u *)(*(uint64_u *)a2 + 40)) + 144);
    if (v1 != NULL) {
        v1->f0x540_32 = 0;
        v1->f0x911_8 = 255;
    }
    return v1;
}
