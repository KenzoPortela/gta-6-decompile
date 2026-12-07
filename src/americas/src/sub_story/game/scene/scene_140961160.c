#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140961160.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"

void sub_140961160(struct s_140961160_0 *a1)
{
    struct s_140961160_32 *v1;

    if (a1 != NULL && a1->f0x10_32 != 0 && (a1->f0x154_8 & 1) != 0) {
        v1 = (struct s_140961160_32 *)a1->f0x48_64;
        if (v1 != NULL) {
            if (__builtin_expect(!!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1), 1)) {
                VCALL(v1, 103)(v1, a1, 28); return;
            }
        }
    }
    return;
}
