#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef4990.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"

uint64_t sub_145ef4990(struct s_145ef4990_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(((a1 == NULL) | (a2 == 0)) == 0), 0)) {
        return (a1->f0xd0_32 & 0x7ff) == 12 ? (uint64_t)a1 : 0;
    }
    return 0;
}
