#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546c4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144ed5c10.h"

uint64_t sub_14546c4e0(uint64_t a1)
{
    struct s_14546c4e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14546c4e0_32 *)sub_144ed5c10(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_64;
    }
    return v2;
}
