#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142532dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/network/network_1412e0b90.h"

void sub_142532dc0(struct s_142532dc0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_142532dc0_32 *v1;

    v1 = (struct s_142532dc0_32 *)a1->f0x28_64;
    if (v1 == NULL || v1->f0x28_64 == 0 || a1->f0x14_32 == 0) {
        return;
    }
    sub_1412e0b90(a1, 0, (a3 & 0xffffffffffffff00) | 1); return;
}
